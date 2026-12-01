/* sub_14013c0c0 @ 0x14013c0c0
 * 383 bytes, 19 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14013c0c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013c0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c0c0_0) == 32, "");

// 0x14013c0c0 sub_14013c0c0 (383 bytes)
// likely: the result (heuristic)
struct s_14013c0c0_0 *sub_14013c0c0(struct s_14013c0c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v8, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint32_t v2, v4, v7;
    void *v3, *v5, *v10, *v13, *v15;
    uint8_t v6, v12;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return a1;
    }
    v2 = a2 >> 6;
    v3 = (void *)a1->f0x18_64;
    v4 = a2 & 0x3f;
    if (v4 != 0) {
        v5 = v3 + (v1 << 3);
        v6 = 64 - v4;
        v7 = (uint32_t)v1 & 3;
        if (v1 - 1 > 2) {
            v8 = 0;
            v9 = v7 - v1;
            do {
                v10 = v5 - 8;
                v11 = *(uint64_u *)v10;
                *(uint64_u *)v10 = lshr64(v11, (uint8_t)v4) | v8;
                v12 = v6 & 0x3f;
                v13 = v5 - 16;
                v14 = *(uint64_u *)v13;
                *(uint64_u *)v13 = lshr64(v14, (uint8_t)v4) | shl64(v11, v12);
                v15 = v5 - 24;
                v16 = *(uint64_u *)v15;
                v5 = v5 - 32;
                v17 = *(uint64_u *)v5;
                *(uint64_u *)v15 = lshr64(v16, (uint8_t)v4) | shl64(v14, v12);
                *(uint64_u *)v5 = lshr64(v17, (uint8_t)v4) | shl64(v16, v12);
                v8 = shl64(v17, v12);
                v9 = v9 + 4;
            } while (v9 != 0);
        } else {
            v8 = 0;
        }
        if (v7 != 0) {
            v18 = 0;
            do {
                v19 = (uint64_t)v5 + (v18 << 3) - 8;
                v20 = *(uint64_u *)v19;
                *(uint64_u *)v19 = lshr64(v20, (uint8_t)v4) | v8;
                v18 = v18 - 1;
                v8 = v20 << (v6 & 0x3f);
            } while (-(uint64_t)v7 != v18);
        }
    }
    if (v2 == 0) {
        return a1;
    }
    v21 = a1->f0x10_64;
    if (v21 != v2) {
        v22 = 0;
        do {
            v23 = v22 << 3;
            *(uint64_u *)(v3 + v23) = *(uint64_u *)(v3 + ((uint64_t)v2 << 3) + v23);
            v22 = v22 + 1;
            v24 = a1->f0x10_64;
        } while (v22 < v24 - v2);
        if (v22 >= v24) {
            return a1;
        }
    } else {
        if (v21 == 0) {
            return a1;
        }
        v22 = 0;
    }
    do {
        *(uint64_u *)(v3 + (v22 << 3)) = 0;
        v22 = v22 + 1;
    } while (v22 < a1->f0x10_64);
    return a1;
}
