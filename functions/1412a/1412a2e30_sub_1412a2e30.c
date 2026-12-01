/* sub_1412a2e30 @ 0x1412a2e30
 * 13 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a2e30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412a2e30 sub_1412a2e30 (13 bytes)
// likely: the result (heuristic)
int32_t sub_1412a2e30(void *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 64;
    } else {
        v1 = *(uint32_u *)a1;
    }
    return v1;
}
