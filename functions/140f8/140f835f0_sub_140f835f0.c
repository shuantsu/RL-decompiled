/* sub_140f835f0 @ 0x140f835f0
 * 429 bytes, 21 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_140f835f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f835f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f835f0_1) == 7, "");

struct s_140f835f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f835f0_0) == 36, "");

// 0x140f835f0 sub_140f835f0 (429 bytes)
// likely: the result (heuristic)
int8_t sub_140f835f0(struct s_140f835f0_0 *a1, struct s_140f835f0_1 *a2)
{
    uint32_t v1, v8;
    int32_t v2, v7, v22;
    uint64_t v3;
    void *v4, *v13, *v18, *v25;
    uint128_t v5, v6, v9, v11, v12, v14, v15, v16, v17;
    int64_t v10, v20, v21, v23;
    uint16_t v19, v24;

    if (a1->f0x6_8 != a2->f0x6_8) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else if (v1 < 8) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = (uint32_t)(int16_t)a2->f0x4_16;
        v6 = v_shuffle16x8(v5, v5, 0, 8, 1, 9, 2, 10, 3, 11);
        v7 = v1 & 0x80000007;
        if (v7 > -1) {
            v8 = v7;
        } else {
            v8 = ((uint32_t)(v7 - 1) | 0xfffffff8) + 1;
        }
        v9 = v_shuffle16x8((uint128_t)(uint64_t)v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0, 0, 8, 1, 9, 2, 10, 3, 11);
        v10 = 0;
        v2 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v4 + (v10 << 2);
            v2 = v2 + 8;
            v14 = v_eq32x4(*(uint128_u *)v13, v9);
            v11 = (v14 & v_add32x4(v11, u128(0x100000001, 0x100000001))) | (~v14 & v11);
            v10 = v10 + 8;
            v15 = v_eq32x4(*(uint128_u *)(v13 + 16), v9);
            v12 = (v15 & v_add32x4(v12, u128(0x100000001, 0x100000001))) | (~v15 & v12);
        } while (v10 < (int32_t)(v1 - v8));
        v16 = v_add32x4(v12, v11);
        v17 = v_add32x4(v16, v_shuffle8x16(v16, v16, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v3 = (uint32_t)v_add32x4(v17, v_shuffle8x16(v17, v17, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    if (v2 < (int32_t)v1) {
        v18 = (void *)a1->f0x8_64;
        v19 = a2->f0x4_16;
        v20 = v2;
        do {
            v21 = v20 + 1;
            v3 = *(uint32_u *)(v18 + (v20 << 2)) != v19 ? (uint32_t)v3 : (uint32_t)(v3 + 1);
            v20 = v21;
        } while (v20 < (int32_t)v1);
    }
    if ((int32_t)v3 > 1) {
        return 0;
    }
    v22 = a1->f0x20_32;
    if (v22 < 1) {
        v23 = 0;
    } else {
        v24 = a2->f0x4_16;
        v25 = (void *)a1->f0x18_64;
        v23 = 0;
        do {
            if (*(uint32_u *)v25 == v24) {
                return 0;
            }
            v23 = v23 + 1;
            v25 = v25 + 4;
        } while (v23 < v22);
    }
    return 1;
}
