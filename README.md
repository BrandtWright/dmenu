# dmenu

My build of [dmenu][upstream], the dynamic menu from suckless.org: version 5.4,
with one commit for each change. `README` is upstream's own.

## What's in it

In this order. The files are in [suckless's patches][patches]; a commit's
message has the full address, and says what was changed or placed by hand.

| Commit | What it's for | Source |
| ------ | ------------- | ------ |
| xresources | Font and colours from the X resources | `xresources/dmenu-xresources-20260510-7175c48.diff` |
| center | `-c`: in the middle of the screen | `center/dmenu-center-20250407-b1e217b.diff` |
| border | `-bw`: a border | `border/dmenu-border-20230512-0fe460d.diff` |
| xyw | `-x`, `-y` and `-z`: the place and the width | `xyw/dmenu-xyw-5.2.diff` |
| lineheight | `-h`: the height of a line | `line-height/dmenu-lineheight-5.2.diff` |
| settings | In the middle, ten lines, a thin border, emoji in colour, in `config.def.h` | Mine |

The X resources it reads are `dmenu.font`, `dmenu.foreground`,
`dmenu.background`, `dmenu.selforeground`, `dmenu.selbackground`,
`dmenu.outforeground` and `dmenu.outbackground`. Options on the command line
come after them.

To cover a bar that is 35 pixels high, with 20 free at each side and 10 above:

```sh
dmenu -x 20 -y 10 -h 35 -l 0 -bw 0
```

## Building

It needs Xlib, Xinerama, Xft and fontconfig, and Noto Color Emoji for emoji in
colour.

```sh
make
make PREFIX=~/.local install
```

Change settings in `config.def.h`, never in `config.h`: `make` writes that one
again.

## When dmenu has a new version

Once, add upstream:

```sh
git remote add upstream https://git.suckless.org/dmenu
```

Then, with `NEW` as the new version and `5.4` as the one this is built on:

```sh
git fetch --tags upstream
git switch -c update main
git rebase --onto NEW 5.4
```

The rebase stops at each patch that no longer fits. Look first for a newer file
on that patch's page, and use it instead. Then build, try it, change the
versions here, and make `update` the new `main`.

[patches]: https://tools.suckless.org/dmenu/patches/
[upstream]: https://tools.suckless.org/dmenu/
