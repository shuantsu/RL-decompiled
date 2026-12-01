/* sub_14169af30 @ 0x14169af30
 * 490 bytes, 3 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14169b0fe __security_check_cookie
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14169af30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14169af30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169af30_0) == 408, "");

struct s_14169af30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169af30_1) == 96, "");

struct s_14169af30_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169af30_3) == 32, "");

// 0x14169af30 sub_14169af30 (490 bytes)
// likely: that there is no result (heuristic)
void sub_14169af30(struct s_14169af30_0 *a1, struct s_14169af30_1 *a2, void *a3, struct s_14169af30_3 *a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v6, v16, v18, v19, v21, v22, v24, v25, v27;
    void *v3, *v5;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v20, v23, v26;
    uint32_t local_58;
    uint8_t local_54[8];
    uint8_t local_4c[8];
    uint8_t local_44[8];
    uint64_t local_3c;

    v1 = a5;
    v2 = a1->f0x190_64 + 128;
    v3 = a3 + 16;
    v4 = (uint64_t)&local_54[4];
    v5 = (void *)a2->f0x58_64;
    v6 = 2;
    do {
        v7 = *(int16_u *)(v3 - 16) * *(uint32_u *)v5;
        v8 = *(int16_u *)(v3 + 16) * *(uint32_u *)(v5 + 64);
        v9 = *(int16_u *)(v3 + 32) * *(uint32_u *)(v5 + 96);
        v10 = *(uint32_u *)(v5 + 32) * *(int16_u *)v3;
        v11 = (v8 + v7) << 13;
        v12 = (v7 - v8) << 13;
        v13 = (v9 + v10) * 4433;
        v14 = v10 * 6270 + v13;
        v15 = v13 - v9 * 0x3b21;
        *(uint32_u *)(v4 - 8) = v11 + v14;
        *(uint32_u *)(v4 + 16) = v11 - v14;
        *(uint32_u *)(v4 + 8) = v12 - v15;
        *(uint32_u *)v4 = v12 + v15;
        v3 = v3 + 2;
        v4 = v4 + 4;
        v5 = v5 + 4;
        v6 = v6 - 1;
    } while (v6 != 0);
    v16 = *(uint64_u *)local_54;
    v17 = local_58 + 0x8000;
    v18 = a4->f0x0_64 + v1;
    *(uint8_t *)v18 = *(uint8_t *)(((uint32_t)((uint64_t)(uint32_t)(v16 + v17) >> 16) & 0x3ff) + v2);
    v19 = *(uint64_u *)local_4c;
    v20 = *(uint32_u *)&local_54[4] + 0x8000;
    *(uint8_t *)(v18 + 1) = *(uint8_t *)(((uint32_t)((uint64_t)(v17 - (uint32_t)v16) >> 16) & 0x3ff) + v2);
    v21 = a4->f0x8_64 + v1;
    *(uint8_t *)v21 = *(uint8_t *)(((uint32_t)((uint64_t)(uint32_t)(v19 + v20) >> 16) & 0x3ff) + v2);
    v22 = *(uint64_u *)local_44;
    v23 = *(uint32_u *)&local_4c[4] + 0x8000;
    *(uint8_t *)(v21 + 1) = *(uint8_t *)(((uint32_t)((uint64_t)(v20 - (uint32_t)v19) >> 16) & 0x3ff) + v2);
    v24 = a4->f0x10_64 + v1;
    *(uint8_t *)v24 = *(uint8_t *)(((uint32_t)((uint64_t)(uint32_t)(v22 + v23) >> 16) & 0x3ff) + v2);
    v25 = local_3c;
    v26 = *(uint32_u *)&local_44[4] + 0x8000;
    *(uint8_t *)(v24 + 1) = *(uint8_t *)(((uint32_t)((uint64_t)(v23 - (uint32_t)v22) >> 16) & 0x3ff) + v2);
    v27 = a4->f0x18_64 + v1;
    *(uint8_t *)v27 = *(uint8_t *)(((uint32_t)((uint64_t)(uint32_t)(v25 + v26) >> 16) & 0x3ff) + v2);
    *(uint8_t *)(v27 + 1) = *(uint8_t *)(((uint32_t)((uint64_t)(v26 - (uint32_t)v25) >> 16) & 0x3ff) + v2);
    return;
}
