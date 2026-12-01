/* sub_1412461e0 @ 0x1412461e0
 * 37 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412461e5 __chkstk
 * tail calls:
 *   sub_1411ec540
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412461e0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ffb00_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412461e0 sub_1412461e0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_1412461e0(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        return sub_1411ec540(*(uint64_u *)a1);
    }
    return 0;
}
