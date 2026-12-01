/* sub_1414e0880 @ 0x1414e0880
 * 433 bytes, 29 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e08d4 (indirect)
 *   0x1414e08e0 (indirect)
 *   0x1414e0901 (indirect)
 *   0x1414e0918 class_14201a680::class_14201a680
 *   0x1414e0960 (indirect)
 *   0x1414e0991 class_14201c868::class_14201c868
 *   0x1414e09e8 sub_14151f780
 *   0x1414e09f8 sub_141522560
 *   0x1414e0a11 sub_1414e77a0
 *   0x1414e0a1e sub_14135f720
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e0880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e0880_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64; /* struct s_1414e0880_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_0) == 32, "");

struct s_1414e0880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_1) == 110, "");

struct s_1414e0880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_32) == 28, "");

struct s_1414e0880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_33) == 8, "");

struct s_1414e0880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e0880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_34) == 240, "");

struct s_1414e0880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_35) == 56, "");

struct class_14201a680; /* likely: a class, its layout is in types.h */

struct class_14201c868; /* likely: a class, its layout is in types.h */

struct s_1414e0880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e0880_36) == 28, "");

// 0x1414e0880 sub_1414e0880 (433 bytes)
// likely: that there is no result (heuristic)
void sub_1414e0880(struct s_1414e0880_0 *a1, struct s_1414e0880_1 *a2)
{
    struct s_1414e0880_32 *v1;
    void *v2, *v5;
    struct s_1414e0880_33 *v3;
    struct s_1414e0880_34 *v4;
    struct class_14201a680 *v6;
    struct class_14201a680 *v7;
    uint32_t v8, v9, v13;
    struct class_14201c868 *v10;
    struct s_1414e0880_36 *v11;
    bool v12;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;

    v1 = (struct s_1414e0880_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_32 == 0) {
        return;
    }
    if (*(uint8_t *)v1->f0x10_64 == 0) {
        return;
    }
    if (a2 != NULL) {
        v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v3 = (struct s_1414e0880_33 *)VCALL(v2, 1)(v2) /* likely */;
    } else {
        v3 = NULL;
    }
    v4 = (struct s_1414e0880_34 *)VCALL(v3, 30)(v3) /* likely */;
    v5 = *(ptr_u *)(v4->f0xe8_64 + 48);
    v6 = (struct class_14201a680 *)VCALL(v5, 10)(v5, 64, 0) /* likely */;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct class_14201a680 *)class_14201a680__ctor(v6, (void *)v4 + 232, a1->f0x18_64);
    }
    v8 = a1->f0x0_32;
    if (v8 == 1) {
        v9 = 4;
    } else if (v8 == 4) {
        v9 = 4;
    } else if (v8 == 512) {
        v9 = 4;
    } else if (v8 != 0x40000) {
        v9 = 3;
    } else {
        v9 = 4;
    }
    v10 = (struct class_14201c868 *)VCALL(v5, 10)(v5, 208, 0) /* likely */;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1414e0880_36 *)class_14201c868__ctor(v10, v4, v7, 0, *(uint32_u *)(a1->f0x18_64 + 24), 0, v9);
    }
    local_38 = 8;
    local_20 = 0;
    local_30 = (uint64_t)v11;
    v12 = v11 == NULL;
    if (!v12) {
        v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
    }
    local_28 = 0;
    if (!v12) {
        v13 = v11->f0x18_32;
        if ((v13 & 0x3ffffff) != 0) {
            v11->f0x18_32 = v13 - 1;
            sub_14151f780(v11);
        }
    }
    sub_141522560(v3, a1, &local_38);
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    return;
}
