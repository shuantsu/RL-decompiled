/* sub_1411d71e0 @ 0x1411d71e0
 * 218 bytes, 10 blocks, 63 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1411d71e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411d71e0 sub_1411d71e0 (218 bytes)
// likely: the result (heuristic)
uint64_t sub_1411d71e0(void *a1, void *a2)
{
    uint64_t v1, v2;
    int64_t v3;

    v1 = ((uint64_t)*(uint8_t *)a1 << 56) | ((uint64_t)*(uint8_t *)(a1 + 1) << 48) | ((uint64_t)*(uint8_t *)(a1 + 2) << 40) | ((uint64_t)*(uint8_t *)(a1 + 3) << 32) | ((uint64_t)*(uint8_t *)(a1 + 4) << 24) | ((uint64_t)*(uint8_t *)(a1 + 5) << 16) | (((uint64_t)*(uint8_t *)(a1 + 6) << 8) | *(uint8_t *)(a1 + 7));
    v2 = ((uint64_t)*(uint8_t *)a2 << 56) | ((uint64_t)*(uint8_t *)(a2 + 1) << 48) | ((uint64_t)*(uint8_t *)(a2 + 2) << 40) | ((uint64_t)*(uint8_t *)(a2 + 3) << 32) | ((uint64_t)*(uint8_t *)(a2 + 4) << 24) | ((uint64_t)*(uint8_t *)(a2 + 5) << 16) | (((uint64_t)*(uint8_t *)(a2 + 6) << 8) | *(uint8_t *)(a2 + 7));
    v3 = v1 - v2;
    if (v2 < v1 && v3 < 0) {
        return 128;
    }
    if (v2 <= v1 || v3 <= 0) {
        if (v3 >= 129) {
            return 128;
        }
        if (v3 > -129) {
            return v3;
        }
    }
    return 0xffffff80;
}
