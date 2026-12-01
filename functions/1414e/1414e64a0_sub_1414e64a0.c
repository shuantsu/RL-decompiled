/* sub_1414e64a0 @ 0x1414e64a0
 * 505 bytes, 24 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e64d5 (indirect)
 *   0x1414e64e6 class_14201e418::class_14201e418 (2)
 *   0x1414e6538 (indirect)
 *   0x1414e6548 sub_1414e77a0
 *   0x1414e655c sub_1414f4bf0
 *   0x1414e65b4 sub_1415245a0
 *   0x1414e65f0 (indirect)
 *   0x1414e6600 sub_1414e77a0
 *   0x1414e6611 sub_141508470
 *   0x1414e661d sub_141522040
 *   0x1414e6640 sub_14151f780
 *   0x1414e6663 sub_14151f780
 *   0x1414e667a sub_14151f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201a6a0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414e64a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0x38_32 */

struct s_1414e64a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e64a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e64a0_32) == 240, "");

struct s_1414e64a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e64a0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e64a0_33) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1414e64a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e64a0_34) == 32, "");

struct s_1414e64a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e64a0_35) == 28, "");

struct s_1414e64a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e64a0_36) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e64a0 sub_1414e64a0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_1414e64a0(struct class_14201a6a0 *this)
{
    void *v1, *v5;
    struct class_14201e418 *v2;
    struct class_14201e418 *v3;
    struct s_1414e64a0_32 *v4, *v7;
    struct s_1414e64a0_35 *v6;
    bool v8, v10;
    struct s_1414e64a0_36 *v9;
    uint32_t v11, v12, v13;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x30_64 + 232) + 48);
    v2 = (struct class_14201e418 *)VCALL(v1, 10)(v1, 152, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201e418 *)class_14201e418__ctor_2(v2, this->f0x30_64);
    }
    v4 = (struct s_1414e64a0_32 *)this->f0x30_64;
    v5 = (void *)v3->f0x20_64;
    shadow_0 = 1;
    local_40 = 4;
    *(uint32_u *)local_38 = 0;
    VTCALL(v5, 3)((void *)v3 + 32, v4, *(uint64_u *)(*(uint64_u *)(v4->f0xe8_64 + 40) + 24) + 1552, &local_40, &shadow_0) /* likely */;
    if (local_40 >= 5) {
        sub_1414e77a0(&local_40);
    }
    sub_1414f4bf0(this->f0x30_64, &local_58, 2) /* likely */;
    v6 = (struct s_1414e64a0_35 *)local_58;
    v7 = (struct s_1414e64a0_32 *)this->f0x30_64;
    shadow_0 = 3;
    local_40 = 8;
    local_28 = 0;
    *(ptr_u *)local_38 = v6;
    v8 = v6 == NULL;
    if (!v8) {
        v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
    }
    local_30 = 0;
    v9 = (struct s_1414e64a0_36 *)local_50;
    v10 = v9 == NULL;
    if (!v10) {
        sub_1415245a0(local_38, v9, local_48 & 1);
    }
    VCALL(&v3->f0x20_64, 10)((void *)v3 + 32, (void *)v7 + 232, *(uint64_u *)(*(uint64_u *)(v7->f0xe8_64 + 40) + 24) + 944, &local_40, &shadow_0) /* likely */;
    if (local_40 >= 5) {
        sub_1414e77a0(&local_40);
    }
    if (this->f0x38_32 != 0) {
        sub_141508470(v3, this);
    }
    sub_141522040(this->f0x8_64, v3);
    if ((local_48 & 2) == 0 && !v8) {
        v11 = v6->f0x18_32;
        if ((v11 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v11 - 1;
            sub_14151f780(v6);
        }
    }
    if ((local_48 & 1) == 0 && !v10) {
        v12 = v9->f0x18_32;
        if ((v12 & 0x3ffffff) != 0) {
            v9->f0x18_32 = v12 - 1;
            sub_14151f780(v9);
        }
    }
    v13 = v3->f0x18_32;
    if ((v13 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v13 - 1;
        sub_14151f780(v3);
    }
    return;
}
