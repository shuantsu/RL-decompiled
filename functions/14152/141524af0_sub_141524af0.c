/* sub_141524af0 @ 0x141524af0
 * 801 bytes, 25 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524b3e sub_1413c4ca0
 *   0x141524b64 (indirect)
 *   0x141524b71 sub_1413c5580
 *   0x141524b80 sub_1414e77a0
 *   0x141524bba sub_1413c4ca0
 *   0x141524be0 (indirect)
 *   0x141524bed sub_1413c5580
 *   0x141524bfc sub_1414e77a0
 *   0x141524c36 sub_1413c4ca0
 *   0x141524c5c (indirect)
 *   0x141524c69 sub_1413c5580
 *   0x141524c78 sub_1414e77a0
 *   0x141524cb2 sub_1413c4ca0
 *   0x141524cd8 (indirect)
 *   0x141524ce5 sub_1413c5580
 *   0x141524cf4 sub_1414e77a0
 *   0x141524d36 sub_1413c4ca0
 *   0x141524d5c (indirect)
 *   0x141524d69 sub_1413c5580
 *   0x141524d78 sub_1414e77a0
 *   0x141524dba sub_1413c4ca0
 *   0x141524de0 (indirect)
 *   0x141524ded sub_1413c5580
 *   0x141524dfc sub_1414e77a0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x142022594 "tx"
 *   0x142022598 "ty"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x1420216cc g_1420216cc arg
 *   0x1420216d4 g_1420216d4 arg
 *   0x142022590 g_142022590 arg
 * interface:
 *   signature: void sub_141524af0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141524af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_0) == 40, "");

struct s_141524af0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_2) == 32, "");

struct s_141524af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141524af0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_32) == 48, "");

struct s_141524af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141524af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_33) == 32, "");

struct s_141524af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141524af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_35) == 28, "");

struct s_141524af0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_36) == 28, "");

struct s_141524af0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_37) == 28, "");

struct s_141524af0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_38) == 28, "");

struct s_141524af0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_39) == 28, "");

struct s_141524af0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_40) == 28, "");

struct s_141524af0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_41) == 28, "");

struct s_141524af0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_42) == 28, "");

struct s_141524af0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_43) == 28, "");

struct s_141524af0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_44) == 28, "");

struct s_141524af0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_45) == 28, "");

struct s_141524af0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524af0_46) == 28, "");

// 0x141524af0 sub_141524af0 (801 bytes)
// likely: that there is no result (heuristic)
void sub_141524af0(struct s_141524af0_0 *a1, void *a2, struct s_141524af0_2 *a3)
{
    struct s_141524af0_32 *v1, *v6, *v11, *v16, *v21, *v26;
    uint32_t v2, v5, v7, v10, v12, v15, v17, v20, v22, v25, v27, v30;
    struct s_141524af0_35 *v3;
    struct s_141524af0_36 *v4;
    struct s_141524af0_37 *v8;
    struct s_141524af0_38 *v9;
    struct s_141524af0_39 *v13;
    struct s_141524af0_40 *v14;
    struct s_141524af0_41 *v18;
    struct s_141524af0_42 *v19;
    struct s_141524af0_43 *v23;
    struct s_141524af0_44 *v24;
    struct s_141524af0_45 *v28;
    struct s_141524af0_46 *v29;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    v2 = a3->f0x0_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = v_fconvert32to64x2((uint64_t)v2);
    v3 = (struct s_141524af0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 24) + 1560), &g_142015fb8, 1, 0);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v4 = (struct s_141524af0_36 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v6 = *(ptr_u *)a2;
    v7 = a3->f0x10_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = v_fconvert32to64x2((uint64_t)v7);
    v8 = (struct s_141524af0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v6->f0x28_64 + 24) + 1560), &g_1420216d4, 1, 0);
    shadow_1 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v9 = (struct s_141524af0_38 *)shadow_1;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v11 = *(ptr_u *)a2;
    v12 = a3->f0x4_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = v_fconvert32to64x2((uint64_t)v12);
    v13 = (struct s_141524af0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v11->f0x28_64 + 24) + 1560), &g_142022590, 1, 0);
    shadow_1 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v14 = (struct s_141524af0_40 *)shadow_1;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v16 = *(ptr_u *)a2;
    v17 = a3->f0x14_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = v_fconvert32to64x2((uint64_t)v17);
    v18 = (struct s_141524af0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v16->f0x28_64 + 24) + 1560), &g_1420216cc, 1, 0);
    shadow_1 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v19 = (struct s_141524af0_42 *)shadow_1;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v21 = *(ptr_u *)a2;
    v22 = a3->f0xc_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v22)) * 0.05);
    v23 = (struct s_141524af0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v21->f0x28_64 + 24) + 1560), "tx", 2, 0);
    shadow_1 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v24 = (struct s_141524af0_44 *)shadow_1;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    v26 = *(ptr_u *)a2;
    v27 = a3->f0x1c_32;
    local_38 = 3;
    shadow_0 = 0;
    local_30 = as_u64(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v27)) * 0.05);
    v28 = (struct s_141524af0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(v26->f0x28_64 + 24) + 1560), "ty", 2, 0);
    shadow_1 = (uint64_t)v28;
    v28->f0x18_32 = v28->f0x18_32 + 1;
    VCALL(&a1->f0x20_64, 10)((void *)a1 + 32, a2, &shadow_1, &local_38, &shadow_0) /* likely */;
    v29 = (struct s_141524af0_46 *)shadow_1;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_1413c5580(v29);
    }
    if (local_38 >= 5) {
        sub_1414e77a0(&local_38);
    }
    return;
}
