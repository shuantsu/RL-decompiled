/* sub_141696d60 @ 0x141696d60
 * 603 bytes, 7 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141696d60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141696d60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[116];
            uint8_t f0x74_8;
            uint8_t _pad_0x75[283];
            uint64_t f0x190_64; /* pointer */
            uint8_t _pad_0x198[192];
            uint64_t f0x258_64; /* struct s_141696d60_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696d60_0) == 608, "");

struct s_141696d60_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696d60_3) == 16, "");

struct s_141696d60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696d60_1) == 24, "");

struct s_141696d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696d60_32) == 64, "");

// 0x141696d60 sub_141696d60 (603 bytes)
// likely: that there is no result (heuristic)
void sub_141696d60(struct s_141696d60_0 *a1, struct s_141696d60_1 *a2, uint32_t a3, struct s_141696d60_3 *a4)
{
    struct s_141696d60_32 *v1;
    void *v2, *v3, *v4, *v5, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18, *v19;
    uint32_t v6, v15, v17;
    uint64_t v8, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = (struct s_141696d60_32 *)a1->f0x258_64;
    v2 = (void *)a1->f0x190_64;
    v3 = (void *)a2->f0x0_64;
    v4 = (void *)v1->f0x20_64;
    v5 = (void *)v1->f0x28_64;
    v6 = a3 << 1;
    v7 = (void *)v1->f0x30_64;
    v8 = (uint64_t)a3 << 3;
    v9 = (void *)a4->f0x0_64;
    v10 = *(ptr_u *)(v3 + ((uint64_t)v6 << 3));
    v11 = *(ptr_u *)(v3 + ((uint64_t)(v6 + 1) << 3));
    v12 = (void *)v1->f0x38_64;
    v13 = *(ptr_u *)(v8 + a2->f0x8_64);
    v14 = (void *)a4->f0x8_64;
    v15 = a1->f0x74_32 >> 1;
    v16 = *(ptr_u *)(v8 + a2->f0x10_64);
    if (v15 != 0) {
        v17 = v15;
        do {
            v18 = v13 + 1;
            v19 = v16 + 1;
            v20 = (uint64_t)*(uint8_t *)v16 << 2;
            v21 = *(uint32_u *)(v4 + v20);
            v22 = (uint64_t)*(uint8_t *)v13 << 2;
            v23 = *(uint8_t *)v10;
            v24 = (uint32_t)((int32_t)(*(uint32_u *)(v12 + v22) + *(uint32_u *)(v7 + v20)) >> 16);
            v25 = *(uint32_u *)(v5 + v22);
            *(uint8_t *)v9 = *(uint8_t *)(v2 + (int32_t)(v23 + v21));
            *(uint8_t *)(v9 + 1) = *(uint8_t *)(v2 + (int32_t)(v23 + v24));
            *(uint8_t *)(v9 + 2) = *(uint8_t *)(v2 + (int32_t)(v23 + v25));
            v26 = *(uint8_t *)(v10 + 1);
            v10 = v10 + 2;
            *(uint8_t *)(v9 + 3) = *(uint8_t *)(v2 + (int32_t)(v26 + v21));
            *(uint8_t *)(v9 + 4) = *(uint8_t *)(v2 + (int32_t)(v26 + v24));
            *(uint8_t *)(v9 + 5) = *(uint8_t *)(v2 + (int32_t)(v26 + v25));
            v9 = v9 + 6;
            v27 = *(uint8_t *)v11;
            *(uint8_t *)v14 = *(uint8_t *)(v2 + (int32_t)(v27 + v21));
            *(uint8_t *)(v14 + 1) = *(uint8_t *)(v2 + (int32_t)(v27 + v24));
            *(uint8_t *)(v14 + 2) = *(uint8_t *)(v2 + (int32_t)(v27 + v25));
            v28 = *(uint8_t *)(v11 + 1);
            v11 = v11 + 2;
            *(uint8_t *)(v14 + 3) = *(uint8_t *)(v2 + (int32_t)(v28 + v21));
            *(uint8_t *)(v14 + 4) = *(uint8_t *)(v2 + (int32_t)(v28 + v24));
            *(uint8_t *)(v14 + 5) = *(uint8_t *)(v2 + (int32_t)(v28 + v25));
            v14 = v14 + 6;
            v13 = v18;
            v16 = v19;
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = v19;
        v13 = v18;
    }
    if ((a1->f0x74_8 & 1) != 0) {
        v29 = (uint64_t)*(uint8_t *)v16 << 2;
        v30 = *(uint32_u *)(v4 + v29);
        v31 = (uint64_t)*(uint8_t *)v13 << 2;
        v32 = *(uint8_t *)v10;
        v33 = (uint32_t)((int32_t)(*(uint32_u *)(v12 + v31) + *(uint32_u *)(v7 + v29)) >> 16);
        v34 = *(uint32_u *)(v5 + v31);
        *(uint8_t *)v9 = *(uint8_t *)(v2 + (int32_t)(v32 + v30));
        *(uint8_t *)(v9 + 1) = *(uint8_t *)(v2 + (int32_t)(v32 + v33));
        *(uint8_t *)(v9 + 2) = *(uint8_t *)(v2 + (int32_t)(v32 + v34));
        v35 = *(uint8_t *)v11;
        *(uint8_t *)v14 = *(uint8_t *)(v2 + (int32_t)(v35 + v30));
        *(uint8_t *)(v14 + 1) = *(uint8_t *)(v2 + (int32_t)(v35 + v33));
        *(uint8_t *)(v14 + 2) = *(uint8_t *)(v2 + (int32_t)(v35 + v34));
    }
    return;
}
