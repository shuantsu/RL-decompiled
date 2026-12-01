/* sub_1414f33d0 @ 0x1414f33d0
 * 701 bytes, 17 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f3415 sub_1413c4ca0
 *   0x1414f3431 (indirect)
 *   0x1414f343e sub_1413c5580
 *   0x1414f3463 sub_1413c4ca0
 *   0x1414f3480 (indirect)
 *   0x1414f348d sub_1413c5580
 *   0x1414f34b2 sub_1413c4ca0
 *   0x1414f34cf (indirect)
 *   0x1414f34dc sub_1413c5580
 *   0x1414f3501 sub_1413c4ca0
 *   0x1414f351e (indirect)
 *   0x1414f352b sub_1413c5580
 *   0x1414f3550 sub_1413c4ca0
 *   0x1414f3570 (indirect)
 *   0x1414f357d sub_1413c5580
 *   0x1414f35a2 sub_1413c4ca0
 *   0x1414f35c2 (indirect)
 *   0x1414f35cf sub_1413c5580
 *   0x1414f35f4 sub_1413c4ca0
 *   0x1414f3614 (indirect)
 *   0x1414f3621 sub_1413c5580
 *   0x1414f3646 sub_1413c4ca0
 *   0x1414f3666 (indirect)
 *   0x1414f3673 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021f28 "redMultiplier"
 *   0x142021f38 "greenMultiplier"
 *   0x142021f48 "blueMultiplier"
 *   0x142021f58 "alphaMultiplier"
 *   0x142021f68 "redOffset"
 *   0x142021f78 "greenOffset"
 *   0x142021f88 "blueOffset"
 *   0x142021f98 "alphaOffset"
 * interface:
 *   signature: void sub_1414f33d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f33d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f33d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_0) == 240, "");

struct s_1414f33d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_1) == 40, "");

struct s_1414f33d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f33d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_32) == 48, "");

struct s_1414f33d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f33d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_33) == 32, "");

struct s_1414f33d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f33d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_35) == 28, "");

struct s_1414f33d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_36) == 28, "");

struct s_1414f33d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_37) == 28, "");

struct s_1414f33d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_38) == 28, "");

struct s_1414f33d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_39) == 28, "");

struct s_1414f33d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_40) == 28, "");

struct s_1414f33d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_41) == 28, "");

struct s_1414f33d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_42) == 28, "");

struct s_1414f33d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_43) == 28, "");

struct s_1414f33d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_44) == 28, "");

struct s_1414f33d0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_45) == 28, "");

struct s_1414f33d0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_46) == 28, "");

struct s_1414f33d0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_47) == 28, "");

struct s_1414f33d0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_48) == 28, "");

struct s_1414f33d0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_49) == 28, "");

struct s_1414f33d0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f33d0_50) == 28, "");

// 0x1414f33d0 sub_1414f33d0 (701 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1414f33d0(struct s_1414f33d0_0 *a1, struct s_1414f33d0_1 *a2, uint64_t a3)
{
    struct s_1414f33d0_35 *v1;
    struct s_1414f33d0_36 *v2;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24;
    struct s_1414f33d0_37 *v4;
    struct s_1414f33d0_38 *v5;
    struct s_1414f33d0_39 *v7;
    struct s_1414f33d0_40 *v8;
    struct s_1414f33d0_41 *v10;
    struct s_1414f33d0_42 *v11;
    struct s_1414f33d0_43 *v13;
    struct s_1414f33d0_44 *v14;
    struct s_1414f33d0_45 *v16;
    struct s_1414f33d0_46 *v17;
    struct s_1414f33d0_47 *v19;
    struct s_1414f33d0_48 *v20;
    struct s_1414f33d0_49 *v22;
    struct s_1414f33d0_50 *v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f33d0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "redMultiplier", 13, 0);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3) /* likely */;
    v2 = (struct s_1414f33d0_36 *)shadow_0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_1414f33d0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "greenMultiplier", 15, 0);
    shadow_0 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 32) /* likely */;
    v5 = (struct s_1414f33d0_38 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    v7 = (struct s_1414f33d0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "blueMultiplier", 14, 0);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 64) /* likely */;
    v8 = (struct s_1414f33d0_40 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    v10 = (struct s_1414f33d0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "alphaMultiplier", 15, 0);
    shadow_0 = (uint64_t)v10;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 96) /* likely */;
    v11 = (struct s_1414f33d0_42 *)shadow_0;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = (struct s_1414f33d0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "redOffset", 9, 0);
    shadow_0 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 128) /* likely */;
    v14 = (struct s_1414f33d0_44 *)shadow_0;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    v16 = (struct s_1414f33d0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "greenOffset", 11, 0);
    shadow_0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 160) /* likely */;
    v17 = (struct s_1414f33d0_46 *)shadow_0;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    v19 = (struct s_1414f33d0_47 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "blueOffset", 10, 0);
    shadow_0 = (uint64_t)v19;
    v19->f0x18_32 = v19->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 192) /* likely */;
    v20 = (struct s_1414f33d0_48 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    v22 = (struct s_1414f33d0_49 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), "alphaOffset", 11, 0);
    shadow_0 = (uint64_t)v22;
    v22->f0x18_32 = v22->f0x18_32 + 1;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, &shadow_0, a3 + 224) /* likely */;
    v23 = (struct s_1414f33d0_50 *)shadow_0;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    return;
}
