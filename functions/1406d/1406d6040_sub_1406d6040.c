/* sub_1406d6040 @ 0x1406d6040
 * 194 bytes, 11 blocks, 54 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1406d6040(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406d6040_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6040_1) == 8, "");

struct s_1406d6040_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d6040_0) == 4, "");

// 0x1406d6040 sub_1406d6040 (194 bytes)
// likely: the result (heuristic)
struct s_1406d6040_1 *sub_1406d6040(struct s_1406d6040_0 *a1, struct s_1406d6040_1 *a2)
{
    uint16_t v1, v3, v4, v6;
    uint32_t v2, v5, v7, v8, v9;

    v1 = a1->f0x2_16;
    v2 = ((uint32_t)v1 & 0xffff8000) << 16;
    v3 = v1 & 0x7c00;
    if (v3 != 0) {
        if (v3 != 0x7c00) {
            v2 = (((((uint32_t)v1 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v1 & 0x3ff) << 13) | v2;
        } else {
            v2 = v2 | 0x477fe000;
        }
    }
    v4 = a1->f0x0_16;
    v5 = ((uint32_t)v4 & 0xffff8000) << 16;
    v6 = v4 & 0x7c00;
    if (v6 == 0) {
        v7 = v5;
        v8 = v7;
    } else if (v6 != 0x7c00) {
        v8 = (((((uint32_t)v4 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v4 & 0x3ff) << 13) | v5;
    } else {
        v9 = v5 | 0x477fe000;
        v8 = v9;
    }
    a2->f0x0_32 = v8;
    a2->f0x4_32 = v2;
    return a2;
}
