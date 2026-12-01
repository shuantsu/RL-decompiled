/* sub_141233c80 @ 0x141233c80
 * 206 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233c85 __chkstk
 *   0x141233ca2 sub_141234960
 *   0x141233cbd sub_141234aa0
 *   0x141233cd0 sub_141234b10
 *   0x141233ce1 sub_141234a90
 *   0x141233cf4 sub_141234b00
 *   0x141233d07 sub_141235360
 *   0x141233d10 sub_1411e9000
 *   0x141233d18 sub_14127d5c0
 *   0x141233d20 sub_1412348a0
 * tail calls:
 *   sub_1411e8dd0
 *   sub_1412348a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239db98 g_14239db98 arg
 *   0x14239dbc8 g_14239dbc8 read 8
 *   0x14239dbd0 g_14239dbd0 read 8
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_141233c80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412348a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141233c80 sub_141233c80 (206 bytes)
// likely: the result (heuristic)
uint64_t sub_141233c80(void)
{
    struct s_1412348a0_0 *v1;

    __chkstk();
    if ((*(uint32_u *)&g_14255ce34 & 0x40000000) == 0) {
        return 40;
    }
    v1 = (struct s_1412348a0_0 *)sub_141234960();
    if (v1 != NULL) {
        if ((uint32_t)sub_141234aa0(v1, *(uint64_u *)&g_14239dbc8) == 0) {
            return sub_1412348a0(v1);
        }
        if ((uint32_t)sub_141234b10(v1, *(uint64_u *)&g_14239dbd0) == 0) {
            return sub_1412348a0(v1);
        }
        if ((uint32_t)sub_141234a90(v1, 8) != 0) {
            if ((uint32_t)sub_141234b00(v1, sub_14028edf0) != 0) {
                if ((uint32_t)sub_141235360(v1, &g_14239db98) != 0) {
                    sub_1411e9000();
                    sub_14127d5c0(v1);
                    sub_1412348a0(v1);
                    return sub_1411e8dd0();
                }
            }
        }
        return sub_1412348a0(v1);
    }
    return (uint64_t)v1;
}
