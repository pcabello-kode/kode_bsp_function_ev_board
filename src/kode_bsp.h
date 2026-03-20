/*
 * kode_bsp.h - Kode OS Board Support Package wrapper
 *
 * Wraps the Espressif ESP32-P4 Function EV Board BSP functions
 * under the kode_ namespace to provide a unified Kode OS identity.
 *
 * Usage: #include "kode_bsp.h" and call kode_* instead of bsp_*.
 */

#pragma once

#include "bsp/esp32_p4_function_ev_board.h"

/* ────────────────────────────────────────────────────────────────────────────
 *  I2C
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_i2c_init(void)
{
	return bsp_i2c_init();
}

static inline esp_err_t kode_i2c_deinit(void)
{
	return bsp_i2c_deinit();
}

static inline i2c_master_bus_handle_t kode_i2c_get_handle(void)
{
	return bsp_i2c_get_handle();
}

/* ────────────────────────────────────────────────────────────────────────────
 *  Audio
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_audio_init(const i2s_std_config_t *i2s_config)
{
	return bsp_audio_init(i2s_config);
}

static inline esp_codec_dev_handle_t kode_audio_codec_speaker_init(void)
{
	return bsp_audio_codec_speaker_init();
}

static inline esp_codec_dev_handle_t kode_audio_codec_microphone_init(void)
{
	return bsp_audio_codec_microphone_init();
}

/* ────────────────────────────────────────────────────────────────────────────
 *  SPIFFS
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_spiffs_mount(void)
{
	return bsp_spiffs_mount();
}

static inline esp_err_t kode_spiffs_unmount(void)
{
	return bsp_spiffs_unmount();
}

/* ────────────────────────────────────────────────────────────────────────────
 *  SD Card
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_sdcard_mount(void)
{
	return bsp_sdcard_mount();
}

static inline esp_err_t kode_sdcard_unmount(void)
{
	return bsp_sdcard_unmount();
}

static inline sdmmc_card_t *kode_sdcard_get_handle(void)
{
	return bsp_sdcard_get_handle();
}

static inline void kode_sdcard_get_sdmmc_host(const int slot,
					       sdmmc_host_t *config)
{
	bsp_sdcard_get_sdmmc_host(slot, config);
}

static inline void kode_sdcard_get_sdspi_host(const int slot,
					       sdmmc_host_t *config)
{
	bsp_sdcard_get_sdspi_host(slot, config);
}

static inline void kode_sdcard_sdmmc_get_slot(const int slot,
					       sdmmc_slot_config_t *config)
{
	bsp_sdcard_sdmmc_get_slot(slot, config);
}

static inline void kode_sdcard_sdspi_get_slot(const spi_host_device_t spi_host,
					       sdspi_device_config_t *config)
{
	bsp_sdcard_sdspi_get_slot(spi_host, config);
}

static inline esp_err_t kode_sdcard_sdmmc_mount(bsp_sdcard_cfg_t *cfg)
{
	return bsp_sdcard_sdmmc_mount(cfg);
}

static inline esp_err_t kode_sdcard_sdspi_mount(bsp_sdcard_cfg_t *cfg)
{
	return bsp_sdcard_sdspi_mount(cfg);
}

/* ────────────────────────────────────────────────────────────────────────────
 *  Display (LVGL)
 * ──────────────────────────────────────────────────────────────────────────── */

#if (BSP_CONFIG_NO_GRAPHIC_LIB == 0)

static inline lv_display_t *kode_display_start(void)
{
	return bsp_display_start();
}

static inline lv_display_t *kode_display_start_with_config(
	const bsp_display_cfg_t *cfg)
{
	return bsp_display_start_with_config(cfg);
}

static inline void kode_display_stop(lv_display_t *display)
{
	bsp_display_stop(display);
}

static inline lv_indev_t *kode_display_get_input_dev(void)
{
	return bsp_display_get_input_dev();
}

static inline bool kode_display_lock(uint32_t timeout_ms)
{
	return bsp_display_lock(timeout_ms);
}

static inline void kode_display_unlock(void)
{
	bsp_display_unlock();
}

static inline void kode_display_rotate(lv_display_t *disp,
				       lv_disp_rotation_t rotation)
{
	bsp_display_rotate(disp, rotation);
}

#endif /* BSP_CONFIG_NO_GRAPHIC_LIB == 0 */

/* ────────────────────────────────────────────────────────────────────────────
 *  Display (low-level, sin LVGL)
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_display_new(const bsp_display_config_t *config,
					  esp_lcd_panel_handle_t *ret_panel,
					  esp_lcd_panel_io_handle_t *ret_io)
{
	return bsp_display_new(config, ret_panel, ret_io);
}

static inline esp_err_t kode_display_new_with_handles(
	const bsp_display_config_t *config, bsp_lcd_handles_t *ret_handles)
{
	return bsp_display_new_with_handles(config, ret_handles);
}

static inline void kode_display_delete(void)
{
	bsp_display_delete();
}

static inline esp_err_t kode_display_brightness_init(void)
{
	return bsp_display_brightness_init();
}

static inline esp_err_t kode_display_brightness_deinit(void)
{
	return bsp_display_brightness_deinit();
}

static inline esp_err_t kode_display_brightness_set(int brightness_percent)
{
	return bsp_display_brightness_set(brightness_percent);
}

static inline esp_err_t kode_display_backlight_on(void)
{
	return bsp_display_backlight_on();
}

static inline esp_err_t kode_display_backlight_off(void)
{
	return bsp_display_backlight_off();
}

/* ────────────────────────────────────────────────────────────────────────────
 *  USB Host
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_usb_host_start(bsp_usb_host_power_mode_t mode,
					     bool limit_500mA)
{
	return bsp_usb_host_start(mode, limit_500mA);
}

static inline esp_err_t kode_usb_host_stop(void)
{
	return bsp_usb_host_stop();
}

/* ────────────────────────────────────────────────────────────────────────────
 *  Camera
 * ──────────────────────────────────────────────────────────────────────────── */

static inline esp_err_t kode_camera_start(const bsp_camera_cfg_t *cfg)
{
	return bsp_camera_start(cfg);
}
