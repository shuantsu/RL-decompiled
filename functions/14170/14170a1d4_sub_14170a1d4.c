/* sub_14170a1d4 @ 0x14170a1d4
 * 345 bytes, 21 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: __except filter sub_1419fade6
 * calls:
 *   0x14170a1e3 sub_141709b24
 *   0x14170a1f8 sub_141709ae8
 *   0x14170a22a _initterm_e (import)
 *   0x14170a24b _initterm (import)
 *   0x14170a266 sub_141709c84
 *   0x14170a26b sub_14170a934
 *   0x14170a27c sub_141709bec
 *   0x14170a291 sub_1419b6040
 *   0x14170a297 sub_14170a93c
 *   0x14170a2a8 sub_141709bec
 *   0x14170a2b4 _register_thread_local_exe_atexit_callback (import)
 *   0x14170a2b9 __scrt_get_show_window_mode
 *   0x14170a2c1 _get_narrow_winmain_command_line (import)
 *   0x14170a2d5 sub_140de3e60
 *   0x14170a2dc __scrt_is_managed_app
 *   0x14170a2ea _cexit (import)
 *   0x14170a2f3 sub_141709ca8
 *   0x14170a325 __scrt_fastfail
 *   0x14170a330 __scrt_fastfail
 *   0x14170a337 exit (import)
 *   0x14170a33f _exit (import)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a4c6c8 g_141a4c6c8 arg
 *   0x141a60630 g_141a60630 arg
 *   0x141a60638 g_141a60638 arg
 *   0x141a60650 g_141a60650 arg
 *   0x142536b08 g_142536b08 read|write 4
 * interface:
 *   signature: i32@rax sub_14170a1d4()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rbp, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a1d4 sub_14170a1d4 (345 bytes)
// likely: the result (heuristic)
int32_t sub_14170a1d4(void)
{
    uint64_t rbx; // = rbx at entry
    uint64_t v1, v7;
    uint32_t v2;
    uint8_t v3;
    void *v4, *v5;
    uint16_t v6;
    uint8_t local_18;

    if ((uint8_t)sub_141709b24(1) == 0) {
        __scrt_fastfail();
        __scrt_fastfail();
    } else {
        local_18 = 0;
        v1 = sub_141709ae8();
        v2 = *(uint32_u *)&g_142536b08;
        if (v2 == 1) {
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v1;
            __scrt_fastfail();
        } else {
            if (v2 != 0) {
                local_18 = 1;
                v3 = 1;
            } else {
                *(uint32_u *)&g_142536b08 = 1;
                if ((uint32_t)_initterm_e(&g_141a60638, &g_141a60650) /* likely */ != 0) {
                    rbx = 255;
                    return rbx;
                }
                _initterm(&g_141a4c6c8, &g_141a60630) /* likely */;
                *(uint32_u *)&g_142536b08 = 2;
                v3 = 0;
            }
            sub_141709c84((uint8_t)v1);
            v4 = (void *)sub_14170a934();
            if (*(uint64_u *)v4 != 0) {
                if ((uint8_t)sub_141709bec(v4) != 0) {
                    ((fn_t)*(uint64_u *)v4)(0, 2, 0) /* likely */;
                }
            }
            v5 = (void *)sub_14170a93c();
            if (*(uint64_u *)v5 != 0) {
                if ((uint8_t)sub_141709bec(v5) != 0) {
                    _register_thread_local_exe_atexit_callback(*(uint64_u *)v5) /* likely */;
                }
            }
            v6 = (uint16_t)__scrt_get_show_window_mode();
            rbx = (uint32_t)sub_140de3e60(0x140000000, 0, _get_narrow_winmain_command_line() /* likely */, v6) /* likely */;
            if ((uint8_t)__scrt_is_managed_app() != 0) {
                if (v3 == 0) {
                    _cexit() /* likely */;
                }
                sub_141709ca8(1, 0);
                return rbx;
            }
        }
    }
    v7 = (uint32_t)rbx;
    exit(v7) /* likely */;
    _exit(v7) /* likely */;
    __trap("bp");
}
