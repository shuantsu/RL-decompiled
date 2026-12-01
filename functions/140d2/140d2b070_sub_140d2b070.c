/* sub_140d2b070 @ 0x140d2b070
 * 47 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140d2b070(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2aef0_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140d2b070 sub_140d2b070 (47 bytes)
// likely: the result (heuristic)
int32_t sub_140d2b070(void *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    int64_t v3;

    v1 = a1 + 128;
    v2 = 0;
    v3 = 0;
    while (*(uint64_u *)v1 != a2) {
        v3 = v3 + 1;
        if (v3 >= 4) {
            return 0xffffffff;
        }
        v1 = v1 + 8;
        v2 = v2 + 1;
    }
    return v2;
}
