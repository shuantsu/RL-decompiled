/* sub_1414f6220 @ 0x1414f6220
 * 826 bytes, 31 blocks, 215 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f6263 sub_1413c4ca0
 *   0x1414f627f (indirect)
 *   0x1414f6290 sub_1413c5580
 *   0x1414f62ac sub_1414d8df0
 *   0x1414f62bb sub_1414e77a0
 *   0x1414f62e0 sub_1413c4ca0
 *   0x1414f62fd (indirect)
 *   0x1414f630e sub_1413c5580
 *   0x1414f632b sub_1414d8df0
 *   0x1414f633a sub_1414e77a0
 *   0x1414f635f sub_1413c4ca0
 *   0x1414f637c (indirect)
 *   0x1414f638d sub_1413c5580
 *   0x1414f63a7 sub_1414d8df0
 *   0x1414f63b6 sub_1414e77a0
 *   0x1414f63db sub_1413c4ca0
 *   0x1414f63f8 (indirect)
 *   0x1414f6409 sub_1413c5580
 *   0x1414f6426 sub_1414d8df0
 *   0x1414f6435 sub_1414e77a0
 *   0x1414f645a sub_1413c4ca0
 *   0x1414f647a (indirect)
 *   0x1414f648b sub_1413c5580
 *   0x1414f64a8 sub_1414d8df0
 *   0x1414f64b7 sub_1414e77a0
 *   0x1414f64dc sub_1413c4ca0
 *   0x1414f64fc (indirect)
 *   0x1414f650c sub_1413c5580
 *   0x1414f6529 sub_1414d8df0
 *   0x1414f6538 sub_1414e77a0
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022594 "tx"
 *   0x142022598 "ty"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x1420216cc g_1420216cc arg
 *   0x1420216d4 g_1420216d4 arg
 *   0x142022590 g_142022590 arg
 * interface:
 *   signature: i64@rax sub_1414f6220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f6220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_0) == 40, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f6220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f6220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_32) == 48, "");

struct s_1414f6220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f6220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_33) == 32, "");

struct s_1414f6220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f6220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_35) == 28, "");

struct s_1414f6220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_36) == 28, "");

struct s_1414f6220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_37) == 28, "");

struct s_1414f6220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_38) == 28, "");

struct s_1414f6220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_39) == 28, "");

struct s_1414f6220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_40) == 28, "");

struct s_1414f6220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_41) == 28, "");

struct s_1414f6220_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_42) == 28, "");

struct s_1414f6220_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_43) == 28, "");

struct s_1414f6220_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_44) == 28, "");

struct s_1414f6220_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_45) == 28, "");

struct s_1414f6220_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f6220_46) == 28, "");

// 0x1414f6220 sub_1414f6220 (826 bytes)
// likely: the result (heuristic)
struct s_1414d8df0_0 *sub_1414f6220(struct s_1414f6220_0 *a1, void *a2, struct s_1414d8df0_0 *a3)
{
    struct s_1414f6220_35 *v1;
    uint64_t v2, v7, v12, v17, v22, v27;
    struct s_1414f6220_36 *v3;
    uint32_t v4, v9, v14, v19, v24, v29;
    struct s_1414f6220_37 *v5;
    void *v6, *v11, *v16, *v21, *v26;
    struct s_1414f6220_38 *v8;
    struct s_1414f6220_39 *v10;
    struct s_1414f6220_40 *v13;
    struct s_1414f6220_41 *v15;
    struct s_1414f6220_42 *v18;
    struct s_1414f6220_43 *v20;
    struct s_1414f6220_44 *v23;
    struct s_1414f6220_45 *v25;
    struct s_1414f6220_46 *v28;
    uint8_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414f6220_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), &g_142015fb8, 1, 0);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, a3) /* likely */;
    v3 = (struct s_1414f6220_36 *)shadow_0;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    if ((uint8_t)v2 == 0) {
        local_48 = 4;
        local_40 = 1;
        sub_1414d8df0(a3, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    v5 = (struct s_1414f6220_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), &g_1420216d4, 1, 0);
    shadow_0 = (uint64_t)v5;
    v6 = (void *)a3 + 32;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v7 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, v6) /* likely */;
    v8 = (struct s_1414f6220_38 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    if ((uint8_t)v7 == 0) {
        local_48 = 4;
        local_40 = 0;
        sub_1414d8df0(v6, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    v10 = (struct s_1414f6220_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), &g_142022590, 1, 0);
    shadow_0 = (uint64_t)v10;
    v11 = (void *)a3 + 64;
    v10->f0x18_32 = v10->f0x18_32 + 1;
    v12 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, v11) /* likely */;
    v13 = (struct s_1414f6220_40 *)shadow_0;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    if ((uint8_t)v12 == 0) {
        local_48 = 4;
        local_40 = 0;
        sub_1414d8df0(v11, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    v15 = (struct s_1414f6220_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), &g_1420216cc, 1, 0);
    shadow_0 = (uint64_t)v15;
    v16 = (void *)a3 + 96;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    v17 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, v16) /* likely */;
    v18 = (struct s_1414f6220_42 *)shadow_0;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    if ((uint8_t)v17 == 0) {
        local_48 = 4;
        local_40 = 1;
        sub_1414d8df0(v16, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    v20 = (struct s_1414f6220_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), "tx", 2, 0);
    shadow_0 = (uint64_t)v20;
    v21 = (void *)a3 + 128;
    v20->f0x18_32 = v20->f0x18_32 + 1;
    v22 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, v21) /* likely */;
    v23 = (struct s_1414f6220_44 *)shadow_0;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    if ((uint8_t)v22 == 0) {
        local_48 = 4;
        local_40 = 0;
        sub_1414d8df0(v21, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    v25 = (struct s_1414f6220_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a2 + 40) + 24) + 1560), "ty", 2, 0);
    shadow_0 = (uint64_t)v25;
    v26 = (void *)a3 + 160;
    v25->f0x18_32 = v25->f0x18_32 + 1;
    v27 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, a2, &shadow_0, v26) /* likely */;
    v28 = (struct s_1414f6220_46 *)shadow_0;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    if ((uint8_t)v27 == 0) {
        local_48 = 4;
        local_40 = 0;
        sub_1414d8df0(v26, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    }
    return a3;
}
