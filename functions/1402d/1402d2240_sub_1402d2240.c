/* sub_1402d2240 @ 0x1402d2240
 * 60 bytes, 7 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1402d2240(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402d2240 sub_1402d2240 (60 bytes)
// likely: the result (heuristic)
int8_t sub_1402d2240(void *a1, uint64_t a2, int32_t a3)
{
    uint8_t v1;
    int32_t v2;

    v1 = *(uint8_t *)a1;
    if ((int32_t)a2 < 0) {
        return 0;
    }
    if ((int32_t)a2 >= v1) {
        return 0;
    }
    if (a3 >= 0 && a3 < v1) {
        v2 = v1 * (uint32_t)a3 + a2;
        if (((*(uint8_t *)(a1 + ((int64_t)v2 >> 3) + 1) >> ((uint8_t)v2 & 7)) & 1) != 0) {
            return 1;
        }
    }
    return 0;
}
