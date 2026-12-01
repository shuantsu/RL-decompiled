/* sub_1414f2130 @ 0x1414f2130
 * 515 bytes, 34 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f217f sub_141521110
 *   0x1414f21e1 sub_1414e77a0
 *   0x1414f224f (indirect)
 *   0x1414f2282 sub_14151f780
 *   0x1414f22b3 sub_14151f780
 *   0x1414f22ed sub_14151f780
 *   0x1414f2320 sub_14151f780
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: i8@rax sub_1414f2130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414f2130_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414f2130_33 * */
    uint64_t f0x10_64; /* struct s_1414f2130_32 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_0) == 25, "");

struct s_1414f2130_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_1) == 1, "");

struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_1414f2130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_32) == 28, "");

struct s_1414f2130_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_33) == 28, "");

struct s_1414f2130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_34) == 28, "");

struct s_1414f2130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2130_35) == 28, "");

// 0x1414f2130 sub_1414f2130 (515 bytes)
// likely: the result (heuristic)
int8_t sub_1414f2130(struct s_1414f2130_0 *a1, struct s_1414f2130_1 *a2, void *a3, struct s_141521110_2 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v4, v7, v9, v10;
    struct s_1414f2130_33 *v2;
    struct s_1414f2130_32 *v3;
    bool v5, v6;
    uint64_t v8;
    struct s_1414f2130_34 *v11;
    uint32_t v12, v14, v15, v16;
    struct s_1414f2130_35 *v13;
    uint8_t local_88[16];
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x0_8;
    if (v1 == 8) {
        v2 = (struct s_1414f2130_33 *)a1->f0x8_64;
        if (v2 != NULL) {
            v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
        }
        v3 = (struct s_1414f2130_32 *)a1->f0x10_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (a1->f0x18_8 & 1) != 0;
            v4 = v5;
            if (!v5) {
                v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            }
        }
    } else if (v1 == 11) {
        sub_141521110(a1, local_88, a4);
        v2 = *(ptr_u *)local_88;
        v3 = *(ptr_u *)&local_88[8];
        v4 = local_78;
    } else {
        *(uint128_u *)local_88 = 0;
        v2 = *(ptr_u *)local_88;
        v3 = *(ptr_u *)&local_88[8];
        v4 = 0;
    }
    if (a2 != NULL) {
        sub_1414e77a0(a2);
        a2->f0x0_8 = 0;
    }
    v6 = v2 == NULL;
    if (v6) {
        v7 = 0;
    } else {
        v8 = a7;
        local_38 = a5;
        local_34 = a6;
        local_68 = (uint64_t)a2;
        local_60 = (uint64_t)a3;
        local_48 = 0;
        *(uint128_u *)local_58 = 0;
        local_40 = (uint64_t)a4;
        local_70 = (uint64_t)&g_14201a6a0;
        VCALL(v2, 10)(v2, &local_70, v3, v8) /* likely */;
        v9 = local_48;
        local_70 = (uint64_t)&g_14201a6a0;
        if ((v9 & 2) != 0) {
            v10 = v9;
        } else {
            v11 = *(ptr_u *)local_58;
            if (v11 == NULL) {
                v10 = v9;
            } else {
                v12 = v11->f0x18_32;
                if ((v12 & 0x3ffffff) == 0) {
                    v10 = v9;
                } else {
                    v11->f0x18_32 = v12 - 1;
                    sub_14151f780(v11);
                    v10 = local_48;
                }
            }
        }
        *(uint64_u *)local_58 = 0;
        if ((v10 & 1) == 0) {
            v13 = *(ptr_u *)&local_58[8];
            if (v13 != NULL) {
                v14 = v13->f0x18_32;
                if ((v14 & 0x3ffffff) != 0) {
                    v13->f0x18_32 = v14 - 1;
                    sub_14151f780(v13);
                }
            }
        }
        v7 = 1;
    }
    if ((v4 & 2) == 0 && !v6) {
        v15 = v2->f0x18_32;
        if ((v15 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v15 - 1;
            sub_14151f780(v2);
        }
    }
    if ((v4 & 1) == 0 && v3 != NULL) {
        v16 = v3->f0x18_32;
        if ((v16 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v16 - 1;
            sub_14151f780(v3);
        }
    }
    return v7;
}
