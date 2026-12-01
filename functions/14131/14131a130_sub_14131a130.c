/* sub_14131a130 @ 0x14131a130
 * 153 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a145 __chkstk
 *   0x14131a158 sub_14028edf0
 *   0x14131a178 sub_141239be0
 *   0x14131a19a sub_141253780
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131a130(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141239860_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a130 sub_14131a130 (153 bytes)
// likely: the result (heuristic)
int32_t sub_14131a130(struct s_141239860_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 7) == 0) {
        return 0;
    }
    if (((uint8_t)a2 & 0x84) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_141239be0(a1, a3) != 0;
    }
    if (((uint8_t)a2 & 3) == 0) {
        return v1;
    }
    if (v1 != 0) {
        if ((uint32_t)sub_141253780(a1, a3, a2 & 1) != 0) {
            return 1;
        }
    }
    v1 = 0;
    return v1;
}
