/* sub_1411e34a0 @ 0x1411e34a0
 * 73 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e34ab __chkstk
 *   0x1411e34b9 bio_write_intern
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e34a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e34a0 sub_1411e34a0 (73 bytes)
// likely: the result (heuristic)
int32_t sub_1411e34a0(struct s_1411e3820_0 *a1, void *a2, uint64_t a3, void *a4)
{
    __chkstk();
    if ((int32_t)bio_write_intern(a1, a2, a3, a4) <= 0) {
        if (a1 == NULL || a3 != 0) {
            return 0;
        }
    }
    return 1;
}
