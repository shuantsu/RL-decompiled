/* sub_141509dd0 @ 0x141509dd0
 * 477 bytes, 25 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509e3d sub_1415245a0
 *   0x141509e6f sub_141517260
 *   0x141509e80 sub_1414e77a0
 *   0x141509eef (indirect)
 *   0x141509f1f sub_14151f780
 *   0x141509f4d sub_14151f780
 *   0x141509f5f sub_1414e77a0
 *   0x141509f77 sub_1415147e0
 *   0x141509f8b sub_1414e77a0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: void sub_141509dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141509dd0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141509dd0_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_3) == 17, "");

struct s_141509dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141509dd0_35 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_1) == 52, "");

struct s_141509dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_0) == 33, "");

struct s_141509dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141509dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_33) == 28, "");

struct s_141509dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_34) == 28, "");

struct s_141509dd0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509dd0_35) == 1, "");

// 0x141509dd0 sub_141509dd0 (477 bytes)
// likely: that there is no result (heuristic)
void sub_141509dd0(struct s_141509dd0_0 *a1, struct s_141509dd0_1 *a2, uint64_t a3, struct s_141509dd0_3 *a4)
{
    struct s_141509dd0_32 *v1, *v6;
    struct s_1415245a0_1 *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v10, v12, v13;
    uint8_t v7, v8;
    struct s_141509dd0_33 *v9;
    struct s_141509dd0_34 *v11;
    struct s_141509dd0_35 *v14;
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_141509dd0_32 *)a4->f0x0_64;
    local_78 = 8;
    local_60 = 0;
    local_70 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_1415245a0_1 *)a4->f0x8_64;
    local_68 = 0;
    if (v2 != NULL) {
        sub_1415245a0(&local_70, v2, a4->f0x10_8 & 1);
    }
    v3 = (uint32_t)sub_141517260(a2, a1->f0x8_32, a1->f0xc_32, &local_78, a1->f0x10_64, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_8);
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    if (v3 < 0) {
        return;
    }
    v4 = a4->f0x8_64;
    v5 = (a2->f0x30_32 << 5) - 32 + (uint32_t)((a2->f0x8_64 - a2->f0x10_64) >> 5);
    local_78 = 0;
    v6 = (struct s_141509dd0_32 *)a4->f0x0_64;
    local_1c = v5;
    local_50 = (uint64_t)&local_78;
    local_48 = a3;
    local_30 = 0;
    *(uint128_u *)local_40 = 0;
    local_28 = (uint64_t)a2;
    local_20 = v3;
    local_58 = (uint64_t)&g_14201a6a0;
    VCALL(v6, 10)(v6, &local_58, v4, 0) /* likely */;
    v7 = local_30;
    local_58 = (uint64_t)&g_14201a6a0;
    if ((v7 & 2) != 0) {
        v8 = v7;
    } else {
        v9 = *(ptr_u *)local_40;
        if (v9 == NULL) {
            v8 = v7;
        } else {
            v10 = v9->f0x18_32;
            if ((v10 & 0x3ffffff) == 0) {
                v8 = v7;
            } else {
                v9->f0x18_32 = v10 - 1;
                sub_14151f780(v9);
                v8 = local_30;
            }
        }
    }
    *(uint64_u *)local_40 = 0;
    if ((v8 & 1) == 0) {
        v11 = *(ptr_u *)&local_40[8];
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
    }
    v13 = v3;
    while (v13 != 0) {
        v14 = (struct s_141509dd0_35 *)a2->f0x8_64;
        if (v14->f0x0_8 >= 5) {
            sub_1414e77a0(v14);
        }
        a2->f0x8_64 = a2->f0x8_64 - 32;
        if (a2->f0x8_64 < a2->f0x10_64) {
            sub_1415147e0((void *)a2 + 8);
        }
        v13 = v13 - 1;
    }
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    return;
}
