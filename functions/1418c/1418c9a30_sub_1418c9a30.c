/* sub_1418c9a30 @ 0x1418c9a30
 * 439 bytes, 21 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c9ad7 (indirect)
 *   0x1418c9ae6 (indirect)
 *   0x1418c9af8 (indirect)
 *   0x1418c9b12 sub_1418d0170
 *   0x1418c9b8c (indirect)
 *   0x1418c9b9c (indirect)
 *   0x1418c9ba8 (indirect)
 *   0x1418c9bbe sub_1418d0170
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418c9a30(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_0) == 152, "");

struct s_1418c9a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418c9a30_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_32) == 32, "");

struct s_1418c9a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_33) == 72, "");

struct s_1418c9a30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1418c9a30_35 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_34) == 56, "");

struct s_1418c9a30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_35) == 33, "");

struct s_1418c9a30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9a30_36) == 33, "");

// 0x1418c9a30 sub_1418c9a30 (439 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c9a30(struct s_1418c9a30_0 *a1)
{
    uint32_t v1, v5, v12, v13, v15, v22;
    struct s_1418c9a30_32 *v2;
    struct s_1418c9a30_33 *v3;
    void *v4, *v8, *v10, *v11, *v17, *v19, *v20, *v21;
    struct s_1418c9a30_34 *v6;
    struct s_1418c9a30_35 *v7;
    uint128_t v9;
    int64_t v14, v23;
    uint64_t v16, v18;

    if ((uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3) != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x88_64 + ((uint64_t)v1 << 3));
            v3 = (struct s_1418c9a30_33 *)v2->f0x0_64;
            if (v3 == NULL) goto continue_b12;
            if ((uint64_t)v3 == 0xffffffffffffffd8) goto continue_b12;
            v4 = (void *)v3->f0x40_64;
            if (v4 == NULL) goto continue_b12;
            if ((uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3) == 0) goto continue_b12;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v2->f0x10_64 + ((uint64_t)v5 << 3));
                v7 = (struct s_1418c9a30_35 *)v6->f0x28_64;
                if (v7->f0x20_8 == 0) goto continue_b11;
                if ((uint32_t)VCALL(v7, 5)(v7) /* likely */ == 1) goto continue_b11;
                v8 = (void *)v6->f0x30_64;
                v9 = VCALL(v8, 6)(v8) /* likely */;
                v10 = (void *)v6->f0x8_64;
                if (v10 == NULL) goto continue_b11;
                v11 = (void *)VCALL(v10, 2)(v10) /* likely */;
                if (v11 != NULL) {
                    sub_1418d0170(a1, (void *)v3 + 40, v4, v11, (uint32_t)v9);
                }
            continue_b11:
                v12 = v5 + 1;
                v5 = v12;
            } while (v5 < (uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3));
        continue_b12:
            v13 = v1 + 1;
            v1 = v13;
        } while (v1 < (uint32_t)((a1->f0x90_64 - a1->f0x88_64) >> 3));
    }
    v14 = a1->f0x18_64 - a1->f0x10_64;
    if ((uint32_t)((uint64_t)v14 >> 5) == 0) {
        return v14 >> 5;
    }
    v15 = 0;
    do {
        v16 = ((uint64_t)v15 << 5) + a1->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(v16 + 8) + 32) != 0) {
            v17 = *(ptr_u *)v16;
            v18 = VCALL(v17, 9)(v17) /* likely */;
            v19 = *(ptr_u *)(v16 + 16);
            v20 = *(ptr_u *)v16;
            v21 = (void *)VCALL(v19, 2)(v19) /* likely */;
            sub_1418d0170(a1, v18 + 40, VCALL(v20, 2)(v20) /* likely */, v21, 0x3f800000);
        }
        v22 = v15 + 1;
        v23 = a1->f0x18_64 - a1->f0x10_64;
        v15 = v22;
    } while (v15 < (uint32_t)((uint64_t)v23 >> 5));
    return v23 >> 5;
}
