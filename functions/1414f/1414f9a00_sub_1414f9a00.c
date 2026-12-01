/* sub_1414f9a00 @ 0x1414f9a00
 * 589 bytes, 39 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f9a22 (indirect)
 *   0x1414f9a3d sub_1414fd6f0
 *   0x1414f9ad5 sub_141517940
 *   0x1414f9af3 sub_1414e77a0
 *   0x1414f9b57 (indirect)
 *   0x1414f9b82 sub_14151f780
 *   0x1414f9bb3 sub_14151f780
 *   0x1414f9bc0 sub_1414e77a0
 *   0x1414f9bd5 sub_1415147e0
 *   0x1414f9bfd sub_14151f780
 *   0x1414f9c30 sub_14151f780
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i8@rax sub_1414f9a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f9a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414f9a00_34 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_0) == 52, "");

struct s_1414f9a00_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414f9a00_32 * */
    uint64_t f0x10_64; /* struct s_1414f9a00_33 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_3) == 25, "");

struct s_1414f9a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_32) == 28, "");

struct s_1414f9a00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_33) == 28, "");

struct s_1414f9a00_34 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414f9a00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_34) == 16, "");

struct s_1414f9a00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_35) == 28, "");

struct s_1414f9a00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_36) == 28, "");

struct s_1414f9a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f9a00_37) == 28, "");

// 0x1414f9a00 sub_1414f9a00 (589 bytes)
// likely: the result (heuristic)
int8_t sub_1414f9a00(struct s_1414f9a00_0 *a1, void *a2, void *a3, struct s_1414f9a00_3 *a4)
{
    uint64_t v1;
    struct s_1414f9a00_32 *v2;
    bool v3, v6;
    struct s_1414f9a00_33 *v4;
    uint8_t v5, v7, v11, v12;
    struct s_1414f9a00_34 *v8, *v17;
    struct s_1414f9a00_35 *v9;
    void *v10;
    struct s_1414f9a00_36 *v13;
    uint32_t v14, v16, v18, v19;
    struct s_1414f9a00_37 *v15;
    uint64_t local_68;
    uint8_t local_50[16];
    uint8_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = VCALL(a2, 4)(a2, a1) /* likely */;
    if ((uint8_t)v1 != 0 && a4->f0x0_8 == 9) {
        sub_1414fd6f0(a4, a1, a2, a4);
        return v1;
    }
    if (a4->f0x0_8 != 12) {
        return v1;
    }
    v2 = (struct s_1414f9a00_32 *)a4->f0x8_64;
    v3 = v2 == NULL;
    if (!v3) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
    }
    v4 = (struct s_1414f9a00_33 *)a4->f0x10_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (a4->f0x18_8 & 1) != 0;
        v5 = v6;
        if (!v6) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    if (v3) {
        v7 = 0;
    } else {
        a1->f0x8_64 = a1->f0x8_64 + 32;
        if (a1->f0x8_64 >= a1->f0x18_64) {
            sub_141517940((void *)a1 + 8);
        }
        v8 = (struct s_1414f9a00_34 *)a1->f0x8_64;
        if (v8 != NULL) {
            v8->f0x0_8 = 5;
            v9 = *(ptr_u *)a3;
            v8->f0x8_64 = (uint64_t)v9;
            v9->f0x18_32 = v9->f0x18_32 + 1;
        }
        sub_1414e77a0(a4);
        a4->f0x0_8 = 0;
        v10 = (void *)v2->f0x0_64;
        local_2c = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
        local_40 = 0;
        *(uint128_u *)local_50 = 0;
        local_38 = (uint64_t)a1;
        local_30 = 1;
        VTCALL(v10, 10)(v2, &local_68, v4, 0, &g_14201a6a0, a4, a2) /* likely */;
        v11 = local_40;
        local_68 = (uint64_t)&g_14201a6a0;
        if ((v11 & 2) != 0) {
            v12 = v11;
        } else {
            v13 = *(ptr_u *)local_50;
            if (v13 == NULL) {
                v12 = v11;
            } else {
                v14 = v13->f0x18_32;
                if ((v14 & 0x3ffffff) == 0) {
                    v12 = v11;
                } else {
                    v13->f0x18_32 = v14 - 1;
                    sub_14151f780(v13);
                    v12 = local_40;
                }
            }
        }
        *(uint64_u *)local_50 = 0;
        if ((v12 & 1) == 0) {
            v15 = *(ptr_u *)&local_50[8];
            if (v15 != NULL) {
                v16 = v15->f0x18_32;
                if ((v16 & 0x3ffffff) != 0) {
                    v15->f0x18_32 = v16 - 1;
                    sub_14151f780(v15);
                }
            }
        }
        v17 = (struct s_1414f9a00_34 *)a1->f0x8_64;
        if (v17->f0x0_8 >= 5) {
            sub_1414e77a0(v17);
        }
        a1->f0x8_64 = a1->f0x8_64 - 32;
        if (a1->f0x8_64 < a1->f0x10_64) {
            sub_1415147e0((void *)a1 + 8);
        }
        v7 = 1;
    }
    if ((v5 & 2) == 0 && !v3) {
        v18 = v2->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v18 - 1;
            sub_14151f780(v2);
        }
    }
    if ((v5 & 1) == 0 && v4 != NULL) {
        v19 = v4->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v19 - 1;
            sub_14151f780(v4);
        }
    }
    return v7;
}
