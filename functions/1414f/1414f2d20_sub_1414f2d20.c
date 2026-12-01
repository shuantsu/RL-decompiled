/* sub_1414f2d20 @ 0x1414f2d20
 * 1700 bytes, 43 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f2d49 sub_1413741d0
 *   0x1414f2d69 (indirect)
 *   0x1414f2d7d (indirect)
 *   0x1414f2d86 sub_14135f700
 *   0x1414f2da3 (indirect)
 *   0x1414f2db9 sub_141374e20
 *   0x1414f2de0 sub_141374e20
 *   0x1414f2df4 sub_141374e20
 *   0x1414f2e1a sub_141374e20
 *   0x1414f2e2e sub_141374e20
 *   0x1414f2e42 sub_141374e20
 *   0x1414f2e56 sub_141374e20
 *   0x1414f2e76 (indirect)
 *   0x1414f2e81 sub_14135f700
 *   0x1414f2e9e sub_141374e20
 *   0x1414f2eb2 sub_141374e20
 *   0x1414f2ec6 sub_141374e20
 *   0x1414f2eda sub_141374e20
 *   0x1414f2eee sub_141374e20
 *   0x1414f2f02 sub_141374e20
 *   0x1414f2f16 sub_141374e20
 *   0x1414f2f2a sub_141374e20
 *   0x1414f2f3e sub_141374e20
 *   0x1414f2f47 sub_1413741b0
 *   0x1414f2f70 sub_1413c4ca0
 *   0x1414f2f81 sub_1413c5580
 *   0x1414f2f8d sub_141374040
 *   0x1414f2f9b sub_1413c5580
 *   0x1414f2fc0 sub_1413c8cd0
 *   0x1414f2fdc sub_141374e20
 *   0x1414f2ff0 sub_141374e20
 *   0x1414f2ff9 sub_141375160
 *   0x1414f3022 sub_1413c4ca0
 *   0x1414f3033 sub_1413c5580
 *   0x1414f303f sub_141374040
 *   0x1414f304d sub_1413c5580
 *   0x1414f3068 sub_1413c8cd0
 *   0x1414f3084 sub_141374e20
 *   0x1414f30cf (indirect)
 *   0x1414f30e1 sub_141374e20
 *   0x1414f3103 sub_141533860
 *   0x1414f3117 sub_141374e20
 *   0x1414f3125 sub_1413c5580
 *   0x1414f3134 sub_1414e77a0
 *   0x1414f3148 sub_141374e20
 *   0x1414f316a sub_141533860
 *   0x1414f317e sub_141374e20
 *   0x1414f318c sub_1413c5580
 *   0x1414f319b sub_1414e77a0
 *   0x1414f31af sub_141374e20
 *   0x1414f31c3 sub_141374e20
 *   0x1414f31d7 sub_141374e20
 *   0x1414f31eb sub_141374e20
 *   0x1414f31f4 sub_141375160
 *   0x1414f321d sub_1413c4ca0
 *   0x1414f322e sub_1413c5580
 *   0x1414f323a sub_141374040
 *   0x1414f3248 sub_1413c5580
 *   0x1414f3263 sub_1413c8cd0
 *   0x1414f327f sub_141374e20
 *   0x1414f3293 sub_141374e20
 *   0x1414f32a7 sub_141374e20
 *   0x1414f32bb sub_141374e20
 *   0x1414f32cf sub_141374e20
 *   0x1414f32e3 sub_141374e20
 *   0x1414f3316 sub_1413c4fb0
 *   0x1414f333f (indirect)
 *   0x1414f3360 (indirect)
 *   0x1414f3381 (indirect)
 *   0x1414f33a2 (indirect)
 *   0x1414f33aa sub_1413743b0
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021490 "WIN 8,0,0,0"
 *   0x142021be8 "Scaleform Windows"
 *   0x142021c00 "Windows"
 *   0x142021c08 "A=t"
 *   0x142021c0c "&MP3=t"
 *   0x142021c14 "&MP3=f"
 *   0x142021c1c "&SA=t"
 *   0x142021c24 "&SA=f"
 *   0x142021c2c "&SV=f"
 *   0x142021c34 "&EV=f"
 *   0x142021c3c "&IME="
 *   0x142021c4c "&AE=f"
 *   0x142021c54 "&VE=f"
 *   0x142021c5c "&ACC=f"
 *   0x142021c64 "&PR=f"
 *   0x142021c6c "&SP=f"
 *   (14 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142018a2c g_142018a2c arg
 *   0x142021c44 g_142021c44 addr
 *   0x142021c48 g_142021c48 addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414f2d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f2d20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f2d20_32 * */
    uint64_t f0xe8_64; /* struct s_1414f2d20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_1) == 240, "");

struct s_1414f2d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f2d20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_32) == 40, "");

struct s_1414f2d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414f2d20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_33) == 24, "");

struct s_1414f2d20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_34) == 24, "");

struct s_1414f2d20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_35) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f2d20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f2d20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_36) == 48, "");

struct s_1414f2d20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f2d20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_37) == 32, "");

struct s_1414f2d20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_38) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f2d20_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_39) == 28, "");

struct s_1414f2d20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_40) == 28, "");

struct s_1414f2d20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_41) == 28, "");

struct s_1414f2d20_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_42) == 28, "");

struct s_1414f2d20_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_43) == 28, "");

struct s_1414f2d20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2d20_44) == 28, "");

// 0x1414f2d20 sub_1414f2d20 (1700 bytes)
// likely: the result (heuristic)
void *sub_1414f2d20(void *a1, struct s_1414f2d20_1 *a2)
{
    struct s_1414f2d20_33 *v1;
    void *v2, *v4, *v9, *v36, *v37, *v39, *v40, *v41, *v43, *v44, *v45, *v47, *v48, *v49, *v51;
    struct s_1414f2d20_35 *v3;
    bool v5;
    uint64_t v6, v7, v8, v11, v15, v16, v20, v21, v32, v33, v34;
    struct s_14135f700_0 *v10;
    struct s_1414f2d20_39 *v12;
    uint32_t v13, v14, v18, v19, v26, v28, v30, v31, v38, v42, v46, v50;
    struct s_1414f2d20_40 *v17;
    struct s_1414f2d20_32 *v22;
    struct s_1414f2d20_34 *v23;
    int64_t v24;
    struct s_1414f2d20_41 *v25;
    struct s_1414f2d20_42 *v27;
    struct s_1414f2d20_43 *v29;
    struct s_1414f2d20_44 *v35;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78;
    uint32_t local_70;
    uint8_t local_58;
    uint32_t local_50;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741d0(&local_f8, *(uint64_u *)&g_14251f348);
    v1 = *(ptr_u *)(a2->f0xe0_64 + 32);
    v2 = (void *)(v1->f0x10_64 + 16);
    v3 = (struct s_1414f2d20_35 *)VCALL(v2, 3)(v2, 29, v1) /* likely */;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)VCALL(v3, 1)(v3) /* likely */;
        sub_14135f700(v3);
    }
    *(uint32_u *)shadow_0 = 0;
    v5 = v4 == NULL;
    if (v5) {
        sub_141374e20(&local_f8, "A=t", 0xffffffffffffffff);
        v6 = 0xffffffffffffffff;
        v7 = (uint64_t)"&MP3=f";
    } else {
        VCALL(v4, 1)(v4, shadow_0) /* likely */;
        sub_141374e20(&local_f8, "A=t", 0xffffffffffffffff);
        if ((*(uint8_t *)shadow_0 & 1) != 0) {
            v6 = 0xffffffffffffffff;
            v7 = (uint64_t)"&MP3=f";
        } else {
            v6 = 0xffffffffffffffff;
            v7 = (uint64_t)"&MP3=t";
        }
    }
    sub_141374e20(&local_f8, v7, v6);
    if (v5) {
        v8 = (uint64_t)"&SA=f";
    } else if ((*(uint8_t *)shadow_0 & 4) == 0) {
        v8 = (uint64_t)"&SA=t";
    } else {
        v8 = (uint64_t)"&SA=f";
    }
    sub_141374e20(&local_f8, v8, v6);
    sub_141374e20(&local_f8, "&SV=f", v6);
    sub_141374e20(&local_f8, "&EV=f", v6);
    sub_141374e20(&local_f8, "&IME=", v6);
    v9 = (void *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe0_64 + 32) + 16) + 16);
    v10 = (struct s_14135f700_0 *)VCALL(v9, 3)(v9, 24) /* likely */;
    if (v10 == NULL) {
        v11 = (uint64_t)&g_142021c48;
    } else {
        sub_14135f700(v10);
        v11 = (uint64_t)&g_142021c44;
    }
    sub_141374e20(&local_f8, v11, v6);
    sub_141374e20(&local_f8, "&AE=f", v6);
    sub_141374e20(&local_f8, "&VE=f", v6);
    sub_141374e20(&local_f8, "&ACC=f", v6);
    sub_141374e20(&local_f8, "&PR=f", v6);
    sub_141374e20(&local_f8, "&SP=f", v6);
    sub_141374e20(&local_f8, "&SB=f", v6);
    sub_141374e20(&local_f8, "&DEB=f", v6);
    sub_141374e20(&local_f8, "&V=", v6);
    sub_1413741b0(&shadow_1);
    v12 = (struct s_1414f2d20_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "WIN 8,0,0,0", 11, 0);
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 + 1;
    if (v13 == -1) {
        sub_1413c5580(v12);
    }
    sub_141374040(&local_c8, v12->f0x0_64);
    v14 = v12->f0x18_32;
    v12->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v12);
    }
    v15 = local_c8 & 0xfffffffffffffffc;
    sub_1413c8cd0(v15 + 12, *(uint64_u *)v15 & 0x7fffffffffffffff, &shadow_1);
    v16 = shadow_1 & 0xfffffffffffffffc;
    sub_141374e20(&local_f8, v16 + 12, *(uint64_u *)v16 & 0x7fffffffffffffff);
    sub_141374e20(&local_f8, "&M=", v6);
    sub_141375160(&shadow_1);
    v17 = (struct s_1414f2d20_40 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "Scaleform Windows", 17, 0);
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 + 1;
    if (v18 == -1) {
        sub_1413c5580(v17);
    }
    sub_141374040(&shadow_3, v17->f0x0_64);
    v19 = v17->f0x18_32;
    v17->f0x18_32 = v19 - 1;
    if (v19 == 1) {
        sub_1413c5580(v17);
    }
    v20 = shadow_3 & 0xfffffffffffffffc;
    sub_1413c8cd0(v20 + 12, *(uint64_u *)v20 & 0x7fffffffffffffff, &shadow_1);
    v21 = shadow_1 & 0xfffffffffffffffc;
    sub_141374e20(&local_f8, v21 + 12, *(uint64_u *)v21 & 0x7fffffffffffffff);
    v22 = (struct s_1414f2d20_32 *)a2->f0xe0_64;
    *(uint64_u *)local_c0 = 0;
    local_b8 = 0;
    local_ac = 1;
    local_b0 = 1;
    local_a0 = 0;
    local_a8 = 0;
    local_98 = 0;
    local_90 = 0x3f800000;
    local_94 = 0x3f800000;
    v23 = *(ptr_u *)(v22->f0x20_64 + 16);
    VCALL(v23, 13)(v23, local_c0) /* likely */;
    sub_141374e20(&local_f8, "&R=", v6);
    v24 = (uint32_t)v6;
    local_70 = *(uint32_u *)local_c0;
    local_78 = 4;
    sub_141533860(&local_78, &local_88, a2, v24, 0);
    v25 = (struct s_1414f2d20_41 *)local_88;
    sub_141374e20(&local_f8, v25->f0x0_64, v6);
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    if (local_78 >= 5) {
        sub_1414e77a0(&local_78);
    }
    sub_141374e20(&local_f8, &g_142018a2c, v6);
    local_50 = *(uint32_u *)&local_c0[4];
    local_58 = 4;
    sub_141533860(&local_58, &local_80, a2, v24, 0);
    v27 = (struct s_1414f2d20_42 *)local_80;
    sub_141374e20(&local_f8, v27->f0x0_64, v6);
    v28 = v27->f0x18_32;
    v27->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v27);
    }
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    sub_141374e20(&local_f8, "&DP=72", v6);
    sub_141374e20(&local_f8, "&COL=color", v6);
    sub_141374e20(&local_f8, "&AR=1.0", v6);
    sub_141374e20(&local_f8, "&OS=", v6);
    sub_141375160(&shadow_1);
    v29 = (struct s_1414f2d20_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), "Windows", 7, 0);
    v30 = v29->f0x18_32;
    v29->f0x18_32 = v30 + 1;
    if (v30 == -1) {
        sub_1413c5580(v29);
    }
    sub_141374040(&shadow_2, v29->f0x0_64);
    v31 = v29->f0x18_32;
    v29->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v29);
    }
    v32 = shadow_2 & 0xfffffffffffffffc;
    sub_1413c8cd0(v32 + 12, *(uint64_u *)v32 & 0x7fffffffffffffff, &shadow_1);
    v33 = shadow_1 & 0xfffffffffffffffc;
    sub_141374e20(&local_f8, v33 + 12, *(uint64_u *)v33 & 0x7fffffffffffffff);
    sub_141374e20(&local_f8, "&L=en", v6);
    sub_141374e20(&local_f8, "&PT=External", v6);
    sub_141374e20(&local_f8, "&AVD=f", v6);
    sub_141374e20(&local_f8, "&LFD=f", v6);
    sub_141374e20(&local_f8, "&WD=f", v6);
    v34 = local_f8;
    v35 = (struct s_1414f2d20_44 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560), v34 != 0 ? v34 : (uint64_t)&g_141f45ceb, local_f0);
    *(ptr_u *)a1 = v35;
    v35->f0x18_32 = v35->f0x18_32 + 1;
    v36 = (void *)(shadow_2 & 0xfffffffffffffffc);
    v37 = v36 + 8;
    v38 = *(uint32_u *)v37;
    *(uint32_u *)v37 = v38 + (uint32_t)v6;
    if (v38 == 1) {
        v39 = *(ptr_u *)&g_14251f348;
        VCALL(v39, 12)(v39, v36) /* likely */;
    }
    v40 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v41 = v40 + 8;
    v42 = *(uint32_u *)v41;
    *(uint32_u *)v41 = v42 + (uint32_t)v6;
    if (v42 == 1) {
        v43 = *(ptr_u *)&g_14251f348;
        VCALL(v43, 12)(v43, v40) /* likely */;
    }
    v44 = (void *)(local_c8 & 0xfffffffffffffffc);
    v45 = v44 + 8;
    v46 = *(uint32_u *)v45;
    *(uint32_u *)v45 = v46 + (uint32_t)v6;
    if (v46 == 1) {
        v47 = *(ptr_u *)&g_14251f348;
        VCALL(v47, 12)(v47, v44) /* likely */;
    }
    v48 = (void *)(shadow_1 & 0xfffffffffffffffc);
    v49 = v48 + 8;
    v50 = *(uint32_u *)v49;
    *(uint32_u *)v49 = v50 + (uint32_t)v6;
    if (v50 == 1) {
        v51 = *(ptr_u *)&g_14251f348;
        VCALL(v51, 12)(v51, v48) /* likely */;
    }
    sub_1413743b0(&local_f8);
    return a1;
}
