/* sub_1409acb90 @ 0x1409acb90
 * 615 bytes, 35 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409acb90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409acb90_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409acb90_1) == 76, "");

struct s_1409acb90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409acb90_0) == 76, "");

struct s_1409acb90_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409acb90_32) == 8, "");

// 0x1409acb90 sub_1409acb90 (615 bytes)
// likely: the result (heuristic)
int32_t sub_1409acb90(struct s_1409acb90_0 *a1, struct s_1409acb90_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6, v10, v11, v14, v15, v16, v20, v21, v24;
    void *v7, *v9, *v12, *v17, *v19;
    int64_t v8, v13, v18, v23;
    struct s_1409acb90_32 *v22;

    if (((a2->f0xc_32 ^ a1->f0xc_32) | (a2->f0x8_32 ^ a1->f0x8_32) | (a2->f0x4_32 ^ a1->f0x4_32) | (a2->f0x0_32 ^ a1->f0x0_32)) != 0) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if ((uint32_t)v1 != a2->f0x18_32) {
        return 0;
    }
    v2 = a1->f0x28_32;
    if ((uint32_t)v2 != a2->f0x28_32) {
        return 0;
    }
    v3 = a1->f0x38_32;
    if ((uint32_t)v3 != a2->f0x38_32) {
        return 0;
    }
    v4 = a1->f0x48_32;
    if ((uint32_t)v4 != a2->f0x48_32) {
        return 0;
    }
    if (v1 >= 1) {
        v5 = a2->f0x10_64;
        v6 = a1->f0x10_64 - v5;
        v7 = (void *)(v5 + 28);
        v8 = 0;
        do {
            v9 = v7 + v6;
            if (*(uint64_u *)(v9 - 28) != *(uint64_u *)(v7 - 28) || ((*(uint32_u *)(v9 - 12) ^ *(uint32_u *)(v7 - 12)) | (*(uint32_u *)(v9 - 8) ^ *(uint32_u *)(v7 - 8)) | (*(uint32_u *)(v9 - 4) ^ *(uint32_u *)(v7 - 4)) | (*(uint32_u *)v9 ^ *(uint32_u *)v7)) != 0 || *(uint32_u *)(v9 - 20) != *(uint32_u *)(v7 - 20)) {
                return 0;
            }
            v8 = v8 + 1;
            v7 = v7 + 32;
        } while (v8 < v1);
    }
    if (v2 >= 1) {
        v10 = a2->f0x20_64;
        v11 = a1->f0x20_64 - v10;
        v12 = (void *)(v10 + 40);
        v13 = 0;
        do {
            v14 = v11 + (uint64_t)v12;
            if (*(uint64_u *)(v14 - 40) != *(uint64_u *)(v12 - 40) || ((*(uint32_u *)(v14 - 12) ^ *(uint32_u *)(v12 - 12)) | (*(uint32_u *)(v14 - 8) ^ *(uint32_u *)(v12 - 8)) | (*(uint32_u *)(v14 - 4) ^ *(uint32_u *)(v12 - 4)) | (*(uint32_u *)v14 ^ *(uint32_u *)v12)) != 0 || *(uint32_u *)(v14 - 32) != *(uint32_u *)(v12 - 32) || *(uint32_u *)(v14 - 28) != *(uint32_u *)(v12 - 28) || *(uint32_u *)(v14 - 24) != *(uint32_u *)(v12 - 24) || *(uint32_u *)(v14 - 20) != *(uint32_u *)(v12 - 20)) {
                return 0;
            }
            v13 = v13 + 1;
            v12 = v12 + 44;
        } while (v13 < v2);
    }
    if (v3 >= 1) {
        v15 = a2->f0x30_64;
        v16 = a1->f0x30_64 - v15;
        v17 = (void *)(v15 + 28);
        v18 = 0;
        do {
            v19 = v17 + v16;
            if (*(uint64_u *)(v19 - 28) != *(uint64_u *)(v17 - 28) || ((*(uint32_u *)(v19 - 12) ^ *(uint32_u *)(v17 - 12)) | (*(uint32_u *)(v19 - 8) ^ *(uint32_u *)(v17 - 8)) | (*(uint32_u *)(v19 - 4) ^ *(uint32_u *)(v17 - 4)) | (*(uint32_u *)v17 ^ *(uint32_u *)v19)) != 0 || *(uint8_t *)(v19 - 20) != *(uint8_t *)(v17 - 20)) {
                return 0;
            }
            v18 = v18 + 1;
            v17 = v17 + 32;
        } while (v18 < v3);
    }
    if (v4 < 1) {
        return 1;
    }
    v20 = a2->f0x40_64;
    v21 = a1->f0x40_64 - v20;
    v22 = (struct s_1409acb90_32 *)(v20 + 24);
    v23 = 0;
    do {
        v24 = v21 + (uint64_t)v22;
        if (*(uint64_u *)(v24 - 24) != *(uint64_u *)((void *)v22 - 24) || ((*(uint32_u *)(v24 - 12) ^ *(uint32_u *)((void *)v22 - 12)) | (*(uint32_u *)(v24 - 8) ^ *(uint32_u *)((void *)v22 - 8)) | (*(uint32_u *)(v24 - 4) ^ *(uint32_u *)((void *)v22 - 4)) | (*(uint32_u *)v24 ^ v22->f0x0_32)) != 0 || *(uint32_u *)(v24 + 4) != v22->f0x4_32) {
            return 0;
        }
        v23 = v23 + 1;
        v22 = (void *)v22 + 32;
    } while (v23 < v4);
    return 1;
}
