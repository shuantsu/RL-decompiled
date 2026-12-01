/* sub_141212fd0 @ 0x141212fd0
 * source (likely, from 1 reporter call): crypto\store\store_lib.c:531
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141212fdb __chkstk
 *   0x141212fe6 sub_141213a70
 *   0x141212ffd sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 * interface:
 *   signature: i32@rax sub_141212fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141213010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141213a70_0; /* likely: accessed elsewhere (types.h) */

// 0x141212fd0 sub_141212fd0 (63 bytes)
// likely: the result (heuristic)
int32_t sub_141212fd0(struct s_141213a70_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141213a70(a1);
    sub_1411e1720();
    return v1;
}
