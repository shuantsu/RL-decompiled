/* sub_141345680 @ 0x141345680
 * 130 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134568b __chkstk
 *   0x1413456a1 sub_141205ad0
 *   0x1413456ad sub_141205ad0
 *   0x1413456b9 sub_1412051a0
 *   0x1413456ce sub_1412058f0
 *   0x1413456dc sub_141345480
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141345680(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141345680 sub_141345680 (130 bytes)
// likely: the result (heuristic)
int32_t sub_141345680(struct s_1412051a0_0 *a1, int32_t a2)
{
    __chkstk();
    if (a2 >= 0) {
        if (a2 > 30) {
            return 0;
        }
        if ((uint32_t)sub_141205ad0(a1) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_141205ad0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412051a0(a1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412058f0(a1, 5, 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345480(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
