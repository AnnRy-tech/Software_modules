void toggle_p109()
{
    static uint8_t temp;

    temp = temp^1;
    R_IOPORT_PinWrite(&g_ioport_ctrl,  BSP_IO_PORT_01_PIN_09, (bsp_io_level_t )temp);

}
explain line by line
