*This project has been created as part of the 42 curriculum by lalkhati.*

# Description
### Fract_ol is a visual representation of two fascinating fractals, mandelbrot and julia. A fractal is a shape that exhibits self-similarity, meaning it looks similar at different scales, or follows a certain pattern in its making.


----

# Instructions
### run the following:
``` bash
sudo apt-get update && sudo apt-get install xorg libxext-dev zlib1g-dev libbsd-dev

make

./fractol "set name (julia / mandelbrot)" "Real value" "Imaginary value"
```

#### Some sets to try:

./fractol mandelbrot
![mandelbrot](./photos/image%20%20(2).png)

./fractol julia -0.4 0.6
![julia](./photos/image%20%20(3).png)


./fractol julia 0.45 0.1428
![julia](./photos/image%20%20(4).png)


./fractol julia -0.70176 -0.3842
![julia](./photos/image%20%20(5).png)

./fractol julia -0.8 0.156
![julia](./photos/image%20%20(6).png)

./fractol julia 0 -0.8
![julia](./photos/image%20%20(7).png)


./fractol julia 0.4 0.4
![julia](./photos/image%20%20(1).png)
