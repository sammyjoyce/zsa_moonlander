# ZSA Moonlander — KLOR 42-Style Layout

A 42-key layout for the ZSA Moonlander, inspired by the KLOR keyboard by GEIST.
Optimized for macOS with thumb-centric modifiers and minimal pinky strain.

## Design Philosophy

1. **Thumbs own the shortcuts** — ⌘ (Command) on both thumb clusters
2. **Pinky = light duty** — Offset pinky column for low-frequency keys
3. **Layers instead of reach** — Nav + symbols + numbers accessible from home row
4. **Home row mods** — GACS (GUI-Alt-Ctrl-Shift) on ASDF/JKL;

## Physical Layout

```
Moonlander Complete Physical Layout — All 72 Switch Positions
══════════════════════════════════════════════════════════════════════════════════════

LEFT HAND                                                    RIGHT HAND
───────────────────────────────────────────                  ───────────────────────────────────────────
┌─────┬─────┬─────┬─────┬─────┬─────┬─────┐                  ┌─────┬─────┬─────┬─────┬─────┬─────┬─────┐
│ 0,0 │ 0,1 │ 0,2 │ 0,3 │ 0,4 │ 0,5 │ 0,6 │                  │ 0,7 │ 0,8 │ 0,9 │0,10 │0,11 │0,12 │0,13 │
│  x  │  x  │  x  │  x  │  x  │  x  │  x  │                  │  x  │  x  │  x  │  x  │  x  │  x  │  x  │
├─────┼─────┼─────┼─────┼─────┼─────┼─────┤                  ├─────┼─────┼─────┼─────┼─────┼─────┼─────┤
│ 1,0 │ 1,1 │ 1,2 │ 1,3 │ 1,4 │ 1,5 │ 1,6 │                  │ 1,7 │ 1,8 │ 1,9 │1,10 │1,11 │1,12 │1,13 │
│  x  │  Q  │  W  │  E  │  R  │  T  │  x  │                  │  x  │  Y  │  U  │  I  │  O  │  P  │  x  │
├─────┼─────┼─────┼─────┼─────┼─────┼─────┤                  ├─────┼─────┼─────┼─────┼─────┼─────┼─────┤
│ 2,0 │ 2,1 │ 2,2 │ 2,3 │ 2,4 │ 2,5 │ 2,6 │                  │ 2,7 │ 2,8 │ 2,9 │2,10 │2,11 │2,12 │2,13 │
│ TAB │  A  │  S  │  D  │  F  │  G  │  x  │                  │  x  │  H  │  J  │  K  │  L  │  ;  │  '  │
├─────┼─────┼─────┼─────┼─────┼─────┴─────┘                  └─────┴─────┼─────┼─────┼─────┼─────┼─────┤
│ 3,0 │ 3,1 │ 3,2 │ 3,3 │ 3,4 │ 3,5 │                              │ 3,8 │ 3,9 │3,10 │3,11 │3,12 │3,13 │
│ HYP │  Z  │  X  │  C  │  V  │  B  │                              │  N  │  M  │  ,  │  .  │  /  │ MEH │
├─────┼─────┼─────┼─────┼─────┼─────┤                              ├─────┼─────┼─────┼─────┼─────┼─────┤
│ 4,0 │ 4,1 │ 4,2 │ 4,3 │ 4,4 │ 4,5 │                              │ 4,8 │ 4,9 │4,10 │4,11 │4,12 │4,13 │
│ OSS │  x  │  x  │  x  │  x  │TAB  │                              │ DEL │  x  │  x  │  x  │  x  │ OSS │
└─────┴─────┴─────┴─────┴─────┼─────┤                              ├─────┼─────┴─────┴─────┴─────┴─────┘
                              │ NAV │                              │ NAV │
                  ┌───────────┼─────┼─────┐                  ┌─────┼─────┼───────────┐
                  │    5,0    │ 5,1 │ 5,2 │                  │ 5,3 │ 5,4 │    5,5    │
                  │  ESC/CTL  │SPC/⌘│ `/SY│                  │DEL/⌥│BSP/⌘│  ENT/SYM  │
                  └───────────┴─────┴─────┘                  └─────┴─────┴───────────┘
                   ▲           ▲     ▲                        ▲     ▲     ▲
                   │           │     │                        │     │     │
                   BIG       INNER  OUTER                  OUTER  INNER  BIG
                   THUMB     THUMB  THUMB                  THUMB  THUMB  THUMB


Thumb Cluster Detail (4 keys per side):

    LEFT                                         RIGHT
    ┌─────┐                                             ┌─────┐
    │ 4,5 │ ← Row 4 inner (TAB/NAV)   (DEL/NAV) →       │ 4,8 │
    ├─────┼───────────┬─────┐       ┌─────┬───────────┼─────┤
    │ 5,2 │    5,0    │ 5,1 │       │ 5,4 │    5,5    │ 5,3 │
    │`/SYM│  ESC/CTL  │SPC/⌘│       │BSP/⌘│  ENT/SYM  │DEL/⌥│
    └─────┴───────────┴─────┘       └─────┴───────────┴─────┘


KLOR 42-Style Active Keys (44 total):

    Pinky column:  2,0  3,0  4,0  (left)     2,13  3,13  4,13  (right)  = 6 keys
    Alpha 3x5:     1,1-1,5  2,1-2,5  3,1-3,5 (left)                     = 15 keys
                   1,8-1,12 2,8-2,12 3,8-3,12 (right)                   = 15 keys
    Thumb:         4,5  5,0  5,1  5,2  (left)                           = 4 keys
                   4,8  5,3  5,4  5,5  (right)                          = 4 keys
                                                               Total:  = 44 keys
```

---

## Layers

### BASE Layer

QWERTY with home row mods and thumb-centric Command keys.

```
         ┌─────┬─────┬─────┬─────┬─────┐                   ┌─────┬─────┬─────┬─────┬─────┐
         │  Q  │  W  │  E  │  R  │  T  │                   │  Y  │  U  │  I  │  O  │  P  │
       ┌─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┐
       │ │  A  │  S  │  D  │  F  │  G  │                   │  H  │  J  │  K  │  L  │  ;  │ │
       │T│ GUI │ ALT │ CTL │ SFT │     │                   │     │ SFT │ CTL │ ALT │ GUI │'│
       ├─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┤
       │H│  Z  │  X  │  C  │  V  │  B  │                   │  N  │  M  │  ,  │  .  │  /  │M│
       ├─┴─────┴─────┴─────┴─────┼─────┤                   ├─────┼─────┴─────┴─────┴─────┼─┤
       │OSS│                     │ TAB │                   │ DEL │                     │OSS│
       └───┘     ┌───────┬───────┼─────┘                   └─────┼───────┬───────┐     └───┘
                 │  ESC  │  SPC  │                               │  BSP  │  ENT  │
                 │  CTL  │   ⌘   │                               │   ⌘   │  SYM  │
                 ├───────┼───────┼───────┐               ┌───────┼───────┼───────┤
                 │   `   │       │       │               │       │       │  DEL  │
                 │  SYM  │       │       │               │       │       │   ⌥   │
                 └───────┴───────┴───────┘               └───────┴───────┴───────┘

Pinky Column:                          Thumb Cluster:
  T   = Tab                              ESC/CTL = Escape (tap), Control (hold)
  H   = Hyper (⌃⌥⇧⌘, hold-only)          SPC/⌘   = Space (tap), Command (hold) ← PRIMARY
  OSS = One-shot Shift                   `/SYM   = Backtick (tap), Symbol layer (hold)
  '   = Quote                            BSP/⌘   = Backspace (tap), Command (hold)
  M   = Meh (⌃⌥⇧, hold-only)              ENT/SYM = Enter (tap), Symbol layer (hold)
                                         DEL/⌥   = Delete (tap), Option (hold)
```

---

### NAV Layer (hold TAB or DEL)

Vim-style HJKL on right, macOS text editing on left.

```
         ┌─────┬─────┬─────┬─────┬─────┐                   ┌─────┬─────┬─────┬─────┬─────┐
         │     │ ⌥←  │  ↑  │ ⌥→  │     │                   │     │ HOM │ PgU │ END │     │
       ┌─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┐
       │ │ ⌘←  │  ←  │  ↓  │  →  │ ⌘→  │                   │  ←  │  ↓  │  ↑  │  →  │     │ │
       │ │     │     │     │     │     │                   │     │     │     │     │     │ │
       ├─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┤
       │ │ ⌘Z  │ ⌘X  │ ⌘C  │ ⌘V  │     │                   │ INS │     │ PgD │     │     │ │
       └─┴─────┴─────┴─────┴─────┼─────┤                   ├─────┼─────┴─────┴─────┴─────┴─┘
                                 │ TAB │                   │ DEL │
                 ┌───────┬───────┼─────┘                   └─────┼───────┬───────┐
                 │   x   │   x   │                               │   x   │   x   │
                 ├───────┼───────┼───────┐               ┌───────┼───────┼───────┤
                 │   x   │   x   │   x   │               │   x   │   x   │   x   │
                 └───────┴───────┴───────┘               └───────┴───────┴───────┘

Left Side (Text Editing):              Right Side (Vim Navigation):
  ⌥← / ⌥→  = Word jump (Option+Arrow)    HJKL   = Arrow keys (vim-style)
  ⌘← / ⌘→  = Line start/end              HOM    = Home
  ⌘Z       = Undo                        END    = End
  ⌘X       = Cut                         PgU    = Page Up
  ⌘C       = Copy                        PgD    = Page Down
  ⌘V       = Paste                       INS    = Insert
Layer access: hold TAB (4,5) or DEL (4,8); all thumb keys are disabled while NAV is active.
```

---

### SYM Layer (hold ENT or `)

All brackets on home row for easy coding access.

```
         ┌─────┬─────┬─────┬─────┬─────┐                   ┌─────┬─────┬─────┬─────┬─────┐
         │  !  │  @  │  #  │  $  │  %  │                   │  ^  │  &  │  *  │  `  │  ~  │
       ┌─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┐
       │ │  <  │  {  │  [  │  (  │  -  │                   │  =  │  )  │  ]  │  }  │  >  │ │
       │ │     │     │     │     │     │                   │     │     │     │     │     │ │
       ├─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┤
       │ │  \  │  |  │  /  │  _  │  +  │                   │  :  │  ;  │  "  │  '  │  ?  │ │
       └─┴─────┴─────┴─────┴─────┼─────┤                   ├─────┼─────┴─────┴─────┴─────┴─┘
                                 │  x  │                   │  x  │
                 ┌───────┬───────┼─────┘                   └─────┼───────┬───────┐
                 │   x   │   x   │                               │   x   │   x   │
                 ├───────┼───────┼───────┐               ┌───────┼───────┼───────┤
                 │   `   │   x   │   x   │               │   x   │   x   │  ENT  │
                 └───────┴───────┴───────┘               └───────┴───────┴───────┘

Bracket Pairs (Home Row):              Operators:
  < >  = Angle brackets                  - + = _ = Math/assignment
  { }  = Curly braces                    \ | / = Slashes/pipe
  [ ]  = Square brackets                 : ; = Colons
  ( )  = Parentheses                     " ' = Quotes

Layer access: hold ` (5,2) or Enter (5,5); other thumb keys are disabled on SYM.

Top Row: Shifted number symbols (!@#$%^&*)
```

---

### NUM Layer (reserved — currently unbound)

Calculator-style numpad on right hand. No key is presently mapped to activate this layer (add an `MO(_NUM)` or `LT` in `keymap.c` if you want to use it).

```
         ┌─────┬─────┬─────┬─────┬─────┐                   ┌─────┬─────┬─────┬─────┬─────┐
         │     │     │     │     │     │                   │  =  │  7  │  8  │  9  │  +  │
       ┌─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┐
       │ │ GUI │ ALT │ CTL │ SFT │     │                   │  *  │  4  │  5  │  6  │  -  │ │
       ├─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┤
       │ │     │     │     │     │     │                   │  /  │  1  │  2  │  3  │  .  │ │
       └─┴─────┴─────┴─────┴─────┼─────┤                   ├─────┼─────┴─────┴─────┴─────┴─┘
                                 │  x  │                   │  0  │
                 ┌───────┬───────┼─────┘                   └─────┼───────┬───────┐
                 │   x   │  SPC  │                               │   x   │   x   │
                 ├───────┼───────┼───────┐               ┌───────┼───────┼───────┤
                 │   x   │   x   │   x   │               │   x   │   x   │   x   │
                 └───────┴───────┴───────┘               └───────┴───────┴───────┘

Left Side: GUI/Alt/Ctrl/Shift modifiers for number entry
Right Side: Standard calculator numpad layout (0 on row 4)
Layer access: not bound; add an `MO(_NUM)` key if you want it. Only the left inner thumb (SPC/⌘) passes through; all other thumb keys are disabled here.
```

---

### FN Layer (reserved — currently unbound)

Function keys and bootloader access. No key currently activates this layer.

```
         ┌─────┬─────┬─────┬─────┬─────┐                   ┌─────┬─────┬─────┬─────┬─────┐
         │ BOT │     │     │     │     │                   │     │ F7  │ F8  │ F9  │ F12 │
       ┌─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┐
       │ │ GUI │ ALT │ CTL │ SFT │     │                   │     │ F4  │ F5  │ F6  │ F11 │ │
       ├─┼─────┼─────┼─────┼─────┼─────┤                   ├─────┼─────┼─────┼─────┼─────┼─┤
       │ │     │     │     │     │     │                   │     │ F1  │ F2  │ F3  │ F10 │ │
       └─┴─────┴─────┴─────┴─────┼─────┤                   ├─────┼─────┴─────┴─────┴─────┴─┘
                                 │ TAB │                   │  x  │
                 ┌───────┬───────┼─────┘                   └─────┼───────┬───────┐
                 │   x   │   x   │                               │   x   │   x   │
                 ├───────┼───────┼───────┐               ┌───────┼───────┼───────┤
                 │   x   │   x   │   x   │               │   x   │   x   │   x   │
                 └───────┴───────┴───────┘               └───────┴───────┴───────┘

BOT = Bootloader (for flashing firmware)
F-keys arranged in calculator numpad style (7-8-9 / 4-5-6 / 1-2-3)
Layer access: not bound; add an `MO(_FN)` key to reach it. Only the left inner column key (Tab) passes through on this layer; all thumb keys are disabled.
```

---

## Key Reference Tables

### Thumb Keys

| Position | Coord | Tap | Hold |
|----------|-------|-----|------|
| Left Row4 inner | 4,5 | Tab | NAV layer |
| Left big thumb | 5,0 | Escape | Ctrl |
| Left inner thumb | 5,1 | Space | **⌘ Command** |
| Left outer thumb | 5,2 | ` (backtick) | SYM layer |
| Right Row4 inner | 4,8 | Delete | NAV layer |
| Right outer thumb | 5,3 | Delete | ⌥ Option |
| Right inner thumb | 5,4 | Backspace | **⌘ Command** |
| Right big thumb | 5,5 | Enter | SYM layer |

### Pinky Keys (KLOR-style offset)

| Position | Coord | Function |
|----------|-------|----------|
| Left Row 2 | 2,0 | Tab |
| Left Row 3 | 3,0 | Hyper (⌃⌥⇧⌘) |
| Left Row 4 (offset) | 4,0 | One-shot Shift |
| Right Row 2 | 2,13 | Quote (') |
| Right Row 3 | 3,13 | Meh (⌃⌥⇧) |
| Right Row 4 (offset) | 4,13 | One-shot Shift |

### Home Row Mods (GACS)

| Key | Tap | Hold |
|-----|-----|------|
| A | a | GUI (⌘) |
| S | s | Alt (⌥) |
| D | d | Ctrl (⌃) |
| F | f | Shift (⇧) |
| J | j | Shift (⇧) |
| K | k | Ctrl (⌃) |
| L | l | Alt (⌥) |
| ; | ; | GUI (⌘) |

---

## Legend

| Symbol | Meaning |
|--------|---------|
| `⌘` | Command (GUI/Super/Win) |
| `⌥` | Option (Alt) |
| `⌃` | Control |
| `⇧` | Shift |
| `GUI` | Command on hold |
| `ALT` | Option on hold |
| `CTL` | Control on hold |
| `SFT` | Shift on hold |
| `HYP` | Hyper (⌃⌥⇧⌘) |
| `MEH` | Meh (⌃⌥⇧) |
| `OSS` | One-shot Shift |
| `BOT` | Bootloader |
| `x` | Unused/disabled |

---

## Usage Tips

### Common Shortcuts (now thumb-based)

| Action | Keys |
|--------|------|
| Copy | Hold SPC + C |
| Paste | Hold SPC + V |
| Cut | Hold SPC + X |
| Undo | Hold SPC + Z |
| Save | Hold SPC + S |
| Select All | Hold SPC + A |

### Text Navigation (NAV layer)

| Action | Keys |
|--------|------|
| Word left | NAV + W |
| Word right | NAV + E |
| Line start | NAV + A |
| Line end | NAV + G |
| Vim arrows | NAV + H/J/K/L |

### Hyper Key Applications

Use Hyper (3,0) with window managers like:
- **Hammerspoon**: `Hyper + H/J/K/L` for window tiling
- **Raycast/Alfred**: `Hyper + Space` for launcher
- **Rectangle**: `Hyper + arrows` for window positioning

---

## Building

```bash
# From qmk_firmware directory
qmk compile -kb zsa/moonlander -km <your-keymap-folder>
qmk flash -kb zsa/moonlander -km <your-keymap-folder>
```

## Setup

1. Set up QMK environment per [docs.qmk.fm](https://docs.qmk.fm/)
2. Clone [ZSA's QMK fork](https://github.com/zsa/qmk_firmware/)
3. Copy `zsa_moonlander_moonlander-default-layout_source/` contents to `qmk_firmware/keyboards/zsa/moonlander/keymaps/<your-name>/`
4. Compile and flash

## Original Oryx Layout

[Original layout on Oryx](https://configure.zsa.io/moonlander/layouts/xbJpL/eaZdRE/0)
