/* sub_1411e33d0 @ 0x1411e33d0
 * 32 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e33d5 __chkstk
 *   0x1411e33dd bio_read_intern
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411e33d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e33d0 sub_1411e33d0 (32 bytes)
// likely: the result (heuristic)
int8_t sub_1411e33d0(struct s_1411e3610_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    bool v1;

    __chkstk();
    v1 = (int32_t)bio_read_intern(a1, a2, a3, a4) > 0;
    return v1;
}
