/* sub_1411d0870 @ 0x1411d0870
 * 60 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d0875 __chkstk
 *   0x1411d087d sub_1411f30a0
 *   0x1411d0885 sub_14119d490
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1411d0870(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411d0870 sub_1411d0870 (60 bytes)
// likely: the result (heuristic)
int8_t sub_1411d0870(void *a1)
{
    uint32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_14119d490(sub_1411f30a0(a1));
    if (v1 != 4 && v1 != 64) {
        if (v1 - 672 >= 4) {
            return 0;
        }
    }
    return 1;
}
