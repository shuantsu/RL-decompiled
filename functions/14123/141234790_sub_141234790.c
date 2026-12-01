/* sub_141234790 @ 0x141234790
 * 217 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234797 __chkstk
 *   0x14123479f sub_141234960
 *   0x1412347ba sub_141234aa0
 *   0x1412347d1 sub_141234b10
 *   0x1412347e4 sub_141234b00
 *   0x1412347f7 sub_141234a80
 *   0x14123480a sub_141234a40
 *   0x14123481b sub_141234a90
 *   0x14123482e sub_141234a30
 *   0x141234837 sub_1411e9000
 *   0x14123483f sub_14127d5c0
 *   0x141234847 sub_1412348a0
 * tail calls:
 *   sub_1411e8dd0
 *   sub_1412348a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f86690 g_141f86690 arg
 *   0x14239dbd8 g_14239dbd8 read 8
 *   0x14239dbe0 g_14239dbe0 read 8
 * interface:
 *   signature: void sub_141234790()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412348a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141234790 sub_141234790 (217 bytes)
// likely: that there is no result (heuristic)
void sub_141234790(void)
{
    struct s_1412348a0_0 *v1;

    __chkstk();
    v1 = (struct s_1412348a0_0 *)sub_141234960();
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_141234aa0(v1, *(uint64_u *)&g_14239dbd8) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234b10(v1, *(uint64_u *)&g_14239dbe0) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234b00(v1, AK__WriteBytesCount__Bytes) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234a80(v1, AK__WriteBytesCount__Bytes) == 0) {
        sub_1412348a0(v1); return;
    }
    if ((uint32_t)sub_141234a40(v1, dynamic_ctrl) != 0) {
        if ((uint32_t)sub_141234a90(v1, 4) != 0) {
            if ((uint32_t)sub_141234a30(v1, &g_141f86690) != 0) {
                sub_1411e9000();
                sub_14127d5c0(v1);
                sub_1412348a0(v1);
                sub_1411e8dd0(); return;
            }
        }
    }
    sub_1412348a0(v1); return;
}
