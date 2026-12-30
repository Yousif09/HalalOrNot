// GENERATED FILE, DO NOT MODIFY (PInvokeTableGenerator.cs)
#include <mono/utils/details/mono-error-types.h>
#include <mono/metadata/assembly.h>
#include <mono/utils/mono-error.h>
#include <mono/metadata/object.h>
#include <mono/utils/details/mono-logger-types.h>
#include "runtime.h"
#include "pinvoke.h"

void GlobalizationNative_ChangeCase (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_ChangeCaseInvariant (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_ChangeCaseTurkish (void *, int32_t, void *, int32_t, int32_t);

void GlobalizationNative_CloseSortHandle (void *);

int32_t GlobalizationNative_CompareString (void *, void *, int32_t, void *, int32_t, int32_t);

int32_t GlobalizationNative_EndsWith (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_EnumCalendarInfo (void *, void *, uint32_t, int32_t, void *);

int32_t GlobalizationNative_GetCalendarInfo (void *, uint32_t, int32_t, void *, int32_t);

int32_t GlobalizationNative_GetCalendars (void *, void *, int32_t);

int32_t GlobalizationNative_GetDefaultLocaleName (void *, int32_t);

int32_t GlobalizationNative_GetJapaneseEraStartDate (int32_t, void *, void *, void *);

int32_t GlobalizationNative_GetLatestJapaneseEra ();

int32_t GlobalizationNative_GetLocaleInfoGroupingSizes (void *, uint32_t, void *, void *);

int32_t GlobalizationNative_GetLocaleInfoInt (void *, uint32_t, void *);

int32_t GlobalizationNative_GetLocaleInfoString (void *, uint32_t, void *, int32_t, void *);

int32_t GlobalizationNative_GetLocaleName (void *, void *, int32_t);

int32_t GlobalizationNative_GetLocaleTimeFormat (void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_GetLocales (void *, int32_t);

int32_t GlobalizationNative_GetSortHandle (void *, void *);

int32_t GlobalizationNative_GetSortKey (void *, void *, int32_t, void *, int32_t, int32_t);

int32_t GlobalizationNative_IndexOf (void *, void *, int32_t, void *, int32_t, int32_t, void *);

void GlobalizationNative_InitICUFunctions (void *, void *, void *, void *);

void GlobalizationNative_InitOrdinalCasingPage (int32_t, void *);

int32_t GlobalizationNative_IsPredefinedLocale (void *);

int32_t GlobalizationNative_LastIndexOf (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_LoadICU ();

int32_t GlobalizationNative_NormalizeString (int32_t, void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_StartsWith (void *, void *, int32_t, void *, int32_t, int32_t, void *);

int32_t GlobalizationNative_ToAscii (uint32_t, void *, int32_t, void *, int32_t);

int32_t GlobalizationNative_ToUnicode (uint32_t, void *, int32_t, void *, int32_t);

void InterceptBrowserObjects ();

int32_t SystemNative_CanGetHiddenFlag ();

int32_t SystemNative_Close (void *);

int32_t SystemNative_CloseDir (void *);

int32_t SystemNative_ConvertErrorPalToPlatform (int32_t);

int32_t SystemNative_ConvertErrorPlatformToPal (int32_t);

void * SystemNative_Dup (void *);

int32_t SystemNative_FAllocate (void *, int64_t, int64_t);

int32_t SystemNative_FLock (void *, int32_t);

int32_t SystemNative_FStat (void *, void *);

int32_t SystemNative_FSync (void *);

int32_t SystemNative_FTruncate (void *, int64_t);

void SystemNative_Free (void *);

int32_t SystemNative_GetCryptographicallySecureRandomBytes (void *, int32_t);

void * SystemNative_GetCwd (void *, int32_t);

void * SystemNative_GetEnv (void *);

int32_t SystemNative_GetErrNo ();

uint32_t SystemNative_GetFileSystemType (void *);

int64_t SystemNative_GetLowResolutionTimestamp ();

void SystemNative_GetNonCryptographicallySecureRandomBytes (void *, int32_t);

int64_t SystemNative_GetSystemTimeAsTicks ();

void * SystemNative_GetTimeZoneData (void *, void *);

int64_t SystemNative_GetTimestamp ();

int32_t SystemNative_LChflagsCanSetHiddenFlag ();

int64_t SystemNative_LSeek (void *, int64_t, int32_t);

int32_t SystemNative_LStat (void *, void *);

void SystemNative_LowLevelMonitor_Acquire (void *);

void * SystemNative_LowLevelMonitor_Create ();

void SystemNative_LowLevelMonitor_Destroy (void *);

void SystemNative_LowLevelMonitor_Release (void *);

void SystemNative_LowLevelMonitor_Signal_Release (void *);

int32_t SystemNative_LowLevelMonitor_TimedWait (void *, int32_t);

void SystemNative_LowLevelMonitor_Wait (void *);

void * SystemNative_Malloc (void *);

void * SystemNative_Open (void *, int32_t, int32_t);

void * SystemNative_OpenDir (void *);

int32_t SystemNative_PRead (void *, void *, int32_t, int64_t);

int64_t SystemNative_PReadV (void *, void *, int32_t, int64_t);

int32_t SystemNative_PWrite (void *, void *, int32_t, int64_t);

int64_t SystemNative_PWriteV (void *, void *, int32_t, int64_t);

int32_t SystemNative_PosixFAdvise (void *, int64_t, int64_t, int32_t);

int32_t SystemNative_Read (void *, void *, int32_t);

int32_t SystemNative_ReadDir (void *, void *);

int32_t SystemNative_ReadLink (void *, void *, int32_t);

int32_t SystemNative_SchedGetCpu ();

void SystemNative_SetErrNo (int32_t);

int32_t SystemNative_Stat (void *, void *);

void * SystemNative_StrErrorR (int32_t, void *, int32_t);

void SystemNative_SysLog (int32_t, void *, void *);

uint32_t SystemNative_TryGetUInt32OSThreadId ();

int32_t SystemNative_Unlink (void *);

int32_t SystemNative_Write (void *, void *, int32_t);

void gr_backendrendertarget_delete (void *);

int32_t gr_backendrendertarget_get_height (void *);

int32_t gr_backendrendertarget_get_width (void *);

int32_t gr_backendrendertarget_is_valid (void *);

void * gr_backendrendertarget_new_gl (int32_t, int32_t, int32_t, int32_t, void *);

void gr_direct_context_abandon_context (void *);

void gr_direct_context_flush (void *);

void gr_direct_context_flush_and_submit (void *, int32_t);

void * gr_direct_context_make_gl (void *);

void * gr_direct_context_make_gl_with_options (void *, void *);

void gr_direct_context_release_resources_and_abandon_context (void *);

void gr_direct_context_set_resource_cache_limit (void *, void *);

void * gr_glinterface_create_native_interface ();

void * gr_recording_context_get_direct_context (void *);

void sk_bitmap_destructor (void *);

void sk_bitmap_get_info (void *, void *);

void sk_bitmap_get_pixel_colors (void *, void *);

void * sk_bitmap_get_pixels (void *, void *);

void * sk_bitmap_new ();

int32_t sk_bitmap_try_alloc_pixels (void *, void *, void *);

void sk_canvas_destroy (void *);

void sk_canvas_draw_text_blob (void *, void *, float, float, void *);

int32_t sk_canvas_get_save_count (void *);

void * sk_canvas_new_from_bitmap (void *);

void sk_canvas_restore_to_count (void *, int32_t);

int32_t sk_canvas_save (void *);

void sk_canvas_scale (void *, float, float);

void sk_codec_destroy (void *);

void sk_codec_get_info (void *, void *);

int32_t sk_codec_get_pixels (void *, void *, void *, void *, void *);

void * sk_codec_min_buffered_bytes_needed ();

void * sk_codec_new_from_stream (void *, void *);

void sk_color_get_bit_shift (void *, void *, void *, void *);

void sk_colorspace_unref (void *);

int32_t sk_colortype_get_default_8888 ();

void sk_compatpaint_delete (void *);

int32_t sk_compatpaint_get_text_align (void *);

void * sk_compatpaint_new_with_font (void *);

void sk_compatpaint_set_is_antialias (void *, int32_t);

void * sk_data_new_from_stream (void *, void *);

void sk_data_unref (void *);

void sk_filestream_destroy (void *);

int32_t sk_filestream_is_valid (void *);

void * sk_filestream_new (void *);

void sk_font_delete (void *);

void sk_font_get_pos (void *, void *, int32_t, void *, void *);

void sk_font_measure_text_no_return (void *, void *, void *, int32_t, void *, void *, void *);

void * sk_font_new_with_values (void *, float, float, float);

void sk_font_set_size (void *, float);

void sk_font_set_typeface (void *, void *);

int32_t sk_font_text_to_glyphs (void *, void *, void *, int32_t, void *, int32_t);

void * sk_fontmgr_create_default ();

void * sk_fontmgr_legacy_create_typeface (void *, void *, void *);

void * sk_fontmgr_match_family_style (void *, void *, void *);

void sk_fontstyle_delete (void *);

void * sk_fontstyle_new (int32_t, int32_t, int32_t);

void * sk_get_recording_context (void *);

void sk_manageddrawable_set_procs (void *);

void sk_managedstream_destroy (void *);

void * sk_managedstream_new (void *);

void sk_managedstream_set_procs (void *);

void sk_managedtracememorydump_set_procs (void *);

void sk_managedwstream_set_procs (void *);

void * sk_memorystream_new_with_skdata (void *);

void sk_paint_set_color (void *, uint32_t);

void sk_path_delete (void *);

void * sk_pathbuilder_detach_path (void *);

void sk_refcnt_safe_unref (void *);

void * sk_stream_get_length (void *);

void * sk_stream_get_position (void *);

int32_t sk_stream_has_length (void *);

int32_t sk_stream_has_position (void *);

int32_t sk_stream_is_at_end (void *);

void * sk_stream_read (void *, void *, void *);

int32_t sk_stream_seek (void *, void *);

void * sk_surface_get_canvas (void *);

void * sk_surface_new_backend_render_target (void *, void *, int32_t, int32_t, void *, void *);

void * sk_surface_new_raster_direct (void *, void *, void *, void *, void *, void *);

void sk_textblob_builder_alloc_run_pos (void *, void *, int32_t, void *, void *);

void sk_textblob_builder_delete (void *);

void * sk_textblob_builder_make (void *);

void * sk_textblob_builder_new ();

void sk_textblob_unref (void *);

void * sk_typeface_create_empty ();

int32_t sk_version_get_increment ();

int32_t sk_version_get_milestone ();

static PinvokeImport libSkiaSharp_imports [] = {
    {"InterceptBrowserObjects", InterceptBrowserObjects}, // SkiaSharp.Views.Blazor
    {"gr_backendrendertarget_delete", gr_backendrendertarget_delete}, // SkiaSharp
    {"gr_backendrendertarget_get_height", gr_backendrendertarget_get_height}, // SkiaSharp
    {"gr_backendrendertarget_get_width", gr_backendrendertarget_get_width}, // SkiaSharp
    {"gr_backendrendertarget_is_valid", gr_backendrendertarget_is_valid}, // SkiaSharp
    {"gr_backendrendertarget_new_gl", gr_backendrendertarget_new_gl}, // SkiaSharp
    {"gr_direct_context_abandon_context", gr_direct_context_abandon_context}, // SkiaSharp
    {"gr_direct_context_flush", gr_direct_context_flush}, // SkiaSharp
    {"gr_direct_context_flush_and_submit", gr_direct_context_flush_and_submit}, // SkiaSharp
    {"gr_direct_context_make_gl", gr_direct_context_make_gl}, // SkiaSharp
    {"gr_direct_context_make_gl_with_options", gr_direct_context_make_gl_with_options}, // SkiaSharp
    {"gr_direct_context_release_resources_and_abandon_context", gr_direct_context_release_resources_and_abandon_context}, // SkiaSharp
    {"gr_direct_context_set_resource_cache_limit", gr_direct_context_set_resource_cache_limit}, // SkiaSharp
    {"gr_glinterface_create_native_interface", gr_glinterface_create_native_interface}, // SkiaSharp
    {"gr_recording_context_get_direct_context", gr_recording_context_get_direct_context}, // SkiaSharp
    {"sk_bitmap_destructor", sk_bitmap_destructor}, // SkiaSharp
    {"sk_bitmap_get_info", sk_bitmap_get_info}, // SkiaSharp
    {"sk_bitmap_get_pixel_colors", sk_bitmap_get_pixel_colors}, // SkiaSharp
    {"sk_bitmap_get_pixels", sk_bitmap_get_pixels}, // SkiaSharp
    {"sk_bitmap_new", sk_bitmap_new}, // SkiaSharp
    {"sk_bitmap_try_alloc_pixels", sk_bitmap_try_alloc_pixels}, // SkiaSharp
    {"sk_canvas_destroy", sk_canvas_destroy}, // SkiaSharp
    {"sk_canvas_draw_text_blob", sk_canvas_draw_text_blob}, // SkiaSharp
    {"sk_canvas_get_save_count", sk_canvas_get_save_count}, // SkiaSharp
    {"sk_canvas_new_from_bitmap", sk_canvas_new_from_bitmap}, // SkiaSharp
    {"sk_canvas_restore_to_count", sk_canvas_restore_to_count}, // SkiaSharp
    {"sk_canvas_save", sk_canvas_save}, // SkiaSharp
    {"sk_canvas_scale", sk_canvas_scale}, // SkiaSharp
    {"sk_codec_destroy", sk_codec_destroy}, // SkiaSharp
    {"sk_codec_get_info", sk_codec_get_info}, // SkiaSharp
    {"sk_codec_get_pixels", sk_codec_get_pixels}, // SkiaSharp
    {"sk_codec_min_buffered_bytes_needed", sk_codec_min_buffered_bytes_needed}, // SkiaSharp
    {"sk_codec_new_from_stream", sk_codec_new_from_stream}, // SkiaSharp
    {"sk_color_get_bit_shift", sk_color_get_bit_shift}, // SkiaSharp
    {"sk_colorspace_unref", sk_colorspace_unref}, // SkiaSharp
    {"sk_colortype_get_default_8888", sk_colortype_get_default_8888}, // SkiaSharp
    {"sk_compatpaint_delete", sk_compatpaint_delete}, // SkiaSharp
    {"sk_compatpaint_get_text_align", sk_compatpaint_get_text_align}, // SkiaSharp
    {"sk_compatpaint_new_with_font", sk_compatpaint_new_with_font}, // SkiaSharp
    {"sk_compatpaint_set_is_antialias", sk_compatpaint_set_is_antialias}, // SkiaSharp
    {"sk_data_new_from_stream", sk_data_new_from_stream}, // SkiaSharp
    {"sk_data_unref", sk_data_unref}, // SkiaSharp
    {"sk_filestream_destroy", sk_filestream_destroy}, // SkiaSharp
    {"sk_filestream_is_valid", sk_filestream_is_valid}, // SkiaSharp
    {"sk_filestream_new", sk_filestream_new}, // SkiaSharp
    {"sk_font_delete", sk_font_delete}, // SkiaSharp
    {"sk_font_get_pos", sk_font_get_pos}, // SkiaSharp
    {"sk_font_measure_text_no_return", sk_font_measure_text_no_return}, // SkiaSharp
    {"sk_font_new_with_values", sk_font_new_with_values}, // SkiaSharp
    {"sk_font_set_size", sk_font_set_size}, // SkiaSharp
    {"sk_font_set_typeface", sk_font_set_typeface}, // SkiaSharp
    {"sk_font_text_to_glyphs", sk_font_text_to_glyphs}, // SkiaSharp
    {"sk_fontmgr_create_default", sk_fontmgr_create_default}, // SkiaSharp
    {"sk_fontmgr_legacy_create_typeface", sk_fontmgr_legacy_create_typeface}, // SkiaSharp
    {"sk_fontmgr_match_family_style", sk_fontmgr_match_family_style}, // SkiaSharp
    {"sk_fontstyle_delete", sk_fontstyle_delete}, // SkiaSharp
    {"sk_fontstyle_new", sk_fontstyle_new}, // SkiaSharp
    {"sk_get_recording_context", sk_get_recording_context}, // SkiaSharp
    {"sk_manageddrawable_set_procs", sk_manageddrawable_set_procs}, // SkiaSharp
    {"sk_managedstream_destroy", sk_managedstream_destroy}, // SkiaSharp
    {"sk_managedstream_new", sk_managedstream_new}, // SkiaSharp
    {"sk_managedstream_set_procs", sk_managedstream_set_procs}, // SkiaSharp
    {"sk_managedtracememorydump_set_procs", sk_managedtracememorydump_set_procs}, // SkiaSharp
    {"sk_managedwstream_set_procs", sk_managedwstream_set_procs}, // SkiaSharp
    {"sk_memorystream_new_with_skdata", sk_memorystream_new_with_skdata}, // SkiaSharp
    {"sk_paint_set_color", sk_paint_set_color}, // SkiaSharp
    {"sk_path_delete", sk_path_delete}, // SkiaSharp
    {"sk_pathbuilder_detach_path", sk_pathbuilder_detach_path}, // SkiaSharp
    {"sk_refcnt_safe_unref", sk_refcnt_safe_unref}, // SkiaSharp
    {"sk_stream_get_length", sk_stream_get_length}, // SkiaSharp
    {"sk_stream_get_position", sk_stream_get_position}, // SkiaSharp
    {"sk_stream_has_length", sk_stream_has_length}, // SkiaSharp
    {"sk_stream_has_position", sk_stream_has_position}, // SkiaSharp
    {"sk_stream_is_at_end", sk_stream_is_at_end}, // SkiaSharp
    {"sk_stream_read", sk_stream_read}, // SkiaSharp
    {"sk_stream_seek", sk_stream_seek}, // SkiaSharp
    {"sk_surface_get_canvas", sk_surface_get_canvas}, // SkiaSharp
    {"sk_surface_new_backend_render_target", sk_surface_new_backend_render_target}, // SkiaSharp
    {"sk_surface_new_raster_direct", sk_surface_new_raster_direct}, // SkiaSharp
    {"sk_textblob_builder_alloc_run_pos", sk_textblob_builder_alloc_run_pos}, // SkiaSharp
    {"sk_textblob_builder_delete", sk_textblob_builder_delete}, // SkiaSharp
    {"sk_textblob_builder_make", sk_textblob_builder_make}, // SkiaSharp
    {"sk_textblob_builder_new", sk_textblob_builder_new}, // SkiaSharp
    {"sk_textblob_unref", sk_textblob_unref}, // SkiaSharp
    {"sk_typeface_create_empty", sk_typeface_create_empty}, // SkiaSharp
    {"sk_version_get_increment", sk_version_get_increment}, // SkiaSharp
    {"sk_version_get_milestone", sk_version_get_milestone}, // SkiaSharp
    {NULL, NULL}
};

static PinvokeImport libSystem_Globalization_Native_imports [] = {
    {"GlobalizationNative_ChangeCase", GlobalizationNative_ChangeCase}, // System.Private.CoreLib
    {"GlobalizationNative_ChangeCaseInvariant", GlobalizationNative_ChangeCaseInvariant}, // System.Private.CoreLib
    {"GlobalizationNative_ChangeCaseTurkish", GlobalizationNative_ChangeCaseTurkish}, // System.Private.CoreLib
    {"GlobalizationNative_CloseSortHandle", GlobalizationNative_CloseSortHandle}, // System.Private.CoreLib
    {"GlobalizationNative_CompareString", GlobalizationNative_CompareString}, // System.Private.CoreLib
    {"GlobalizationNative_EndsWith", GlobalizationNative_EndsWith}, // System.Private.CoreLib
    {"GlobalizationNative_EnumCalendarInfo", GlobalizationNative_EnumCalendarInfo}, // System.Private.CoreLib
    {"GlobalizationNative_GetCalendarInfo", GlobalizationNative_GetCalendarInfo}, // System.Private.CoreLib
    {"GlobalizationNative_GetCalendars", GlobalizationNative_GetCalendars}, // System.Private.CoreLib
    {"GlobalizationNative_GetDefaultLocaleName", GlobalizationNative_GetDefaultLocaleName}, // System.Private.CoreLib
    {"GlobalizationNative_GetJapaneseEraStartDate", GlobalizationNative_GetJapaneseEraStartDate}, // System.Private.CoreLib
    {"GlobalizationNative_GetLatestJapaneseEra", GlobalizationNative_GetLatestJapaneseEra}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoGroupingSizes", GlobalizationNative_GetLocaleInfoGroupingSizes}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoInt", GlobalizationNative_GetLocaleInfoInt}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleInfoString", GlobalizationNative_GetLocaleInfoString}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleName", GlobalizationNative_GetLocaleName}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocaleTimeFormat", GlobalizationNative_GetLocaleTimeFormat}, // System.Private.CoreLib
    {"GlobalizationNative_GetLocales", GlobalizationNative_GetLocales}, // System.Private.CoreLib
    {"GlobalizationNative_GetSortHandle", GlobalizationNative_GetSortHandle}, // System.Private.CoreLib
    {"GlobalizationNative_GetSortKey", GlobalizationNative_GetSortKey}, // System.Private.CoreLib
    {"GlobalizationNative_IndexOf", GlobalizationNative_IndexOf}, // System.Private.CoreLib
    {"GlobalizationNative_InitICUFunctions", GlobalizationNative_InitICUFunctions}, // System.Private.CoreLib
    {"GlobalizationNative_InitOrdinalCasingPage", GlobalizationNative_InitOrdinalCasingPage}, // System.Private.CoreLib
    {"GlobalizationNative_IsPredefinedLocale", GlobalizationNative_IsPredefinedLocale}, // System.Private.CoreLib
    {"GlobalizationNative_LastIndexOf", GlobalizationNative_LastIndexOf}, // System.Private.CoreLib
    {"GlobalizationNative_LoadICU", GlobalizationNative_LoadICU}, // System.Private.CoreLib
    {"GlobalizationNative_NormalizeString", GlobalizationNative_NormalizeString}, // System.Private.CoreLib
    {"GlobalizationNative_StartsWith", GlobalizationNative_StartsWith}, // System.Private.CoreLib
    {"GlobalizationNative_ToAscii", GlobalizationNative_ToAscii}, // System.Private.CoreLib
    {"GlobalizationNative_ToUnicode", GlobalizationNative_ToUnicode}, // System.Private.CoreLib
    {NULL, NULL}
};

static PinvokeImport libSystem_IO_Compression_Native_imports [] = {
    {NULL, NULL}
};

static PinvokeImport libSystem_Native_imports [] = {
    {"SystemNative_CanGetHiddenFlag", SystemNative_CanGetHiddenFlag}, // System.Private.CoreLib
    {"SystemNative_Close", SystemNative_Close}, // System.Private.CoreLib
    {"SystemNative_CloseDir", SystemNative_CloseDir}, // System.Private.CoreLib
    {"SystemNative_ConvertErrorPalToPlatform", SystemNative_ConvertErrorPalToPlatform}, // System.Console, System.Private.CoreLib
    {"SystemNative_ConvertErrorPlatformToPal", SystemNative_ConvertErrorPlatformToPal}, // System.Console, System.Private.CoreLib
    {"SystemNative_Dup", SystemNative_Dup}, // System.Console
    {"SystemNative_FAllocate", SystemNative_FAllocate}, // System.Private.CoreLib
    {"SystemNative_FLock", SystemNative_FLock}, // System.Private.CoreLib
    {"SystemNative_FStat", SystemNative_FStat}, // System.Private.CoreLib
    {"SystemNative_FSync", SystemNative_FSync}, // System.Private.CoreLib
    {"SystemNative_FTruncate", SystemNative_FTruncate}, // System.Private.CoreLib
    {"SystemNative_Free", SystemNative_Free}, // System.Private.CoreLib
    {"SystemNative_GetCryptographicallySecureRandomBytes", SystemNative_GetCryptographicallySecureRandomBytes}, // System.Private.CoreLib, System.Security.Cryptography
    {"SystemNative_GetCwd", SystemNative_GetCwd}, // System.Private.CoreLib
    {"SystemNative_GetEnv", SystemNative_GetEnv}, // System.Private.CoreLib
    {"SystemNative_GetErrNo", SystemNative_GetErrNo}, // System.Private.CoreLib
    {"SystemNative_GetFileSystemType", SystemNative_GetFileSystemType}, // System.Private.CoreLib
    {"SystemNative_GetLowResolutionTimestamp", SystemNative_GetLowResolutionTimestamp}, // System.Private.CoreLib
    {"SystemNative_GetNonCryptographicallySecureRandomBytes", SystemNative_GetNonCryptographicallySecureRandomBytes}, // System.Private.CoreLib
    {"SystemNative_GetSystemTimeAsTicks", SystemNative_GetSystemTimeAsTicks}, // System.Private.CoreLib
    {"SystemNative_GetTimeZoneData", SystemNative_GetTimeZoneData}, // System.Private.CoreLib
    {"SystemNative_GetTimestamp", SystemNative_GetTimestamp}, // System.Private.CoreLib
    {"SystemNative_LChflagsCanSetHiddenFlag", SystemNative_LChflagsCanSetHiddenFlag}, // System.Private.CoreLib
    {"SystemNative_LSeek", SystemNative_LSeek}, // System.Private.CoreLib
    {"SystemNative_LStat", SystemNative_LStat}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Acquire", SystemNative_LowLevelMonitor_Acquire}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Create", SystemNative_LowLevelMonitor_Create}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Destroy", SystemNative_LowLevelMonitor_Destroy}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Release", SystemNative_LowLevelMonitor_Release}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Signal_Release", SystemNative_LowLevelMonitor_Signal_Release}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_TimedWait", SystemNative_LowLevelMonitor_TimedWait}, // System.Private.CoreLib
    {"SystemNative_LowLevelMonitor_Wait", SystemNative_LowLevelMonitor_Wait}, // System.Private.CoreLib
    {"SystemNative_Malloc", SystemNative_Malloc}, // System.Private.CoreLib
    {"SystemNative_Open", SystemNative_Open}, // System.Private.CoreLib
    {"SystemNative_OpenDir", SystemNative_OpenDir}, // System.Private.CoreLib
    {"SystemNative_PRead", SystemNative_PRead}, // System.Private.CoreLib
    {"SystemNative_PReadV", SystemNative_PReadV}, // System.Private.CoreLib
    {"SystemNative_PWrite", SystemNative_PWrite}, // System.Private.CoreLib
    {"SystemNative_PWriteV", SystemNative_PWriteV}, // System.Private.CoreLib
    {"SystemNative_PosixFAdvise", SystemNative_PosixFAdvise}, // System.Private.CoreLib
    {"SystemNative_Read", SystemNative_Read}, // System.Private.CoreLib
    {"SystemNative_ReadDir", SystemNative_ReadDir}, // System.Private.CoreLib
    {"SystemNative_ReadLink", SystemNative_ReadLink}, // System.Private.CoreLib
    {"SystemNative_SchedGetCpu", SystemNative_SchedGetCpu}, // System.Private.CoreLib
    {"SystemNative_SetErrNo", SystemNative_SetErrNo}, // System.Private.CoreLib
    {"SystemNative_Stat", SystemNative_Stat}, // System.Private.CoreLib
    {"SystemNative_StrErrorR", SystemNative_StrErrorR}, // System.Console, System.Private.CoreLib
    {"SystemNative_SysLog", SystemNative_SysLog}, // System.Private.CoreLib
    {"SystemNative_TryGetUInt32OSThreadId", SystemNative_TryGetUInt32OSThreadId}, // System.Private.CoreLib
    {"SystemNative_Unlink", SystemNative_Unlink}, // System.Private.CoreLib
    {"SystemNative_Write", SystemNative_Write}, // System.Console, System.Private.CoreLib
    {NULL, NULL}
};

static PinvokeTable pinvoke_tables[] = {
    {"libSkiaSharp", libSkiaSharp_imports, 87},
    {"libSystem.Globalization.Native", libSystem_Globalization_Native_imports, 30},
    {"libSystem.IO.Compression.Native", libSystem_IO_Compression_Native_imports, 0},
    {"libSystem.Native", libSystem_Native_imports, 51}
};

InterpFtnDesc wasm_native_to_interp_ftndescs[41] = {};

void
wasm_native_to_interp_System_Private_CoreLib_System_Threading_ThreadPool_BackgroundJobHandler () {
    typedef void (*InterpEntry_T0) (int*);

    if (!(InterpEntry_T0)wasm_native_to_interp_ftndescs [0].func) {
        mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib", "System.Threading", "ThreadPool", "BackgroundJobHandler", 100672335, 0);
    }

    ((InterpEntry_T0)wasm_native_to_interp_ftndescs [0].func) ((int*)wasm_native_to_interp_ftndescs [0].arg);
}

void
wasm_native_to_interp_System_Private_CoreLib_System_Globalization_CalendarData_EnumCalendarInfoCallback (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T1) (int*, int*, int*);

    if (!(InterpEntry_T1)wasm_native_to_interp_ftndescs [1].func) {
        mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib", "System.Globalization", "CalendarData", "EnumCalendarInfoCallback", 100670369, 2);
    }

    ((InterpEntry_T1)wasm_native_to_interp_ftndescs [1].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [1].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRGlGetProcProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T2) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T2)wasm_native_to_interp_ftndescs [2].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "GRGlGetProcProxyImplementation", 100663337, 2);
    }

    ((InterpEntry_T2)wasm_native_to_interp_ftndescs [2].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [2].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRVkGetProcProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) {
    typedef void (*InterpEntry_T3) (int*, int*, int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T3)wasm_native_to_interp_ftndescs [3].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "GRVkGetProcProxyImplementation", 100663338, 4);
    }

    ((InterpEntry_T3)wasm_native_to_interp_ftndescs [3].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [3].arg);
    return result;
}

int32_t
wasm_native_to_interp_System_Private_CoreLib_Internal_Runtime_InteropServices_ComponentActivator_GetFunctionPointer (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, void * arg5) {
    typedef void (*InterpEntry_T4) (int*, int*, int*, int*, int*, int*, int*, int*);
    int32_t result;

    if (!(InterpEntry_T4)wasm_native_to_interp_ftndescs [4].func) {
        mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib", "Internal.Runtime.InteropServices", "ComponentActivator", "GetFunctionPointer", 100663501, 6);
    }

    ((InterpEntry_T4)wasm_native_to_interp_ftndescs [4].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)wasm_native_to_interp_ftndescs [4].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKBitmapReleaseProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T5) (int*, int*, int*);

    if (!(InterpEntry_T5)wasm_native_to_interp_ftndescs [5].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKBitmapReleaseProxyImplementation", 100663339, 2);
    }

    ((InterpEntry_T5)wasm_native_to_interp_ftndescs [5].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [5].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKDataReleaseProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T6) (int*, int*, int*);

    if (!(InterpEntry_T6)wasm_native_to_interp_ftndescs [6].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKDataReleaseProxyImplementation", 100663340, 2);
    }

    ((InterpEntry_T6)wasm_native_to_interp_ftndescs [6].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [6].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGlyphPathProxyImplementation (void * arg0, void * arg1, void * arg2) {
    typedef void (*InterpEntry_T7) (int*, int*, int*, int*);

    if (!(InterpEntry_T7)wasm_native_to_interp_ftndescs [7].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKGlyphPathProxyImplementation", 100663341, 3);
    }

    ((InterpEntry_T7)wasm_native_to_interp_ftndescs [7].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)wasm_native_to_interp_ftndescs [7].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteImageProviderProxyImplementation (void * arg0, void * arg1, void * arg2, uint32_t arg3) {
    typedef void (*InterpEntry_T8) (int*, int*, int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T8)wasm_native_to_interp_ftndescs [8].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKGraphiteImageProviderProxyImplementation", 100663342, 4);
    }

    ((InterpEntry_T8)wasm_native_to_interp_ftndescs [8].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [8].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteReleaseProxyImplementation (void * arg0) {
    typedef void (*InterpEntry_T9) (int*, int*);

    if (!(InterpEntry_T9)wasm_native_to_interp_ftndescs [9].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKGraphiteReleaseProxyImplementation", 100663343, 1);
    }

    ((InterpEntry_T9)wasm_native_to_interp_ftndescs [9].func) ((int*)&arg0, (int*)wasm_native_to_interp_ftndescs [9].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteVkGetProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) {
    typedef void (*InterpEntry_T10) (int*, int*, int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T10)wasm_native_to_interp_ftndescs [10].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKGraphiteVkGetProxyImplementation", 100663344, 4);
    }

    ((InterpEntry_T10)wasm_native_to_interp_ftndescs [10].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [10].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageAsyncReadPixelsProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T11) (int*, int*, int*);

    if (!(InterpEntry_T11)wasm_native_to_interp_ftndescs [11].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKImageAsyncReadPixelsProxyImplementation", 100663345, 2);
    }

    ((InterpEntry_T11)wasm_native_to_interp_ftndescs [11].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [11].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T12) (int*, int*, int*);

    if (!(InterpEntry_T12)wasm_native_to_interp_ftndescs [12].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKImageRasterReleaseProxyImplementation", 100663346, 2);
    }

    ((InterpEntry_T12)wasm_native_to_interp_ftndescs [12].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [12].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementationForCoTaskMem (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T13) (int*, int*, int*);

    if (!(InterpEntry_T13)wasm_native_to_interp_ftndescs [13].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKImageRasterReleaseProxyImplementationForCoTaskMem", 100663347, 2);
    }

    ((InterpEntry_T13)wasm_native_to_interp_ftndescs [13].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [13].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageTextureReleaseProxyImplementation (void * arg0) {
    typedef void (*InterpEntry_T14) (int*, int*);

    if (!(InterpEntry_T14)wasm_native_to_interp_ftndescs [14].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKImageTextureReleaseProxyImplementation", 100663348, 1);
    }

    ((InterpEntry_T14)wasm_native_to_interp_ftndescs [14].func) ((int*)&arg0, (int*)wasm_native_to_interp_ftndescs [14].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableApproximateBytesUsedProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T15) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T15)wasm_native_to_interp_ftndescs [15].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedDrawableApproximateBytesUsedProxyImplementation", 100663349, 2);
    }

    ((InterpEntry_T15)wasm_native_to_interp_ftndescs [15].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [15].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDestroyProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T16) (int*, int*, int*);

    if (!(InterpEntry_T16)wasm_native_to_interp_ftndescs [16].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedDrawableDestroyProxyImplementation", 100663350, 2);
    }

    ((InterpEntry_T16)wasm_native_to_interp_ftndescs [16].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [16].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDrawProxyImplementation (void * arg0, void * arg1, void * arg2) {
    typedef void (*InterpEntry_T17) (int*, int*, int*, int*);

    if (!(InterpEntry_T17)wasm_native_to_interp_ftndescs [17].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedDrawableDrawProxyImplementation", 100663351, 3);
    }

    ((InterpEntry_T17)wasm_native_to_interp_ftndescs [17].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)wasm_native_to_interp_ftndescs [17].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableGetBoundsProxyImplementation (void * arg0, void * arg1, void * arg2) {
    typedef void (*InterpEntry_T18) (int*, int*, int*, int*);

    if (!(InterpEntry_T18)wasm_native_to_interp_ftndescs [18].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedDrawableGetBoundsProxyImplementation", 100663352, 3);
    }

    ((InterpEntry_T18)wasm_native_to_interp_ftndescs [18].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)wasm_native_to_interp_ftndescs [18].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableMakePictureSnapshotProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T19) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T19)wasm_native_to_interp_ftndescs [19].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedDrawableMakePictureSnapshotProxyImplementation", 100663353, 2);
    }

    ((InterpEntry_T19)wasm_native_to_interp_ftndescs [19].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [19].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDestroyProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T20) (int*, int*, int*);

    if (!(InterpEntry_T20)wasm_native_to_interp_ftndescs [20].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamDestroyProxyImplementation", 100663354, 2);
    }

    ((InterpEntry_T20)wasm_native_to_interp_ftndescs [20].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [20].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDuplicateProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T21) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T21)wasm_native_to_interp_ftndescs [21].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamDuplicateProxyImplementation", 100663355, 2);
    }

    ((InterpEntry_T21)wasm_native_to_interp_ftndescs [21].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [21].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamForkProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T22) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T22)wasm_native_to_interp_ftndescs [22].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamForkProxyImplementation", 100663356, 2);
    }

    ((InterpEntry_T22)wasm_native_to_interp_ftndescs [22].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [22].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetLengthProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T23) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T23)wasm_native_to_interp_ftndescs [23].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamGetLengthProxyImplementation", 100663357, 2);
    }

    ((InterpEntry_T23)wasm_native_to_interp_ftndescs [23].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [23].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetPositionProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T24) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T24)wasm_native_to_interp_ftndescs [24].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamGetPositionProxyImplementation", 100663358, 2);
    }

    ((InterpEntry_T24)wasm_native_to_interp_ftndescs [24].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [24].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasLengthProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T25) (int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T25)wasm_native_to_interp_ftndescs [25].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamHasLengthProxyImplementation", 100663359, 2);
    }

    ((InterpEntry_T25)wasm_native_to_interp_ftndescs [25].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [25].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasPositionProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T26) (int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T26)wasm_native_to_interp_ftndescs [26].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamHasPositionProxyImplementation", 100663360, 2);
    }

    ((InterpEntry_T26)wasm_native_to_interp_ftndescs [26].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [26].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamIsAtEndProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T27) (int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T27)wasm_native_to_interp_ftndescs [27].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamIsAtEndProxyImplementation", 100663361, 2);
    }

    ((InterpEntry_T27)wasm_native_to_interp_ftndescs [27].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [27].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamMoveProxyImplementation (void * arg0, void * arg1, int32_t arg2) {
    typedef void (*InterpEntry_T28) (int*, int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T28)wasm_native_to_interp_ftndescs [28].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamMoveProxyImplementation", 100663362, 3);
    }

    ((InterpEntry_T28)wasm_native_to_interp_ftndescs [28].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)wasm_native_to_interp_ftndescs [28].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamPeekProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) {
    typedef void (*InterpEntry_T29) (int*, int*, int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T29)wasm_native_to_interp_ftndescs [29].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamPeekProxyImplementation", 100663363, 4);
    }

    ((InterpEntry_T29)wasm_native_to_interp_ftndescs [29].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [29].arg);
    return result;
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamReadProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) {
    typedef void (*InterpEntry_T30) (int*, int*, int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T30)wasm_native_to_interp_ftndescs [30].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamReadProxyImplementation", 100663364, 4);
    }

    ((InterpEntry_T30)wasm_native_to_interp_ftndescs [30].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [30].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamRewindProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T31) (int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T31)wasm_native_to_interp_ftndescs [31].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamRewindProxyImplementation", 100663365, 2);
    }

    ((InterpEntry_T31)wasm_native_to_interp_ftndescs [31].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [31].arg);
    return result;
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamSeekProxyImplementation (void * arg0, void * arg1, void * arg2) {
    typedef void (*InterpEntry_T32) (int*, int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T32)wasm_native_to_interp_ftndescs [32].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedStreamSeekProxyImplementation", 100663366, 3);
    }

    ((InterpEntry_T32)wasm_native_to_interp_ftndescs [32].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)wasm_native_to_interp_ftndescs [32].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4, uint64_t arg5) {
    typedef void (*InterpEntry_T33) (int*, int*, int*, int*, int*, int*, int*);

    if (!(InterpEntry_T33)wasm_native_to_interp_ftndescs [33].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation", 100663367, 6);
    }

    ((InterpEntry_T33)wasm_native_to_interp_ftndescs [33].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)&arg5, (int*)wasm_native_to_interp_ftndescs [33].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpStringValueProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3, void * arg4) {
    typedef void (*InterpEntry_T34) (int*, int*, int*, int*, int*, int*);

    if (!(InterpEntry_T34)wasm_native_to_interp_ftndescs [34].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedTraceMemoryDumpDumpStringValueProxyImplementation", 100663368, 5);
    }

    ((InterpEntry_T34)wasm_native_to_interp_ftndescs [34].func) ((int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)&arg4, (int*)wasm_native_to_interp_ftndescs [34].arg);
}

void *
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamBytesWrittenProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T35) (int*, int*, int*, int*);
    void * result;

    if (!(InterpEntry_T35)wasm_native_to_interp_ftndescs [35].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedWStreamBytesWrittenProxyImplementation", 100663369, 2);
    }

    ((InterpEntry_T35)wasm_native_to_interp_ftndescs [35].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [35].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamDestroyProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T36) (int*, int*, int*);

    if (!(InterpEntry_T36)wasm_native_to_interp_ftndescs [36].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedWStreamDestroyProxyImplementation", 100663370, 2);
    }

    ((InterpEntry_T36)wasm_native_to_interp_ftndescs [36].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [36].arg);
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamFlushProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T37) (int*, int*, int*);

    if (!(InterpEntry_T37)wasm_native_to_interp_ftndescs [37].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedWStreamFlushProxyImplementation", 100663371, 2);
    }

    ((InterpEntry_T37)wasm_native_to_interp_ftndescs [37].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [37].arg);
}

uint32_t
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamWriteProxyImplementation (void * arg0, void * arg1, void * arg2, void * arg3) {
    typedef void (*InterpEntry_T38) (int*, int*, int*, int*, int*, int*);
    uint32_t result;

    if (!(InterpEntry_T38)wasm_native_to_interp_ftndescs [38].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKManagedWStreamWriteProxyImplementation", 100663372, 4);
    }

    ((InterpEntry_T38)wasm_native_to_interp_ftndescs [38].func) ((int*)&result, (int*)&arg0, (int*)&arg1, (int*)&arg2, (int*)&arg3, (int*)wasm_native_to_interp_ftndescs [38].arg);
    return result;
}

void
wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKSurfaceRasterReleaseProxyImplementation (void * arg0, void * arg1) {
    typedef void (*InterpEntry_T39) (int*, int*, int*);

    if (!(InterpEntry_T39)wasm_native_to_interp_ftndescs [39].func) {
        mono_wasm_marshal_get_managed_wrapper ("SkiaSharp", "SkiaSharp", "DelegateProxies", "SKSurfaceRasterReleaseProxyImplementation", 100663373, 2);
    }

    ((InterpEntry_T39)wasm_native_to_interp_ftndescs [39].func) ((int*)&arg0, (int*)&arg1, (int*)wasm_native_to_interp_ftndescs [39].arg);
}

void
wasm_native_to_interp_System_Private_CoreLib_System_Threading_TimerQueue_TimerHandler () {
    typedef void (*InterpEntry_T40) (int*);

    if (!(InterpEntry_T40)wasm_native_to_interp_ftndescs [40].func) {
        mono_wasm_marshal_get_managed_wrapper ("System.Private.CoreLib", "System.Threading", "TimerQueue", "TimerHandler", 100672361, 0);
    }

    ((InterpEntry_T40)wasm_native_to_interp_ftndescs [40].func) ((int*)wasm_native_to_interp_ftndescs [40].arg);
}

static UnmanagedExport wasm_native_to_interp_table[] = {
    {"BackgroundJobHandler#0:System.Private.CoreLib:System.Threading:ThreadPool", 100672335, wasm_native_to_interp_System_Private_CoreLib_System_Threading_ThreadPool_BackgroundJobHandler},
    {"EnumCalendarInfoCallback#2:System.Private.CoreLib:System.Globalization:CalendarData", 100670369, wasm_native_to_interp_System_Private_CoreLib_System_Globalization_CalendarData_EnumCalendarInfoCallback},
    {"GRGlGetProcProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663337, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRGlGetProcProxyImplementation},
    {"GRVkGetProcProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663338, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_GRVkGetProcProxyImplementation},
    {"GetFunctionPointer#6:System.Private.CoreLib:Internal.Runtime.InteropServices:ComponentActivator", 100663501, wasm_native_to_interp_System_Private_CoreLib_Internal_Runtime_InteropServices_ComponentActivator_GetFunctionPointer},
    {"SKBitmapReleaseProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663339, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKBitmapReleaseProxyImplementation},
    {"SKDataReleaseProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663340, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKDataReleaseProxyImplementation},
    {"SKGlyphPathProxyImplementation#3:SkiaSharp:SkiaSharp:DelegateProxies", 100663341, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGlyphPathProxyImplementation},
    {"SKGraphiteImageProviderProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663342, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteImageProviderProxyImplementation},
    {"SKGraphiteReleaseProxyImplementation#1:SkiaSharp:SkiaSharp:DelegateProxies", 100663343, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteReleaseProxyImplementation},
    {"SKGraphiteVkGetProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663344, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKGraphiteVkGetProxyImplementation},
    {"SKImageAsyncReadPixelsProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663345, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageAsyncReadPixelsProxyImplementation},
    {"SKImageRasterReleaseProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663346, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementation},
    {"SKImageRasterReleaseProxyImplementationForCoTaskMem#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663347, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageRasterReleaseProxyImplementationForCoTaskMem},
    {"SKImageTextureReleaseProxyImplementation#1:SkiaSharp:SkiaSharp:DelegateProxies", 100663348, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKImageTextureReleaseProxyImplementation},
    {"SKManagedDrawableApproximateBytesUsedProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663349, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableApproximateBytesUsedProxyImplementation},
    {"SKManagedDrawableDestroyProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663350, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDestroyProxyImplementation},
    {"SKManagedDrawableDrawProxyImplementation#3:SkiaSharp:SkiaSharp:DelegateProxies", 100663351, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableDrawProxyImplementation},
    {"SKManagedDrawableGetBoundsProxyImplementation#3:SkiaSharp:SkiaSharp:DelegateProxies", 100663352, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableGetBoundsProxyImplementation},
    {"SKManagedDrawableMakePictureSnapshotProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663353, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedDrawableMakePictureSnapshotProxyImplementation},
    {"SKManagedStreamDestroyProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663354, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDestroyProxyImplementation},
    {"SKManagedStreamDuplicateProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663355, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamDuplicateProxyImplementation},
    {"SKManagedStreamForkProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663356, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamForkProxyImplementation},
    {"SKManagedStreamGetLengthProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663357, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetLengthProxyImplementation},
    {"SKManagedStreamGetPositionProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663358, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamGetPositionProxyImplementation},
    {"SKManagedStreamHasLengthProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663359, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasLengthProxyImplementation},
    {"SKManagedStreamHasPositionProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663360, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamHasPositionProxyImplementation},
    {"SKManagedStreamIsAtEndProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663361, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamIsAtEndProxyImplementation},
    {"SKManagedStreamMoveProxyImplementation#3:SkiaSharp:SkiaSharp:DelegateProxies", 100663362, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamMoveProxyImplementation},
    {"SKManagedStreamPeekProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663363, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamPeekProxyImplementation},
    {"SKManagedStreamReadProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663364, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamReadProxyImplementation},
    {"SKManagedStreamRewindProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663365, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamRewindProxyImplementation},
    {"SKManagedStreamSeekProxyImplementation#3:SkiaSharp:SkiaSharp:DelegateProxies", 100663366, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedStreamSeekProxyImplementation},
    {"SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation#6:SkiaSharp:SkiaSharp:DelegateProxies", 100663367, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpNumericValueProxyImplementation},
    {"SKManagedTraceMemoryDumpDumpStringValueProxyImplementation#5:SkiaSharp:SkiaSharp:DelegateProxies", 100663368, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedTraceMemoryDumpDumpStringValueProxyImplementation},
    {"SKManagedWStreamBytesWrittenProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663369, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamBytesWrittenProxyImplementation},
    {"SKManagedWStreamDestroyProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663370, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamDestroyProxyImplementation},
    {"SKManagedWStreamFlushProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663371, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamFlushProxyImplementation},
    {"SKManagedWStreamWriteProxyImplementation#4:SkiaSharp:SkiaSharp:DelegateProxies", 100663372, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKManagedWStreamWriteProxyImplementation},
    {"SKSurfaceRasterReleaseProxyImplementation#2:SkiaSharp:SkiaSharp:DelegateProxies", 100663373, wasm_native_to_interp_SkiaSharp_SkiaSharp_DelegateProxies_SKSurfaceRasterReleaseProxyImplementation},
    {"TimerHandler#0:System.Private.CoreLib:System.Threading:TimerQueue", 100672361, wasm_native_to_interp_System_Private_CoreLib_System_Threading_TimerQueue_TimerHandler}
};
