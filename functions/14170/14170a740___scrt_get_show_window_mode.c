/* __scrt_get_show_window_mode @ 0x14170a740
 * name: __scrt_get_show_window_mode (library signature, likely: MSVC 14.44 msvcrt)
 * library signature: code
 * 58 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a752 memset (import)
 *   0x14170a75c GetStartupInfoW (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax __scrt_get_show_window_mode()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a740 __scrt_get_show_window_mode (58 bytes)
// likely: the result (heuristic)
int16_t __scrt_get_show_window_mode(void)
{
    uint8_t local_78[60];
    uint8_t local_3c;
    uint16_t local_38;

    memset(local_78, 0, 104) /* likely */;
    GetStartupInfoW(local_78) /* likely */;
    return (local_3c & 1) != 0 ? local_38 : 10;
}
