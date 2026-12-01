/* sub_141214030 @ 0x141214030
 * 393 bytes, 22 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141214030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214030_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214030_2) == 24, "");

struct s_141214030_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214030_1) == 24, "");

// 0x141214030 sub_141214030 (393 bytes)
// likely: that there is no result (heuristic)
void sub_141214030(uint64_t a1, struct s_141214030_1 *a2, struct s_141214030_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v7, v15;
    uint64_t v2, v9, v10, v11, v12, v13, v16, v23, v24, v25, v26, v27;
    int32_t v8, v14, v17, v19;
    uint128_t v18, v20, v21;
    int64_t v22;

    if ((void *)a2 == a3) {
        return;
    }
    v1 = a2->f0x8_32;
    v2 = (((a1 - 1) >> 63) & (~a1 >> 63)) - 1;
    v3 = (v1 ^ a3->f0x8_32) & (uint32_t)v2;
    a2->f0x8_32 = v1 ^ v3;
    a3->f0x8_32 = a3->f0x8_32 ^ v3;
    v4 = a2->f0x10_32;
    v5 = (a3->f0x10_32 ^ v4) & (uint32_t)v2;
    a2->f0x10_32 = v4 ^ v5;
    a3->f0x10_32 = a3->f0x10_32 ^ v5;
    v6 = a2->f0x14_32;
    v7 = (a3->f0x14_32 ^ v6) & 4 & v2;
    a2->f0x14_32 = v7 ^ v6;
    a3->f0x14_32 = a3->f0x14_32 ^ v7;
    if ((int32_t)a4 < 1) {
        v8 = 0;
    } else if (a4 < 2) {
        v8 = 0;
    } else {
        v9 = a3->f0x0_64;
        v10 = a2->f0x0_64;
        v11 = (int64_t)(int32_t)(a4 - 1) << 3;
        v12 = v9 + v11;
        v13 = v10 + v11;
        if ((v9 > v13 || v12 < v10) && (v9 > (uint64_t)a3 || v12 < (uint64_t)a3) && (v9 > (uint64_t)a2 || v12 < (uint64_t)a2) && (v10 > (uint64_t)a3 || v13 < (uint64_t)a3) && (v10 > (uint64_t)a2 || v13 < (uint64_t)a2)) {
            v14 = a4 & 0x80000001;
            if (v14 > -1) {
                v15 = v14;
            } else {
                v15 = ((uint32_t)(v14 - 1) | 0xfffffffe) + 1;
            }
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(uint128_u *)(v16 + v9);
                v19 = v17 + 2;
                v20 = *(uint128_u *)(v16 + v10);
                v16 = v16 + 16;
                v21 = (v18 ^ v20) & (((uint128_t)v2 << 64) | v2);
                *(uint128_u *)(v16 + v10 - 16) = v21 ^ v20;
                *(uint128_u *)(v16 + v9 - 16) = v21 ^ v18;
                v17 = v19;
            } while (v17 < (int32_t)(a4 - v15));
            v8 = v19;
        } else {
            v8 = 0;
        }
    }
    if (v8 < (int32_t)a4) {
        v22 = v8;
        do {
            v23 = v22 << 3;
            v24 = a2->f0x0_64 + v23;
            v25 = *(uint64_u *)v24;
            v26 = (*(uint64_u *)(a3->f0x0_64 + v23) ^ v25) & v2;
            *(uint64_u *)v24 = v25 ^ v26;
            v27 = a3->f0x0_64 + v23;
            *(uint64_u *)v27 = *(uint64_u *)v27 ^ v26;
            v22 = v22 + 1;
        } while (v22 < (int32_t)a4);
    }
    return;
}
