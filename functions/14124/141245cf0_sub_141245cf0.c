/* sub_141245cf0 @ 0x141245cf0
 * 51 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245cf7 __chkstk
 *   0x141245d07 sub_1411e3460
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141245cf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x141245cf0 sub_141245cf0 (51 bytes)
// likely: the result (heuristic)
int32_t sub_141245cf0(struct s_1411e3820_0 *a1, uint64_t a2, int32_t a3)
{
    __chkstk();
    if (a1 != NULL) {
        if ((uint32_t)sub_1411e3460(a1, a2, (uint32_t)a3) != (uint32_t)a3) {
            return 0;
        }
    }
    return 1;
}
