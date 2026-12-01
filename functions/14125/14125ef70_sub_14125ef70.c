/* sub_14125ef70 @ 0x14125ef70
 * 48 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ef75 __chkstk
 *   0x14125ef91 sub_1411e81b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14125ef70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e81b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ef70 sub_14125ef70 (48 bytes)
// likely: the result (heuristic)
int32_t sub_14125ef70(struct s_1411e81b0_0 *a1)
{
    __chkstk();
    sub_1411e81b0(a1, 0, 1087, 128, 2);
    return 1;
}
