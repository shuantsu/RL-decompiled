/* sub_1415d2da0 @ 0x1415d2da0
 * 1327 bytes, 63 blocks, 323 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415d2de1 sub_1413c4ca0
 *   0x1415d2e2b sub_1413c4ca0
 *   0x1415d2e5d sub_1413c4ca0
 *   0x1415d2ea4 sub_1413c4ca0
 *   0x1415d2ed6 sub_1413c4ca0
 *   0x1415d2f1d sub_1413c4ca0
 *   0x1415d2f51 sub_1413c4ca0
 *   0x1415d2f9a sub_1413c4ca0
 *   0x1415d2fb4 sub_1416223c0
 *   0x1415d2fc7 sub_1416223c0
 *   0x1415d2fda sub_1416223c0
 *   0x1415d2fed sub_1416223c0
 *   0x1415d3000 sub_1413c47d0
 *   0x1415d3013 sub_1413c47d0
 *   0x1415d3026 sub_1413c47d0
 *   0x1415d3035 sub_1413c47d0
 *   0x1415d3047 sub_1413c47d0
 *   0x1415d3059 sub_1413c47d0
 *   0x1415d3069 sub_1413c47d0
 *   0x1415d307b sub_1413c47d0
 *   0x1415d308d sub_1413c47d0
 *   0x1415d309d sub_1413c47d0
 *   0x1415d30af sub_1413c47d0
 *   0x1415d30ba sub_1413c4ac0
 *   0x1415d30ca sub_1413c5580
 *   0x1415d30da sub_1413c5580
 *   0x1415d30ea sub_1413c5580
 *   0x1415d30fa sub_1413c5580
 *   0x1415d310a sub_1413c5580
 *   0x1415d311a sub_1413c5580
 *   0x1415d312a sub_1413c5580
 *   0x1415d3139 sub_1413c5580
 *   0x1415d3148 sub_1413c5580
 *   0x1415d3157 sub_1413c5580
 *   0x1415d3166 sub_1413c5580
 *   0x1415d3178 sub_1413c5580
 *   0x1415d3187 sub_1413c5580
 *   0x1415d31a4 sub_141650600
 *   0x1415d31ab sub_141650390
 *   0x1415d31bd sub_1413c5580
 *   0x1415d31cf sub_1413c5580
 *   0x1415d31de sub_1413c5580
 *   0x1415d31fb sub_141650600
 *   0x1415d3202 sub_141650390
 *   0x1415d3212 sub_1413c5580
 *   0x1415d3222 sub_1413c5580
 *   0x1415d3231 sub_1413c5580
 *   0x1415d324e sub_141650600
 *   0x1415d3255 sub_141650390
 *   0x1415d3265 sub_1413c5580
 *   0x1415d3275 sub_1413c5580
 *   0x1415d3284 sub_1413c5580
 *   0x1415d32a1 sub_141650600
 *   0x1415d32a8 sub_141650390
 *   0x1415d32b8 sub_1413c5580
 * structure: 31 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420120a8 ", "
 *   0x1420229cc "(x="
 *   0x14203dbc8 "y="
 *   0x14203dcf0 "w="
 *   0x14203dcf4 "h="
 * globals:
 *   0x142002632 g_142002632 arg
 * interface:
 *   signature: void sub_1415d2da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d2da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415d2da0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_0) == 96, "");

struct s_1415d2da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415d2da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_32) == 136, "");

struct s_1415d2da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415d2da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_33) == 24, "");

struct s_1415d2da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_34) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415d2da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_35) == 28, "");

struct s_1415d2da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_36) == 28, "");

struct s_1415d2da0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_37) == 28, "");

struct s_1415d2da0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_38) == 28, "");

struct s_1415d2da0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_39) == 28, "");

struct s_1415d2da0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_40) == 28, "");

struct s_1415d2da0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_41) == 28, "");

struct s_1415d2da0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_42) == 28, "");

struct s_1415d2da0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_43) == 28, "");

struct s_1415d2da0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_44) == 28, "");

struct s_1415d2da0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_45) == 28, "");

struct s_1415d2da0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_46) == 28, "");

struct s_1415d2da0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_47) == 28, "");

struct s_1415d2da0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_48) == 28, "");

struct s_1415d2da0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_49) == 28, "");

struct s_1415d2da0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_50) == 28, "");

struct s_1415d2da0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_51) == 28, "");

struct s_1415d2da0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_52) == 28, "");

struct s_1415d2da0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_53) == 28, "");

struct s_1415d2da0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_54) == 28, "");

struct s_1415d2da0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_55) == 28, "");

struct s_1415d2da0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_56) == 28, "");

struct s_1415d2da0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_57) == 28, "");

struct s_1415d2da0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_58) == 28, "");

struct s_1415d2da0_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_59) == 28, "");

struct s_1415d2da0_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_60) == 28, "");

struct s_1415d2da0_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_61) == 28, "");

struct s_1415d2da0_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_62) == 28, "");

struct s_1415d2da0_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_63) == 28, "");

struct s_1415d2da0_64 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_64) == 28, "");

struct s_1415d2da0_65 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d2da0_65) == 28, "");

// 0x1415d2da0 sub_1415d2da0 (1327 bytes)
// likely: that there is no result (heuristic)
void sub_1415d2da0(struct s_1415d2da0_0 *a1, void *a2)
{
    struct s_1415d2da0_35 *v1;
    struct s_1415d2da0_32 *v2, *v6, *v10, *v14;
    struct s_1415d2da0_33 *v3, *v7, *v11, *v15;
    struct s_1415d2da0_36 *v4;
    struct s_1415d2da0_37 *v5;
    struct s_1415d2da0_38 *v8;
    struct s_1415d2da0_39 *v9;
    struct s_1415d2da0_40 *v12;
    struct s_1415d2da0_41 *v13;
    struct s_1415d2da0_42 *v16;
    void *v17, *v18, *v19;
    struct s_1415d2da0_43 *v20;
    uint32_t v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45, v46, v48, v50, v52, v53,
        v55, v57, v59, v60, v62, v64, v66, v67, v69;
    struct s_1415d2da0_44 *v22;
    struct s_1415d2da0_45 *v24;
    struct s_1415d2da0_46 *v26;
    struct s_1415d2da0_47 *v28;
    struct s_1415d2da0_48 *v30;
    struct s_1415d2da0_49 *v32;
    struct s_1415d2da0_50 *v34;
    struct s_1415d2da0_51 *v36;
    struct s_1415d2da0_52 *v38;
    struct s_1415d2da0_53 *v40;
    struct s_1415d2da0_54 *v42;
    struct s_1415d2da0_55 *v44;
    struct s_1415d2da0_56 *v47;
    struct s_1415d2da0_57 *v49;
    struct s_1415d2da0_58 *v51;
    struct s_1415d2da0_59 *v54;
    struct s_1415d2da0_60 *v56;
    struct s_1415d2da0_61 *v58;
    struct s_1415d2da0_62 *v61;
    struct s_1415d2da0_63 *v63;
    struct s_1415d2da0_64 *v65;
    struct s_1415d2da0_65 *v68;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415d2da0_35 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), &g_142002632, 1, 0);
    local_138 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1415d2da0_32 *)a1->f0x28_64;
    local_48 = a1->f0x40_64;
    local_58 = 4;
    local_50 = 0;
    v3 = (struct s_1415d2da0_33 *)v2->f0x80_64;
    v4 = (struct s_1415d2da0_36 *)sub_1413c4ca0(*(uint64_u *)(v3->f0x10_64 + 504), "h=", 2, 0);
    local_140 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (struct s_1415d2da0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_148 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    v6 = (struct s_1415d2da0_32 *)a1->f0x28_64;
    local_68 = a1->f0x48_64;
    local_78 = 4;
    local_70 = 0;
    v7 = (struct s_1415d2da0_33 *)v6->f0x80_64;
    v8 = (struct s_1415d2da0_38 *)sub_1413c4ca0(*(uint64_u *)(v7->f0x10_64 + 504), "w=", 2, 0);
    local_150 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = (struct s_1415d2da0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    local_158 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (struct s_1415d2da0_32 *)a1->f0x28_64;
    local_88 = a1->f0x58_64;
    local_98 = 4;
    local_90 = 0;
    v11 = (struct s_1415d2da0_33 *)v10->f0x80_64;
    v12 = (struct s_1415d2da0_40 *)sub_1413c4ca0(*(uint64_u *)(v11->f0x10_64 + 504), "y=", 2, 0);
    shadow_3 = (uint64_t)v12;
    v12->f0x18_32 = v12->f0x18_32 + 1;
    v13 = (struct s_1415d2da0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), ", ", 2, 0);
    shadow_2 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    v14 = (struct s_1415d2da0_32 *)a1->f0x28_64;
    local_a8 = a1->f0x50_64;
    local_b8 = 4;
    local_b0 = 0;
    v15 = (struct s_1415d2da0_33 *)v14->f0x80_64;
    v16 = (struct s_1415d2da0_42 *)sub_1413c4ca0(*(uint64_u *)(v15->f0x10_64 + 504), "(x=", 3, 0);
    shadow_0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    v17 = (void *)sub_1416223c0(v3, &local_c0, &local_58);
    v18 = (void *)sub_1416223c0(v7, &local_c8, &local_78);
    v19 = (void *)sub_1416223c0(v11, &local_d0, &local_98);
    sub_1413c4ac0(a2, sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(&shadow_0, &local_e0, sub_1416223c0(v15, &local_d8, &local_b8)), &local_e8, &shadow_2), &local_f0, &shadow_3), &local_f8, v19), &local_100, &local_158), &local_108, &local_150), &local_110, v18), &local_118, &local_148), &local_120, &local_140), &local_128, v17), &local_130, &local_138));
    v20 = (struct s_1415d2da0_43 *)local_130;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    v22 = (struct s_1415d2da0_44 *)local_128;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    v24 = (struct s_1415d2da0_45 *)local_120;
    v25 = v24->f0x18_32;
    v24->f0x18_32 = v25 - 1;
    if (v25 == 1) {
        sub_1413c5580(v24);
    }
    v26 = (struct s_1415d2da0_46 *)local_118;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    v28 = (struct s_1415d2da0_47 *)local_110;
    v29 = v28->f0x18_32;
    v28->f0x18_32 = v29 - 1;
    if (v29 == 1) {
        sub_1413c5580(v28);
    }
    v30 = (struct s_1415d2da0_48 *)local_108;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    v32 = (struct s_1415d2da0_49 *)local_100;
    v33 = v32->f0x18_32;
    v32->f0x18_32 = v33 - 1;
    if (v33 == 1) {
        sub_1413c5580(v32);
    }
    v34 = (struct s_1415d2da0_50 *)local_f8;
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
    v36 = (struct s_1415d2da0_51 *)local_f0;
    v37 = v36->f0x18_32;
    v36->f0x18_32 = v37 - 1;
    if (v37 == 1) {
        sub_1413c5580(v36);
    }
    v38 = (struct s_1415d2da0_52 *)local_e8;
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        sub_1413c5580(v38);
    }
    v40 = (struct s_1415d2da0_53 *)local_e0;
    v41 = v40->f0x18_32;
    v40->f0x18_32 = v41 - 1;
    if (v41 == 1) {
        sub_1413c5580(v40);
    }
    v42 = (struct s_1415d2da0_54 *)shadow_0;
    v43 = v42->f0x18_32;
    v42->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_1413c5580(v42);
    }
    v44 = (struct s_1415d2da0_55 *)local_d8;
    v45 = v44->f0x18_32;
    v44->f0x18_32 = v45 - 1;
    if (v45 == 1) {
        sub_1413c5580(v44);
    }
    v46 = local_b8;
    if ((uint8_t)(v46 & 0x1f) >= 10) {
        if (((uint8_t)(v46 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
    }
    v47 = (struct s_1415d2da0_56 *)shadow_2;
    v48 = v47->f0x18_32;
    v47->f0x18_32 = v48 - 1;
    if (v48 == 1) {
        sub_1413c5580(v47);
    }
    v49 = (struct s_1415d2da0_57 *)shadow_3;
    v50 = v49->f0x18_32;
    v49->f0x18_32 = v50 - 1;
    if (v50 == 1) {
        sub_1413c5580(v49);
    }
    v51 = (struct s_1415d2da0_58 *)local_d0;
    v52 = v51->f0x18_32;
    v51->f0x18_32 = v52 - 1;
    if (v52 == 1) {
        sub_1413c5580(v51);
    }
    v53 = local_98;
    if ((uint8_t)(v53 & 0x1f) >= 10) {
        if (((uint8_t)(v53 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
    }
    v54 = (struct s_1415d2da0_59 *)local_158;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55 - 1;
    if (v55 == 1) {
        sub_1413c5580(v54);
    }
    v56 = (struct s_1415d2da0_60 *)local_150;
    v57 = v56->f0x18_32;
    v56->f0x18_32 = v57 - 1;
    if (v57 == 1) {
        sub_1413c5580(v56);
    }
    v58 = (struct s_1415d2da0_61 *)local_c8;
    v59 = v58->f0x18_32;
    v58->f0x18_32 = v59 - 1;
    if (v59 == 1) {
        sub_1413c5580(v58);
    }
    v60 = local_78;
    if ((uint8_t)(v60 & 0x1f) >= 10) {
        if (((uint8_t)(v60 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
    }
    v61 = (struct s_1415d2da0_62 *)local_148;
    v62 = v61->f0x18_32;
    v61->f0x18_32 = v62 - 1;
    if (v62 == 1) {
        sub_1413c5580(v61);
    }
    v63 = (struct s_1415d2da0_63 *)local_140;
    v64 = v63->f0x18_32;
    v63->f0x18_32 = v64 - 1;
    if (v64 == 1) {
        sub_1413c5580(v63);
    }
    v65 = (struct s_1415d2da0_64 *)local_c0;
    v66 = v65->f0x18_32;
    v65->f0x18_32 = v66 - 1;
    if (v66 == 1) {
        sub_1413c5580(v65);
    }
    v67 = local_58;
    if ((uint8_t)(v67 & 0x1f) >= 10) {
        if (((uint8_t)(v67 >> 9) & 1) == 0) {
            sub_141650390(&local_58);
        } else {
            sub_141650600(&local_58);
        }
    }
    v68 = (struct s_1415d2da0_65 *)local_138;
    v69 = v68->f0x18_32;
    v68->f0x18_32 = v69 - 1;
    if (v69 == 1) {
        sub_1413c5580(v68);
    }
    return;
}
