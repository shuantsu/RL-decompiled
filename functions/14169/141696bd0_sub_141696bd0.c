/* sub_141696bd0 @ 0x141696bd0
 * 390 bytes, 7 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141696bd0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141696bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[283];
            uint64_t f0x190_64; /* pointer */
            uint8_t _pad_0x198[192];
            uint64_t f0x258_64; /* struct s_141696bd0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696bd0_0) == 608, "");

struct s_141696bd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696bd0_1) == 24, "");

struct s_141696bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696bd0_32) == 64, "");

// 0x141696bd0 sub_141696bd0 (390 bytes)
// likely: that there is no result (heuristic)
void sub_141696bd0(struct s_141696bd0_0 *a1, struct s_141696bd0_1 *a2, uint32_t a3, void *a4)
{
    struct s_141696bd0_32 *v1;
    uint32_t v2, v13;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v10, *v11, *v12, *v15, *v16;
    uint64_t v8, v14, v17, v18, v19, v20, v21, v22, v24, v25, v26;
    uint8_t v23;
    int32_t v27;

    v1 = (struct s_141696bd0_32 *)a1->f0x258_64;
    v2 = a1->f0x74_32 >> 1;
    v3 = (void *)a1->f0x190_64;
    v4 = (void *)v1->f0x30_64;
    v5 = (void *)v1->f0x38_64;
    v6 = (void *)v1->f0x20_64;
    v7 = (void *)v1->f0x28_64;
    v8 = (uint64_t)a3 << 3;
    v9 = *(ptr_u *)(v8 + a2->f0x0_64);
    v10 = *(ptr_u *)(v8 + a2->f0x8_64);
    v11 = *(ptr_u *)(v8 + a2->f0x10_64);
    v12 = *(ptr_u *)a4;
    if (v2 != 0) {
        v13 = v2;
        do {
            v14 = *(uint8_t *)v9;
            v15 = v11 + 1;
            v16 = v10 + 1;
            v17 = (uint64_t)*(uint8_t *)v11 << 2;
            v18 = *(uint32_u *)(v6 + v17);
            v19 = (uint64_t)*(uint8_t *)v10 << 2;
            v20 = *(uint32_u *)(v7 + v19);
            v21 = (uint32_t)((int32_t)(*(uint32_u *)(v5 + v19) + *(uint32_u *)(v4 + v17)) >> 16);
            *(uint8_t *)v12 = *(uint8_t *)(v3 + (int32_t)(v14 + v18));
            *(uint8_t *)(v12 + 1) = *(uint8_t *)(v3 + (int32_t)(v14 + v21));
            *(uint8_t *)(v12 + 2) = *(uint8_t *)(v3 + (int32_t)(v14 + v20));
            v22 = *(uint8_t *)(v9 + 1);
            v9 = v9 + 2;
            *(uint8_t *)(v12 + 3) = *(uint8_t *)(v3 + (int32_t)(v22 + v18));
            *(uint8_t *)(v12 + 4) = *(uint8_t *)(v3 + (int32_t)(v22 + v21));
            *(uint8_t *)(v12 + 5) = *(uint8_t *)(v3 + (int32_t)(v22 + v20));
            v12 = v12 + 6;
            v11 = v15;
            v10 = v16;
            v13 = v13 - 1;
        } while (v13 != 0);
        v10 = v16;
        v11 = v15;
    }
    if ((a1->f0x74_8 & 1) != 0) {
        v23 = *(uint8_t *)v9;
        v24 = (uint64_t)*(uint8_t *)v10 << 2;
        v25 = *(uint32_u *)(v7 + v24);
        v26 = (uint64_t)*(uint8_t *)v11 << 2;
        v27 = v23 + (uint64_t)(uint32_t)((int32_t)(*(uint32_u *)(v4 + v26) + *(uint32_u *)(v5 + v24)) >> 16);
        *(uint8_t *)v12 = *(uint8_t *)(v3 + (int32_t)(*(uint32_u *)(v6 + v26) + v23));
        *(uint8_t *)(v12 + 1) = *(uint8_t *)(v3 + v27);
        *(uint8_t *)(v12 + 2) = *(uint8_t *)(v3 + (int32_t)(v23 + v25));
    }
    return;
}
