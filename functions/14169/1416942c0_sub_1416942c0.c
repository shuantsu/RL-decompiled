/* sub_1416942c0 @ 0x1416942c0
 * 457 bytes, 9 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416942c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416942c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416942c0_1) == 32, "");

struct s_1416942c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[280];
    uint64_t f0x190_64; /* pointer */
    uint8_t _pad_0x198[200];
    uint64_t f0x260_64; /* struct s_1416942c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416942c0_0) == 616, "");

struct s_1416942c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416942c0_32) == 48, "");

// 0x1416942c0 sub_1416942c0 (457 bytes)
// likely: that there is no result (heuristic)
void sub_1416942c0(struct s_1416942c0_0 *a1, struct s_1416942c0_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    struct s_1416942c0_32 *v1;
    uint32_t v2, v19;
    void *v3, *v4, *v6, *v7, *v8, *v10, *v16, *v17, *v20;
    int32_t v5, v9;
    uint64_t v11, v12, v13, v14, v15, v18, v21, v22;

    v1 = (struct s_1416942c0_32 *)a1->f0x260_64;
    v2 = a1->f0x74_32;
    v3 = (void *)a1->f0x190_64;
    v4 = (void *)v1->f0x10_64;
    v5 = a5 - 1;
    v6 = (void *)v1->f0x18_64;
    v7 = (void *)v1->f0x20_64;
    v8 = (void *)v1->f0x28_64;
    if (v5 < 0) {
        return;
    }
    v9 = v5;
    do {
        v10 = *(ptr_u *)a4;
        v11 = (uint64_t)(uint32_t)a3 << 3;
        v12 = *(uint64_u *)(v11 + a2->f0x10_64);
        v13 = *(uint64_u *)(v11 + a2->f0x0_64);
        v14 = *(uint64_u *)(v11 + a2->f0x18_64);
        v15 = *(uint64_u *)(v11 + a2->f0x8_64);
        if (v2 == 0) goto continue_b6;
        v16 = (void *)v15;
        v17 = v10 + 2;
        v18 = v2;
        do {
            v19 = *(uint8_t *)(v16 + (v13 - v15));
            v20 = v16 + 1;
            v21 = (uint64_t)*(uint8_t *)(v16 + (v12 - v15)) << 2;
            v22 = (uint64_t)*(uint8_t *)v16 << 2;
            *(uint8_t *)(v17 - 2) = *(uint8_t *)(v3 + (int32_t)(255 - *(uint32_u *)(v4 + v21) - v19));
            *(uint8_t *)(v17 - 1) = *(uint8_t *)(v3 + (int32_t)(255 - ((int32_t)(*(uint32_u *)(v7 + v21) + *(uint32_u *)(v8 + v22)) >> 16) - v19));
            *(uint8_t *)v17 = *(uint8_t *)(v3 + (int32_t)(255 - *(uint32_u *)(v6 + v22) - v19));
            *(uint8_t *)(v17 + 1) = *(uint8_t *)(v20 + (v14 - v15) - 1);
            v16 = v20;
            v17 = v17 + 4;
            v18 = v18 - 1;
        } while (v18 != 0);
        v9 = v5;
    continue_b6:
        v5 = v9 - 1;
        a4 = a4 + 8;
        a3 = (uint32_t)a3 + 1;
        v9 = v5;
    } while (v9 > -1);
    return;
}
