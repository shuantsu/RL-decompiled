/* sub_141233480 @ 0x141233480
 * 320 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233487 __chkstk
 *   0x14123348f sub_141234960
 *   0x1412334aa sub_141234aa0
 *   0x1412334c1 sub_141234b10
 *   0x1412334d8 sub_141234a50
 *   0x1412334e5 sub_14126e430
 *   0x1412334f0 sub_141049550
 *   0x1412334fd sub_141293a40
 *   0x141233508 sub_141292740
 *   0x141233515 sub_14127cca0
 *   0x141233520 sub_141292840
 *   0x14123352d sub_1412931e0
 *   0x141233538 sub_1410a7d40
 *   0x141233541 sub_1412596f0
 *   0x14123354c sub_141235360
 *   0x14123355f sub_141228990
 *   0x141233572 sub_141228bb0
 *   0x141233585 sub_141228870
 *   0x14123358e sub_1411e9000
 *   0x141233596 sub_14127d5c0
 *   0x14123359e sub_1412348a0
 * tail calls:
 *   sub_1411e8dd0
 *   sub_1412348a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239db88 g_14239db88 read 8
 *   0x14239db90 g_14239db90 read 8
 * interface:
 *   signature: void sub_141233480()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141049550_0; /* likely: accessed elsewhere (types.h) */

// 0x141233480 sub_141233480 (320 bytes)
// likely: that there is no result (heuristic)
void sub_141233480(void)
{
    struct s_141049550_0 *v1;

    __chkstk();
    v1 = (struct s_141049550_0 *)sub_141234960();
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_141234aa0(v1, *(uint64_u *)&g_14239db88) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234b10(v1, *(uint64_u *)&g_14239db90) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234a50(v1, sub_1412336d0) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141049550(v1, sub_14126e430()) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141292740(v1, sub_141293a40()) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141292840(v1, sub_14127cca0()) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_1410a7d40(v1, sub_1412931e0()) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141235360(v1, sub_1412596f0()) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141228990(v1, sub_1412335c0) != 0) {
        if ((uint32_t)sub_141228bb0(v1, sub_141233730) != 0) {
            if ((uint32_t)sub_141228870(v1, sub_141233800) != 0) {
                sub_1411e9000();
                sub_14127d5c0(v1);
                sub_1412348a0(v1);
                sub_1411e8dd0(); return;
            }
        }
    }
    sub_1412348a0(v1); return;
}
