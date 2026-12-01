/* sub_141345890 @ 0x141345890
 * 120 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413458a5 __chkstk
 *   0x1413458c1 sub_141205ad0
 *   0x1413458d3 sub_1412057f0
 *   0x1413458e1 sub_141345480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141345890(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141345890 sub_141345890 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141345890(struct s_1412051a0_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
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
    if ((uint32_t)sub_1412057f0(a1, a3, a4) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141345480(a1, (uint32_t)a2) == 0) {
        return 0;
    }
    return 1;
}
