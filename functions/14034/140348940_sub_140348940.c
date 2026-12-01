/* sub_140348940 @ 0x140348940
 * 226 bytes, 15 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * interface:
 *   signature: i64@rax sub_140348940(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140348940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[80];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348940_0) == 168, "");

// 0x140348940 sub_140348940 (226 bytes)
// likely: the result (heuristic)
uint64_t sub_140348940(struct s_140348940_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v4, v6, v8, v9;
    uint32_t v2, v3, v5;
    int32_t v7;

    if (a3 != 0) {
        v1 = a3 - 1;
        v2 = (int32_t)(0x7c000000 - ((uint32_t)(a3 == 0 ? rax : (uint64_t)(31 - clz32(a3))) << 26)) >> 31;
        if (a3 != 1) {
            v1 = (uint32_t)v1 == 0 ? v1 : (uint64_t)(31 - clz32((uint32_t)v1));
            v3 = 31 - (uint32_t)v1;
        } else {
            v3 = 32;
        }
    } else {
        v4 = a3 - 1;
        v2 = 0xffffffff;
        v1 = (uint32_t)v4 == 0 ? v4 : (uint64_t)(31 - clz32((uint32_t)v4));
        v3 = 31 - (uint32_t)v1;
    }
    v5 = a1->f0xa0_32;
    if ((int32_t)(((32 - v3) & ~v2) + v5) > (int32_t)a1->f0xa4_32) {
        a1->f0x3c_32 = 1;
        return v1;
    }
    if (a3 < 2) {
        return 1;
    }
    v6 = 1;
    v7 = v5;
    v8 = 0;
    do {
        if ((uint32_t)v6 == 0) break;
        if ((a2 & (uint32_t)v6) != 0) {
            v9 = ((int64_t)v7 >> 3) + a1->f0x90_64;
            *(uint8_t *)v9 = *(uint8_t *)v9 + *(uint8_t *)(g_1422b1b00 + ((uint32_t)v7 & 7));
            v8 = (uint32_t)v8 + (uint32_t)v6;
        }
        a1->f0xa0_32 = a1->f0xa0_32 + 1;
        v6 = (uint32_t)v6 << 1;
        v7 = a1->f0xa0_32;
    } while ((uint32_t)(v6 + v8) < a3);
    return v6;
}
