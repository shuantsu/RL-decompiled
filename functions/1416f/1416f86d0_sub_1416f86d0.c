/* sub_1416f86d0 @ 0x1416f86d0
 * 32 bytes, 6 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f86d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f86d0 sub_1416f86d0 (32 bytes)
// likely: the result (heuristic)
void *sub_1416f86d0(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        v1 = a3 - 1 + a1;
        while (v1 >= a1) {
            if (*(uint8_t *)v1 == a2) {
                return (void *)v1;
            }
            v1 = v1 - 1;
        }
    }
    return NULL;
}
