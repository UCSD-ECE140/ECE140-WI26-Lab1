# ECE 140A Lab 1: Software Setup and Installation

If you've already completed Steps 1 and 2, you can skip to Step 3. Please help your teammates if they are stuck!

## Step 1: Install Git

1. Refer to [Tutorial 1](https://docs.google.com/document/d/1vMTIXIA-o72L0PdaAxDn55p51FY9HCRakYuqv7tp9yA/edit?tab=t.0#heading=h.kk1966kbedef) for instructions on how to install Git. You only need to read the **first page** of this tutorial for the sake of this lab exercise. You will complete the rest later on.
2. Verify that Git has been installed by running the following command in your terminal:
   ```bash
   git --version
   ```
   If Git has been installed correctly, you should see the version number of Git displayed in the terminal.
3. Now, let's clone this repository to your local machine. Go to a suitable directory, and run the following command in your terminal:
   ```bash
   git clone https://github.com/UCSD-ECE140/ECE140-WI26-Lab1.git
    ```
4. Navigate to the cloned repository by running the following command in your terminal:
   ```bash
   cd ECE140-WI25-Lab1
   ```
5. Now, run `ls` in your terminal to see the contents of the repository. You should see a `main.py` file, a `requirements.txt` file, and a `README.md` file.

## Step 2: Install PlatformIO
0. Indepth [tutorial](https://docs.google.com/document/d/1kJXkjd9mZuU9rxEta7ioY88oTqeasn2Xset-PqUs36I/edit?usp=sharing) for prerequesites

1. Open the extensions tab in VSCode, and search for **PlatformIO IDE**. Click install on the first result.

2. Once installed, click on the ant/alien icon that appears on the left menu bar of VSCode. It will install all the required packages. This may take a few minutes. *Do not close the editor or open a new folder during this process*.

      ### If you're on Mac or Linux

      Plug in the ESP32 board to your computer via the provided cable, and you're good to go!


      ### If you're on Windows

      In addition to installing PlatformIO, you'll need to install the drivers for the ESP32 board. Follow the tutorial linked above for instructions on how to do this.

3. Once everything is successfuly installed, and you restarted VSCode, click the **Pick a folder** button, and select the folder of the repository you just cloned. This should automatically initialize everything.

4. Complete the tasks in `src/main.cpp`

   1. Once you complete task 1, comment the code out, and complete task 2.
