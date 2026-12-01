/* sub_14109dc50 @ 0x14109dc50
 * 120 bytes, 6 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: i32@rax sub_14109dc50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109dc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109dc50_0) == 26, "");

// 0x14109dc50 sub_14109dc50 (120 bytes)
// likely: the result (heuristic)
int32_t sub_14109dc50(struct s_14109dc50_0 *a1)
{
    int16_t v1, v2, v4, v5;
    int32_t v3;
    uint64_t v6;
    int64_t v7, v8, v9;

    v1 = a1->f0x14_16;
    if (v1 == 0) {
        return (uint16_t)v1;
    }
    v2 = a1->f0x16_16;
    if (v2 != 0 || a1->f0x18_16 != (uint16_t)v2) {
        v3 = v2 + (int32_t)v1;
        v4 = v3 < 1 ? 1 : (uint16_t)v3;
        v5 = v1 + a1->f0x18_16;
        if (v4 != v5) {
            v6 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
            *(uint64_u *)&g_142517c48 = v6;
            v7 = v6 >> 33;
            v8 = v5 - (int32_t)v4 + 1;
            v9 = v7 / v8;
            if ((int32_t)v9 != v9) __trap("de");
            return (((uint64_t)(uint32_t)v3 & 0xffffffffffff0000) | (uint16_t)v4) + (uint32_t)(v7 % v8);
        }
    }
    return (uint16_t)v1;
}
