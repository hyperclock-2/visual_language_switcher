# Visual Language Switcher

[ZentriGate Toolbox](https://zentrigate.com/) · [Source and issues](https://github.com/hyperclock-2/visual_language_switcher)

Add language links to your Backdrop CMS header. The block uses the links supplied by Backdrop, including translated destinations. It does not translate page content.

## Setup

1. Enable at least two languages and configure language detection.
2. Open **Configuration → Regional → Visual Language Switcher** at `admin/config/regional/visual-language-switcher`.
3. Select a display mode and save. In **Structure → Layouts**, place the Visual Language Switcher block in the header of each relevant layout.

| Mode | Example |
|---|---|
| Flag with language name | 🇬🇧 English |
| Only flag | 🇬🇧 |
| Only language name | English |
| Only language code | EN |
| Flag with language code | 🇬🇧 EN |

The examples illustrate the labels. Actual flags use the bundled FamFamFam PNGs. The default is flag with name. Regional codes retain their suffix, e.g. EN-US. Code links include the full language name in the accessible label and tooltip. Missing flag images fall back to text. Existing theme selectors remain available, including `.visual-language-switcher`, `.language-flag` and `.language-name`. Use `.language-code` for the new labels.

Flag artwork by FamFamFam. See [the original public domain notice](flags/readme.txt).

## Installation and upgrades

Copy the complete `visual_language_switcher` directory into your Backdrop modules directory. Enable the module under Functionality. For an existing installation, back up your files and database, update in place and clear caches. No uninstall or schema change is needed. Existing settings remain active. No extra JavaScript is required.

## Credits and license

Originally developed by Max Elements as part of the Max Elements Toolbox. Now maintained by [ZentriGate](https://zentrigate.com/) under the same [hyperclock-2](https://github.com/hyperclock-2) account.

[GPL-2.0-or-later](LICENSE.txt). See [change history](CHANGELOG.md).
