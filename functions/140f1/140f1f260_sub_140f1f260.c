/* sub_140f1f260 @ 0x140f1f260
 * 41 bytes, 4 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140f1f260(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f1f260 sub_140f1f260 (41 bytes)
// likely: the result (heuristic)
void *sub_140f1f260(void *a1)
{
    void *v1, *v3;
    uint16_t v2;

    v1 = a1 - *(int32_u *)a1;
    if (*(uint16_u *)v1 >= 11) {
        v2 = *(uint16_u *)(v1 + 10);
        v3 = a1 + v2;
        if (v2 != 0) {
            return v3 + *(uint32_u *)v3;
        }
    }
    return NULL;
}
