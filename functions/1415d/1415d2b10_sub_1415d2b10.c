/* sub_1415d2b10 @ 0x1415d2b10
 * 649 bytes, 31 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d2b4e sub_1413c4ca0
 *   0x1415d2b97 sub_1413c4ca0
 *   0x1415d2bc7 sub_1413c4ca0
 *   0x1415d2c10 sub_1413c4ca0
 *   0x1415d2c27 sub_1416223c0
 *   0x1415d2c3a sub_1416223c0
 *   0x1415d2c4a sub_1413c47d0
 *   0x1415d2c5a sub_1413c47d0
 *   0x1415d2c6a sub_1413c47d0
 *   0x1415d2c79 sub_1413c47d0
 *   0x1415d2c89 sub_1413c47d0
 *   0x1415d2c94 sub_1413c4ac0
 *   0x1415d2ca3 sub_1413c5580
 *   0x1415d2cb2 sub_1413c5580
 *   0x1415d2cc1 sub_1413c5580
 *   0x1415d2cd0 sub_1413c5580
 *   0x1415d2cdf sub_1413c5580
 *   0x1415d2cee sub_1413c5580
 *   0x1415d2cfd sub_1413c5580
 *   0x1415d2d1a sub_141650600
 *   0x1415d2d21 sub_141650390
 *   0x1415d2d30 sub_1413c5580
 *   0x1415d2d3f sub_1413c5580
 *   0x1415d2d4e sub_1413c5580
 *   0x1415d2d6b sub_141650600
 *   0x1415d2d72 sub_141650390
 *   0x1415d2d81 sub_1413c5580
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420120a8 ", "
 *   0x1420229cc "(x="
 *   0x14203dbc8 "y="
 * globals:
 *   0x142002632 g_142002632 arg
 * interface:
 *   signature: void sub_1415d2b10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d2b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d2b10_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_0) == 80, "");

struct s_1415d2b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d2b10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_32) == 136, "");

struct s_1415d2b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d2b10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_33) == 24, "");

struct s_1415d2b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d2b10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_35) == 28, "");

struct s_1415d2b10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_36) == 28, "");

struct s_1415d2b10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_37) == 28, "");

struct s_1415d2b10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_38) == 28, "");

struct s_1415d2b10_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_39) == 28, "");

struct s_1415d2b10_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_40) == 28, "");

struct s_1415d2b10_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_41) == 28, "");

struct s_1415d2b10_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_42) == 28, "");

struct s_1415d2b10_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_43) == 28, "");

struct s_1415d2b10_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_44) == 28, "");

struct s_1415d2b10_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_45) == 28, "");

struct s_1415d2b10_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_46) == 28, "");

struct s_1415d2b10_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_47) == 28, "");

struct s_1415d2b10_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_48) == 28, "");

struct s_1415d2b10_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2b10_49) == 28, "");

// 0x1415d2b10 sub_1415d2b10 (649 bytes)
// likely: that there is no result (heuristic)
void sub_1415d2b10(struct s_1415d2b10_0 *a1, void *a2)
{
    struct s_1415d2b10_35 *v1;
    struct s_1415d2b10_32 *v2, *v6;
    struct s_1415d2b10_33 *v3, *v7;
    struct s_1415d2b10_36 *v4;
    struct s_1415d2b10_37 *v5;
    struct s_1415d2b10_38 *v8;
    void *v9;
    struct s_1415d2b10_39 *v10;
    uint32_t v11, v13, v15, v17, v19, v21, v23, v24, v26, v28, v30, v31, v33;
    struct s_1415d2b10_40 *v12;
    struct s_1415d2b10_41 *v14;
    struct s_1415d2b10_42 *v16;
    struct s_1415d2b10_43 *v18;
    struct s_1415d2b10_44 *v20;
    struct s_1415d2b10_45 *v22;
    struct s_1415d2b10_46 *v25;
    struct s_1415d2b10_47 *v27;
    struct s_1415d2b10_48 *v29;
    struct s_1415d2b10_49 *v32;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415d2b10_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142002632, 1, 0);
    local_98 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415d2b10_32 *)a1->f0x28_64;
    local_28 = a1->f0x48_64;
    local_38 = 4;
    local_30 = 0;
    v3 = (struct s_1415d2b10_33 *)v2->f0x80_64;
    v4 = (struct s_1415d2b10_36 *)sub_1413c4ca0(*(uint64_u *)(v3->f0x10_64 + 504), "y=", 2, 0);
    shadow_3 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1415d2b10_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    shadow_2 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_1415d2b10_32 *)a1->f0x28_64;
    local_48 = a1->f0x40_64;
    local_58 = 4;
    local_50 = 0;
    v7 = (struct s_1415d2b10_33 *)v6->f0x80_64;
    v8 = (struct s_1415d2b10_38 *)sub_1413c4ca0(*(uint64_u *)(v7->f0x10_64 + 504), "(x=", 3, 0);
    shadow_0 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (void *)sub_1416223c0(v3, &local_60, &local_38);
    sub_1413c4ac0(a2, sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(&shadow_0, &local_70, sub_1416223c0(v7, &local_68, &local_58)), &local_78, &shadow_2), &local_80, &shadow_3), &local_88, v9), &local_90, &local_98));
    v10 = (struct s_1415d2b10_39 *)local_90;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = (struct s_1415d2b10_40 *)local_88;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v12);
    }
    v14 = (struct s_1415d2b10_41 *)local_80;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    v16 = (struct s_1415d2b10_42 *)local_78;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    v18 = (struct s_1415d2b10_43 *)local_70;
    v19 = v18->f0x18_32;
    v18->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v18);
    }
    v20 = (struct s_1415d2b10_44 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    v22 = (struct s_1415d2b10_45 *)local_68;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    v24 = local_58;
    if ((uint8_t)(v24 & 0x1f) >= 10) {
        if (((uint8_t)(v24 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v25 = (struct s_1415d2b10_46 *)shadow_2;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    v27 = (struct s_1415d2b10_47 *)shadow_3;
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    v29 = (struct s_1415d2b10_48 *)local_60;
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 - 1;
    if (v30 == 1) {
        sub_1413c5580(v29);
    }
    v31 = local_38;
    if ((uint8_t)(v31 & 0x1f) >= 10) {
        if (((uint8_t)(v31 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    v32 = (struct s_1415d2b10_49 *)local_98;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    return;
}
