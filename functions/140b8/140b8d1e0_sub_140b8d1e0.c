/* sub_140b8d1e0 @ 0x140b8d1e0
 * 253 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140b8d1e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8d1e0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d1e0_0) == 8, "");

struct s_140b8d1e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140b8d1e0_32 * */
    uint8_t _pad_0x48[568];
    uint32_t f0x280_32;
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d1e0_1) == 648, "");

struct s_140b8d1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8d1e0_32) == 824, "");

// 0x140b8d1e0 sub_140b8d1e0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_140b8d1e0(struct s_140b8d1e0_0 *a1, struct s_140b8d1e0_1 *a2)
{
    uint16_t v1, v6;
    struct s_140b8d1e0_32 *v2;
    uint32_t v3, v4, v8, v9, v10, v13, v15;
    int32_t v5, v7, v11, v12, v14, v16, v17;

    v1 = a1->f0x2_16;
    v2 = (struct s_140b8d1e0_32 *)a2->f0x40_64;
    v3 = a1->f0x6_16 + (uint32_t)v1;
    if (v1 >= v3) {
        return 0;
    }
    v4 = 0;
    v5 = v1;
    do {
        if (v4 != 0) break;
        v6 = a1->f0x0_16;
        v7 = a2->f0x284_32 + v5;
        v8 = a1->f0x4_16 + (uint32_t)v6;
        if (v6 >= v8) goto continue_b12;
        v9 = v6;
        while (v4 == 0) {
            v10 = v2->f0x330_32;
            v11 = a2->f0x280_32 + v9;
            v12 = v10 - 1;
            if (v11 > -1) {
                v13 = v11 < v12 ? v11 : v12;
            } else {
                v13 = 0;
            }
            if (v7 > -1) {
                v14 = v2->f0x334_32 - 1;
                v15 = v7 < v14 ? v7 : v14;
            } else {
                v15 = 0;
            }
            v16 = v9 + 1;
            v4 = ~(uint32_t)*(uint8_t *)((int32_t)(v10 * v15 + v13) + v2->f0x278_64) & 1;
            if (v16 >= (int32_t)v8) break;
            v9 = v16;
        }
    continue_b12:
        v17 = v5 + 1;
        v5 = v17;
    } while (v5 < (int32_t)v3);
    return v4;
}
