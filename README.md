<a name="top"></a>

<p align="center">
  <a href="https://alenurdewa.github.io/Programmazione1Lab/">
    <img src="assets/readme/hero.gif" width="100%" alt="Programmazione 1 Lab by Alessandro Nur Dewa Berti. C++ at UniTrento, 2026–2027. An animated example traces the sum of the digits of 472 to the result 13.">
  </a>
</p>

<h1 align="center">A place to turn code into understanding.</h1>

<p align="center">
  My Programming 1 journey at the University of Trento.<br>
  Lab exercises, experiments, mistakes worth learning from, and a guide to connect the dots.
</p>

<p align="center">
  <img src="assets/readme/cpp.png" height="34" alt="C++ · imperative programming">
  <a href="https://github.com/alenurdewa"><img src="assets/readme/github.png" height="34" alt="GitHub · alenurdewa"></a>
  <a href="https://www.instagram.com/alessandronur/"><img src="assets/readme/instagram.png" height="34" alt="Instagram · @alessandronur"></a>
</p>

<p align="center">
  <a href="https://alenurdewa.github.io/Programmazione1Lab/"><strong>Open the study guide</strong></a>
  &nbsp; / &nbsp;
  <a href="#the-learning-path">Learning path</a>
  &nbsp; / &nbsp;
  <a href="#inside-the-lab">Explore the lab</a>
  &nbsp; / &nbsp;
  <a href="#run-an-exercise">Run an exercise</a>
</p>

<br>

## The study companion

[![Open the study guide: 19 modules, worked examples and independent practice.](assets/readme/open-guide.png)](https://alenurdewa.github.io/Programmazione1Lab/)

The [interactive guide](https://alenurdewa.github.io/Programmazione1Lab/) brings the course material and these exercises into a gradual study path. It starts with the basics and continues through recursion, memory, lists, stacks, queues, and binary search trees.

| In the guide | What it helps you do |
|:---|:---|
| **19 study modules** | Build on one idea at a time, with clear checkpoints |
| **Explanations and C++ examples** | Understand why the code works before reusing it |
| **Independent exercises** | Check what you can actually write without a solution |
| **Search and navigation** | Jump straight to a concept when you need it |
| **Completion tracking** | Keep a personal record of the modules you have practised |
| **Light / dark themes and print layout** | Read comfortably or print from your browser |

<p>
  <a href="https://alenurdewa.github.io/Programmazione1Lab/"><strong>Read online ↗</strong></a>
  &nbsp; · &nbsp;
  <a href="docs/index.html">View the HTML source</a>
  &nbsp; · &nbsp;
  <a href="https://didatticaonline.unitn.it/dol/course/view.php?id=44440">Official course on Moodle</a>
</p>

The guide is written in **Italian**; this README is in English. Completion marks are saved in the current browser and do not sync across devices. The guide identifies its written sources and coverage; lecture videos were not included in its preparation.

<br>

## The learning path

<table>
  <tr>
    <td width="33%" valign="top">
      <h3>01 / Understand</h3>
      <p>Read the problem. Identify the inputs, the expected result, and the rules your solution must follow.</p>
    </td>
    <td width="33%" valign="top">
      <h3>02 / Build</h3>
      <p>Write a small solution yourself. Trace the values, draw the pointers, and explain the recursive calls.</p>
    </td>
    <td width="33%" valign="top">
      <h3>03 / Verify</h3>
      <p>Compile, test the boundaries, and try a fresh variation before calling the topic complete.</p>
    </td>
  </tr>
</table>

| Stage | Topics | Guide |
|:---|:---|:---|
| **01 — Foundations** | Compilation, types, number representation, operators, conditions, loops | [Modules 01–04](https://alenurdewa.github.io/Programmazione1Lab/#m01) |
| **02 — Functions & memory** | References, pointers, parameter passing, recursion | [Modules 05–07](https://alenurdewa.github.io/Programmazione1Lab/#m05) |
| **03 — Sequences & algorithms** | Arrays, searching, sorting, matrices, strings, files | [Modules 08–12](https://alenurdewa.github.io/Programmazione1Lab/#m08) |
| **04 — Structured data** | Dynamic allocation, structs, modules, linked lists | [Modules 13–16](https://alenurdewa.github.io/Programmazione1Lab/#m13) |
| **05 — Abstract data types** | Stacks, queues, binary trees, binary search trees | [Modules 17–18](https://alenurdewa.github.io/Programmazione1Lab/#m17) |
| **06 — Put it together** | Combined problems, specification constraints, independent checks | [Module 19](https://alenurdewa.github.io/Programmazione1Lab/#m19) |

<br>

![Animated recursion trace: sumDigits(472) calls sumDigits(47), which calls sumDigits(4). The return values are 4, 11, and 13.](assets/readme/recursion.gif)

<p align="center"><sub>A small illustration of the method: follow the calls down, then understand how the result comes back.</sub></p>

<br>

## Inside the lab

The dated folders follow the laboratory sessions. Some contain small standalone programs; others contain a module, a header, and a main program.

| Start here | Focus | Example |
|:---|:---|:---|
| [First programs](22-09-26/) | Program structure and standard input/output | [Stream input/output](22-09-26/streamInOut.cpp) |
| [Working with values](24-09-26/) | Arithmetic, conversions, characters | [Seconds since midnight](24-09-26/esercizioSecDaMezzanotte.cc) |
| [Decisions and iteration](6-10-26/) | Conditions, validation, repeated computation | [Quadratic equations](6-10-26/esercizio6.cc) |
| [Passing parameters](20-10-26/) | Values, references, pointers, multiple results | [Withdrawal simulation](20-10-26/alloSportello.cc) |
| [Recursive thinking](27-10-26/) | Recursive and iterative approaches | [Euclid's GCD](27-10-26/massimoComDiv.cc) |
| [Arrays and matrices](10-11-26/) | Dimensions, traversal, transposition | [Matrix exercises](10-11-26/es2.cc) |
| [Text and files](12-11-26/) | Streams, characters, command-line arguments | [Character-by-character copy](12-11-26/es3.cc) |
| [Records and modules](24-11-26/Esercizio1/) | Structs, file data, a menu-based program | [Subscription module](24-11-26/Esercizio1/sportello.h) |
| [Linked structures](26-11-26/) | List creation, filtering, traversal, cleanup | [Linked lists](26-11-26/liste.cc) |
| [Putting the pieces together](10-12-26/) | Dynamic matrices, RGB pixels, persistence | [Image module](10-12-26/immagine.cpp) |

<details>
<summary><strong>Browse every dated session</strong></summary>

<br>

| September | October | November & December |
|:---|:---|:---|
| [22 September](22-09-26/) | [1 October](1-10-26/) | [10 November](10-11-26/) |
| [24 September](24-09-26/) | [6 October](6-10-26/) | [12 November](12-11-26/) |
| [29 September](29-09-26/) | [8 October](8-10-26/) | [19 November](19-11-26/) |
| | [20 October](20-10-26/) | [24 November](24-11-26/Esercizio1/) |
| | [22 October](22-10-26/) | [26 November](26-11-26/) |
| | [27 October](27-10-26/) | [10 December](10-12-26/) |
| | [29 October](29-10-26/) | |

</details>

These are learning exercises: some are incomplete or contain mistakes. The guide includes a review of specific issues to practise spotting and correcting. Its theory coverage also extends beyond the examples currently present in the repository.

<br>

## Run an exercise

Clone the repository and choose **one program** to compile. Many source files have their own `main`, so compiling every `.cc` together is not the intended workflow.

```bash
git clone https://github.com/alenurdewa/Programmazione1Lab.git
cd Programmazione1Lab
```

**A standalone exercise**

```bash
g++ -std=c++17 -Wall -Wextra -pedantic \
  24-09-26/esercizioSecDaMezzanotte.cc -o clock

./clock
```

**A program with a separate module**

```bash
cd 26-11-26

g++ -std=c++17 -Wall -Wextra -pedantic \
  liste.cc prime.cc -o lists

./lists numbers.txt
```

The commands above use a Linux-style terminal and `g++`, matching the course environment. Some exercises use compiler extensions or need corrections; warnings are part of the learning process.

<details>
<summary><strong>Read the guide locally or publish it with GitHub Pages</strong></summary>

<br>

Open [`docs/index.html`](docs/index.html) in your browser after cloning or downloading the repository. The guide is a self-contained HTML file.

To publish it, use **Settings → Pages → Deploy from a branch**, select **main** and **/docs**, and save. The expected project URL is:

**https://alenurdewa.github.io/Programmazione1Lab/**

The guide and its in-page links use that address. The README's visual assets live in [`assets/readme/`](assets/readme/), independently of the Pages source folder.

</details>

<br>

## Behind the repository

I'm **Alessandro Nur Dewa Berti**, a Computer Science student at the **University of Trento**, Italy. This repository documents my work through Programming 1: the exercises I try, the concepts I practise, and the connections I build along the way.

<p>
  <a href="https://github.com/alenurdewa"><img src="assets/readme/github.png" height="38" alt="Visit Alessandro's GitHub profile: alenurdewa"></a>
  &nbsp;
  <a href="https://www.instagram.com/alessandronur/"><img src="assets/readme/instagram.png" height="38" alt="Find Alessandro on Instagram: @alessandronur"></a>
</p>

**Course context:** Programmazione 1 · Prof. Marco Roveri · BSc in Computer Science · academic year 2026/2027.

This is a personal study repository, not an official university resource. Course references belong to their respective authors; Moodle links require university access. The animated diagrams are original illustrations, not recordings of the website.

<br>

<p align="center">
  <img src="assets/readme/footer.png" width="100%" alt="Learn deliberately. Build with curiosity. Alessandro Nur Dewa Berti, Trento, Italy.">
</p>

<p align="center"><a href="#top">Back to the top ↑</a></p>
