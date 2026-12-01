/* sub_141345480 @ 0x141345480
 * 180 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345490 __chkstk
 *   0x1413454d2 sub_141205400
 *   0x1413454de sub_1412051a0
 *   0x1413454ef sub_141205400
 *   0x141345517 sub_1412058f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141345480(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141345480 sub_141345480 (180 bytes)
// likely: the result (heuristic)
int32_t sub_141345480(struct s_1412051a0_0 *a1, int32_t a2)
{
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a2 <= -1) {
        return 1;
    }
    if (a2 >= 31) {
        return 0;
    }
    if ((uint32_t)sub_141205400(a1, &shadow_3) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412051a0(a1) != 0) {
        if ((uint32_t)sub_141205400(a1, &shadow_2) != 0) {
            if (shadow_3 == shadow_2) {
                return 1;
            }
            if ((uint32_t)sub_1412058f0(a1, (uint32_t)a2 | 0xa0, 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
