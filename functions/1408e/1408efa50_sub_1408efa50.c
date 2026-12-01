/* sub_1408efa50 @ 0x1408efa50
 * 208 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1408efa50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408efa50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408efa50_1) == 8, "");

struct s_1408efa50_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408efa50_0) == 4, "");

// 0x1408efa50 sub_1408efa50 (208 bytes)
// likely: the result (heuristic)
struct s_1408efa50_0 *sub_1408efa50(struct s_1408efa50_0 *a1, struct s_1408efa50_1 *a2)
{
    uint32_t v1, v2, v5, v6;
    uint16_t v3, v4, v7, v8;

    v1 = a2->f0x0_32;
    v2 = v1 >> 31;
    v3 = (uint16_t)v2 << 15;
    if ((uint8_t)(v1 >> 23) < 113) {
        v4 = v3;
    } else if ((uint8_t)(v1 >> 23) < 143) {
        v4 = v3 | (((((uint16_t)(v1 >> 23) - 16) & 0x1f) << 10) | ((uint16_t)(v1 >> 13) & 0x3ff));
    } else {
        v4 = v3 | 0x7bff;
    }
    a1->f0x0_16 = v4;
    v5 = a2->f0x4_32;
    v6 = v5 >> 31;
    v7 = (uint16_t)v6 << 15;
    if ((uint8_t)(v5 >> 23) < 113) {
        v8 = v7;
    } else {
        if ((uint8_t)(v5 >> 23) < 143) {
            a1->f0x2_16 = ((((uint16_t)(v5 >> 23) - 16) & 0x1f) << 10) | ((uint16_t)(v5 >> 13) & 0x3ff) | v7;
            return a1;
        }
        v8 = v7 | 0x7bff;
    }
    a1->f0x2_16 = v8;
    return a1;
}
