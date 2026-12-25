# Contributing

first off, thank you for considering contributing to this project! Every contribution, whether it's a bug fix, feature improvement, documentation update, or suggestion is appreciated.

## What Contributions Are Welcome?

The core functionality of this driver is already implemented, so contributions focused on improving its reliability, compatibility, and usability are especially welcome.

Some areas where contributions would be helpful:

- **Hardware testing:** Test the driver with different ST7735 modules and ESP32 boards.
- **Bug fixes:** Identify and fix issues in existing functionality.
- **Compatibility:** Test with different ESP-IDF versions and ESP32 variants.
- **Performance:** Find opportunities to improve SPI transfers and drawing operations.
- **Documentation:** Improve existing documentation, examples, and troubleshooting guides.
- **Code quality:** Suggest improvements to readability, maintainability, and error handling.

For hardware-related bug reports or testing contributions, please include your board model, display module, ESP-IDF version, and any relevant reproduction steps.

You don't need to implement a new feature to contribute. Testing, reporting issues, improving documentation, and reviewing existing code are equally valuable.

Before working on significant changes, please open an issue to discuss the proposed approach.

## How to Contribute

### Reporting Bugs

Found something that doesn't work as expected?

1. Check the existing issues to make sure it hasn't already been reported.
2. If it hasn't, open a new issue.
3. Describe what went wrong and what you expected to happen.
4. Include steps to reproduce the problem.
5. Add any relevant logs or error messages that might help.

### Suggesting Features

Have an idea for something that could improve the project? Feel free to open a feature request.

It helps to explain what you're trying to achieve, how the feature would work, and why you think it would be useful.

For larger changes, it's a good idea to open an issue first so we can discuss the approach before you start working on it.

## Submitting Changes

### 1. Fork the Repository

Start by forking the repository to your GitHub account.

### 2. Clone Your Fork

Clone your fork to your local machine:

```bash
git clone https://github.com/your-username/st7735-esp-idf.git
cd st7735-esp-idf
```

### 3. Create a Branch

Create a new branch for your changes:

```bash
git switch -c your-branch-name
```

Try to give your branch a name that describes what you're working on. For example:

- `feature/add-support`
- `fix/memory-leak`
- `docs/update-readme`

### 4. Make Your Changes

A few things to keep in mind while working:

- Keep your changes focused. Try not to mix unrelated changes in one PR.
- Follow the existing code style and project structure.
- Avoid adding dependencies unless they're actually needed.
- Add or update tests where appropriate.
- Update the documentation if your changes affect it.

### 5. Commit Your Changes

Use clear commit messages that describe what you've changed.

```bash
git add .
git commit -m "feat: add support for feature X"
```

### 6. Push Your Branch

Push your changes to your fork:

```bash
git push origin your-branch-name
```

### 7. Open a Pull Request

Once your changes are pushed, open a pull request against the project's default branch.

Include a brief description of what you've changed, why it's needed, and how you've tested it. If there's a related issue, link it as well.

Try to keep each PR focused on one thing. It makes reviewing and merging changes much easier.

## Code Guidelines

There aren't many strict rules, but please keep a few things in mind:

- Stick to the existing project conventions.
- Keep the code readable and maintainable.
- Handle errors properly.
- Avoid unnecessary dependencies.
- Discuss potentially breaking changes before submitting them.
- Make sure your changes build successfully.

## Community Guidelines

Please be respectful and constructive when interacting with other contributors.

All contributors are expected to follow our [Code of Conduct](CODE_OF_CONDUCT.md).

## Questions?

If anything is unclear or you run into problems while contributing, feel free to open an issue or start a discussion.

Thanks again for helping make this project better!
