int render_blended_images(void) {
#define WIDTH 512
#define HEIGHT 512
    unsigned char *palette = (unsigned char *)malloc(256 * 3);
 
    image_t image1 = image_create(WIDTH, HEIGHT, RGBA);
    image_t image2 = image_create(WIDTH, HEIGHT, RGBA);
    image_t image3 = image_create(WIDTH, HEIGHT, RGBA);
    image_t image4 = image_create(WIDTH, HEIGHT, RGBA);
    image_t image5 = image_create(WIDTH, HEIGHT, RGBA);
    image_t image6 = image_create(WIDTH, HEIGHT, RGBA);
 
    palette_greens(palette);
 
    render_test_rgb_image(&image1, palette, 0.0, 0.0, 0);
    render_test_palette_image(&image2, palette, 0.0, 0.0, 255);
 
    composite_horizontal_interlace(&image1, &image2, &image3);
    composite_vertical_interlace(&image1, &image2, &image4);
    composite_checkberboard_interlace(&image1, &image2, &image5);
    composite_blend(&image1, &image2, &image6);
 
    image_export_bmp(WIDTH, HEIGHT, image1.pixels, "image1.bmp", 4);
    image_export_bmp(WIDTH, HEIGHT, image2.pixels, "image2.bmp", 4);
    image_export_bmp(WIDTH, HEIGHT, image3.pixels, "image3.bmp", 4);
    image_export_bmp(WIDTH, HEIGHT, image4.pixels, "image4.bmp", 4);
    image_export_bmp(WIDTH, HEIGHT, image5.pixels, "image5.bmp", 4);
    image_export_bmp(WIDTH, HEIGHT, image6.pixels, "image6.bmp", 4);
 
    return 0;
}
