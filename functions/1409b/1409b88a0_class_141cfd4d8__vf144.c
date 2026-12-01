/* class_141cfd4d8::vf144 @ 0x1409b88a0
 * name: class_141cfd4d8::vf144 (vtable); C name class_141cfd4d8__vf144
 * 2799 bytes, 98 blocks, 625 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b88d8 class_141b7eaa0::vf144
 *   0x1409b88f4 sub_14096d970
 *   0x1409b8908 sub_1409862b0
 *   0x1409b8993 sub_140983f60
 *   0x1409b89ca sub_140969f20
 *   0x1409b89e2 sub_140386ae0
 *   0x1409b89ef sub_140978fe0
 *   0x1409b89fc sub_1409ab620
 *   0x1409b8a24 sub_140983f60
 *   0x1409b8a9f sub_140979080
 *   0x1409b8acd sub_140979080
 *   0x1409b8ae1 sub_140979080
 *   0x1409b8af5 sub_140979080
 *   0x1409b8b77 sub_140983f60
 *   0x1409b8bae sub_140979080
 *   0x1409b8bc2 sub_140979080
 *   0x1409b8bd6 sub_140979080
 *   0x1409b8c5b sub_140983f60
 *   0x1409b8c92 sub_140979080
 *   0x1409b8cc9 sub_140979080
 *   0x1409b8d00 sub_140979080
 *   0x1409b8d2e sub_1409862b0
 *   0x1409b8d3d (indirect)
 *   0x1409b8d4b sub_14038f5c0
 *   0x1409b8d8e (indirect)
 *   0x1409b8d96 sub_1409afec0
 *   0x1409b8de5 sub_14063d2f0
 *   0x1409b8df1 sub_14063f660
 *   0x1409b8e71 sub_140324c10
 *   0x1409b8e94 memcpy (import)
 *   0x1409b8ec1 sub_140324c10
 *   0x1409b8ee4 memcpy (import)
 *   0x1409b8ef4 sub_1403c4d50
 *   0x1409b8f38 sub_140324c10
 *   0x1409b8f5b memcpy (import)
 *   0x1409b8f8c sub_140324c10
 *   0x1409b8faf memcpy (import)
 *   0x1409b8fbf sub_1403c4d50
 *   0x1409b8fe8 sub_1403963c0
 *   0x1409b8fff sub_140324820
 *   0x1409b9018 sub_140324820
 *   0x1409b9025 sub_14098d4f0
 *   0x1409b902d sub_14098d310
 *   0x1409b904a sub_1403ab3f0
 *   0x1409b90ac (indirect)
 *   0x1409b90cd sub_1409bba00
 *   0x1409b90e2 sub_140324820
 *   0x1409b9115 sub_140324820
 *   0x1409b9148 sub_140324c10
 *   0x1409b9213 sub_1402d86e0
 *   0x1409b9263 (indirect)
 *   0x1409b9276 (indirect)
 *   0x1409b9297 sub_14060cd00
 *   0x1409b92ae sub_1402d86e0
 *   0x1409b932f sub_14030ce40
 *   0x1409b933e free (import)
 *   0x1409b9359 free (import)
 * structure: 51 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cfcb40 u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owne..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cfd360 g_141cfd360 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb4c8 g_1424fb4c8 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424fffa0 g_1424fffa0 read 8
 *   0x1424fffd8 g_1424fffd8 addr
 *   0x1424fffe0 g_1424fffe0 read 8
 *   0x1424fffe8 g_1424fffe8 read 8
 *   0x142500378 g_142500378 read 4
 * class: class_141cfd4d8 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141cfd4d8 vtable_141cfd4d8 [code]
 * interface:
 *   signature: void class_141cfd4d8__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cfd4d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xd8_64, f0x278_64, f0x2a8_32, f0x2b1_8, f0x348_64, f0x380_64 */

struct s_1409b88a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14096d970_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_32) == 528, "");

struct s_14096d970_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b88a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_33) == 12, "");

struct s_140969f20_0; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_140978fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b88a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_34) == 12, "");

struct s_1409b88a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_35) == 12, "");

struct s_1409b88a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_36) == 12, "");

struct s_1409b88a0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_37) == 12, "");

struct s_1409b88a0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_38) == 12, "");

struct s_1409b88a0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_39) == 12, "");

struct s_1409b88a0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_40) == 12, "");

struct s_1409b88a0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_41) == 12, "");

struct s_1409b88a0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_42) == 12, "");

struct s_1409b88a0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_43) == 12, "");

struct s_1409b88a0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_44) == 12, "");

struct s_1409b88a0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_45) == 12, "");

struct s_1409b88a0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_46) == 12, "");

struct s_1409b88a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1748 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_47) == 16, "");

struct class_141cfd360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409afec0_0; /* likely: accessed elsewhere (types.h) */

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1409b88a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409b88a0_49 * */
    uint8_t _pad_0x58[608];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_48) == 716, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409b88a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409b88a0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_49) == 136, "");

struct s_1409b88a0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_50) == 60, "");

struct s_1409b88a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_51) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409b88a0_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_52) == 12, "");

struct s_1409b88a0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1409bba00_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_53) == 16, "");

struct s_1409bba00_1; /* likely: accessed elsewhere (types.h) */

struct s_1409b88a0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_54) == 44, "");

struct s_1409b88a0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_55) == 28, "");

struct s_1409b88a0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_56) == 16, "");

struct s_1409b88a0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b88a0_57) == 76, "");

// 0x1409b88a0 class_141cfd4d8__vf144 (2799 bytes)
// likely: that there is no result (heuristic)
void class_141cfd4d8__vf144(struct class_141cfd4d8 *this)
{
    struct s_14096d970_0 *v1;
    void *v2, *v3, *v39, *v61, *v74, *v76, *v83, *v84;
    struct s_1409b88a0_33 *v4;
    struct s_1409b88a0_34 *v5;
    uint8_t v6;
    struct s_1409b88a0_35 *v7;
    struct s_1409b88a0_36 *v8;
    struct s_1409b88a0_37 *v9;
    struct s_1409b88a0_38 *v10;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29, v30, v37, v42,
        v49, v69, v73, v77, v86, v88;
    struct s_1409b88a0_39 *v19;
    struct s_1409b88a0_40 *v20;
    struct s_1409b88a0_41 *v21;
    struct s_1409b88a0_42 *v22;
    struct s_1409b88a0_43 *v31;
    struct s_1409b88a0_44 *v32;
    struct s_1409b88a0_45 *v33;
    struct s_1409b88a0_46 *v34;
    struct s_1409b88a0_47 *v35;
    struct class_141cfd360 *v36;
    struct s_1409b88a0_48 *v38;
    struct s_1409b88a0_49 *v40;
    struct s_1409b88a0_50 *v41;
    uint64_t v43, v45, v47, v50, v52, v54, v55, v57, v62, v64, v65, v66, v67, v68, v72, v80, v90, v91;
    int32_t v44, v46, v51, v53, v63, v70, v71, v75, v79, v87, v89;
    struct s_1409b88a0_51 *v48;
    struct s_1409b88a0_52 *v56;
    float v58, v59, v60;
    struct s_1409b88a0_54 *v78;
    struct s_1409b88a0_56 *v81;
    struct class_141cfd358 *v82;
    struct s_1409b88a0_57 *v85;
    uint64_t local_248;
    uint8_t local_240[8];
    uint64_t local_238;
    uint8_t local_230[8];
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint64_t local_218;
    uint8_t local_210[8];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[16];
    uint128_t local_168;
    uint16_t local_158;
    uint8_t local_154[16];
    uint64_t local_140;
    uint16_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    class_141b7eaa0__vf144((struct class_141b7eaa0 *)this);
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14096d970(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1409862b0(v2);
    local_188 = 0;
    *(uint128_u *)local_178 = 0;
    local_168 = 0;
    local_1c8 = 0x3f800000;
    local_1b8 = 0x3f800000;
    *(uint64_u *)local_1a8 = 0x3f800000;
    *(uint64_u *)local_1a0 = 0;
    local_198 = 0;
    local_190 = 0;
    local_180 = 0;
    local_158 = 0;
    *(uint64_u *)local_154 = 0;
    *(uint64_u *)&local_154[8] = 0;
    local_140 = 0;
    local_124 = 480;
    local_138 = 0;
    local_134 = 3;
    local_130 = 3;
    local_12c = 3;
    local_128 = 3;
    local_120 = 0;
    local_118 = 0;
    v3 = (void *)this + 144;
    v4 = (struct s_1409b88a0_33 *)sub_140983f60(&local_228, v3);
    *(uint32_u *)&local_1a8[4] = v4->f0x0_32;
    *(uint32_u *)local_1a0 = v4->f0x4_32;
    *(uint32_u *)&local_1a0[4] = v4->f0x8_32;
    local_134 = 2;
    *(uint128_u *)local_154 = *(uint128_u *)sub_140969f20(&local_218, 0, (void *)this + 684);
    sub_1409ab620(local_208, sub_140978fe0(&local_248, sub_140386ae0((void *)this + 156, &local_218)));
    local_1c8 = *(uint128_u *)local_208;
    local_1b8 = *(uint128_u *)local_1f8;
    *(uint32_u *)local_1a8 = local_1e8;
    v5 = (struct s_1409b88a0_34 *)sub_140983f60(&local_228, v3);
    *(uint32_u *)&local_1a8[4] = v5->f0x0_32;
    *(uint32_u *)local_1a0 = v5->f0x4_32;
    *(uint32_u *)&local_1a0[4] = v5->f0x8_32;
    v6 = this->f0x2b1_8;
    if (v6 == 0) {
        local_190 = 0;
    } else if (v6 == 1) {
        local_190 = 1;
    } else if (v6 == 2) {
        local_190 = 2;
    } else if (v6 == 3) {
        local_190 = 3;
    }
    local_9c = 0x3f800000;
    local_70 = 0;
    v7 = (struct s_1409b88a0_35 *)sub_140979080(&local_228, (void *)this + 692);
    local_108 = v7->f0x0_32;
    local_104 = v7->f0x4_32;
    local_100 = v7->f0x8_32;
    v8 = (struct s_1409b88a0_36 *)sub_140979080(&local_228, (void *)this + 728);
    v9 = (struct s_1409b88a0_37 *)sub_140979080(&local_238, (void *)this + 716);
    v10 = (struct s_1409b88a0_38 *)sub_140979080(&local_248, (void *)this + 704);
    v11 = v10->f0x4_32;
    v12 = v10->f0x8_32;
    v13 = v9->f0x0_32;
    v14 = v9->f0x4_32;
    v15 = v9->f0x8_32;
    v16 = v8->f0x0_32;
    v17 = v8->f0x4_32;
    v18 = v8->f0x8_32;
    local_fc = v10->f0x0_32;
    local_f8 = v11;
    local_f4 = v12;
    local_f0 = v13;
    local_ec = v14;
    local_e8 = v15;
    local_e4 = v16;
    local_e0 = v17;
    local_dc = v18;
    v19 = (struct s_1409b88a0_39 *)sub_140983f60(&local_248, (void *)this + 740);
    local_d8 = v19->f0x0_32;
    local_d4 = v19->f0x4_32;
    local_d0 = v19->f0x8_32;
    v20 = (struct s_1409b88a0_40 *)sub_140979080(&local_248, (void *)this + 776);
    v21 = (struct s_1409b88a0_41 *)sub_140979080(&local_238, (void *)this + 764);
    v22 = (struct s_1409b88a0_42 *)sub_140979080(&local_228, (void *)this + 752);
    v23 = v22->f0x4_32;
    v24 = v22->f0x8_32;
    v25 = v21->f0x0_32;
    v26 = v21->f0x4_32;
    v27 = v21->f0x8_32;
    v28 = v20->f0x0_32;
    v29 = v20->f0x4_32;
    v30 = v20->f0x8_32;
    local_cc = v22->f0x0_32;
    local_c8 = v23;
    local_c4 = v24;
    local_c0 = v25;
    local_bc = v26;
    local_b8 = v27;
    local_b4 = v28;
    local_b0 = v29;
    local_ac = v30;
    v31 = (struct s_1409b88a0_43 *)sub_140983f60(&local_248, (void *)this + 788);
    local_a8 = v31->f0x0_32;
    local_a4 = v31->f0x4_32;
    local_a0 = v31->f0x8_32;
    v32 = (struct s_1409b88a0_44 *)sub_140979080(&local_248, (void *)this + 800);
    local_80 = v32->f0x0_32;
    local_7c = v32->f0x4_32;
    local_78 = v32->f0x8_32;
    v33 = (struct s_1409b88a0_45 *)sub_140979080(&local_248, (void *)this + 812);
    local_98 = v33->f0x0_32;
    local_94 = v33->f0x4_32;
    local_90 = v33->f0x8_32;
    v34 = (struct s_1409b88a0_46 *)sub_140979080(&local_248, (void *)this + 824);
    local_8c = v34->f0x0_32;
    local_88 = v34->f0x4_32;
    local_84 = v34->f0x8_32;
    sub_1409862b0(v2);
    v35 = (struct s_1409b88a0_47 *)VCALL(v2, 18)(v2, &local_108) /* likely */;
    v36 = (struct class_141cfd360 *)sub_14038f5c0(16) /* likely */;
    shadow_1 = (uint64_t)v36;
    if (v36 != NULL) {
        v36->vt = (void *)&g_141cfd360;
    }
    v36->f0x8_64 = (uint64_t)v35;
    v35->f0x8_64 = (uint64_t)v36;
    this->f0x380_64 = (uint64_t)v36;
    local_140 = v36->f0x8_64;
    this->f0x348_64 = sub_1409afec0(VCALL(v2, 14)(v2, &local_1c8) /* likely */, 0);
    if (this->f0x78_32 != 0) {
        v37 = 0;
        do {
            v38 = *(ptr_u *)(this->f0x70_64 + ((int64_t)(int32_t)v37 << 3));
            if (v38 == NULL) goto continue_b62;
            if (*(uint64_u *)&g_1424fb4c8 == 0) {
                *(uint64_u *)&g_1424fb4c8 = sub_14063d2f0(u"Engine");
                sub_14063f660();
            }
            v39 = *(ptr_u *)&g_1424fb4c8;
            if (v39 != NULL) {
                v40 = (struct s_1409b88a0_49 *)v38->f0x50_64;
                if (v40 == NULL) goto continue_b62;
                while (v40 != v39) {
                    v40 = (struct s_1409b88a0_49 *)v40->f0x80_64;
                    if (v40 == NULL) goto continue_b62;
                }
            }
            if (v38->f0x2c0_32 == 0 || v38->f0x2c8_32 != *(uint32_u *)&g_142500378) {
                v41 = (struct s_1409b88a0_50 *)this->f0xd8_64;
                if (v41 != NULL) {
                    if (v41->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v41 + 72, &local_238);
                        v42 = *(uint32_u *)local_230;
                    } else {
                        local_238 = 0;
                        *(uint32_u *)local_230 = 16;
                        *(uint32_u *)&local_230[4] = 16;
                        v43 = sub_140324c10(0, 32, 8) /* likely */;
                        local_238 = v43;
                        v44 = *(uint32_u *)local_230;
                        if (v44 == 0) {
                            v42 = v44;
                        } else {
                            memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                            v42 = *(uint32_u *)local_230;
                        }
                    }
                } else {
                    local_238 = 0;
                    *(uint32_u *)local_230 = 5;
                    *(uint32_u *)&local_230[4] = 5;
                    v45 = sub_140324c10(v41, 10, 8) /* likely */;
                    local_238 = v45;
                    v46 = *(uint32_u *)local_230;
                    if (v46 == 0) {
                        v42 = v46;
                    } else {
                        memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                        v42 = *(uint32_u *)local_230;
                    }
                }
                v47 = v42 != 0 ? local_238 : (uint64_t)&g_141a682c0;
                v48 = (struct s_1409b88a0_51 *)this->f0x278_64;
                if (v48 != NULL) {
                    if (v48->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v48 + 72, &local_248);
                        v49 = *(uint32_u *)local_240;
                    } else {
                        local_248 = 0;
                        *(uint32_u *)local_240 = 16;
                        *(uint32_u *)&local_240[4] = 16;
                        v50 = sub_140324c10(0, 32, 8) /* likely */;
                        local_248 = v50;
                        v51 = *(uint32_u *)local_240;
                        if (v51 == 0) {
                            v49 = v51;
                        } else {
                            memcpy(v50, u"<uninitialized>", (int64_t)v51 << 1) /* likely */;
                            v49 = *(uint32_u *)local_240;
                        }
                    }
                } else {
                    local_248 = (uint64_t)v48;
                    *(uint32_u *)local_240 = 5;
                    *(uint32_u *)&local_240[4] = 5;
                    v52 = sub_140324c10(v48, 10, 8) /* likely */;
                    local_248 = v52;
                    v53 = *(uint32_u *)local_240;
                    if (v53 == 0) {
                        v49 = v53;
                    } else {
                        memcpy(v52, u"None", (int64_t)v53 << 1) /* likely */;
                        v49 = *(uint32_u *)local_240;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No Cached Brush Physics Data Found Or Out Of Date (%s) (Owner: %s) - Cooking Now.", v49 != 0 ? local_248 : (uint64_t)&g_141a682c0, v47) /* likely */;
                *(uint64_u *)local_240 = 0;
                v54 = local_248;
                if (v54 != 0) {
                    sub_140324820(v54) /* likely */;
                    local_248 = 0;
                }
                *(uint64_u *)local_230 = 0;
                v55 = local_238;
                if (v55 != 0) {
                    sub_140324820(v55) /* likely */;
                    local_238 = 0;
                }
                sub_14098d4f0(v38);
                sub_14098d310(v38);
            }
            if ((int32_t)v38->f0x2c0_32 >= 1) {
                v56 = (struct s_1409b88a0_52 *)sub_1403ab3f0(this, &local_218, 0);
                if (v56->f0x8_32 == 0) {
                    v57 = (uint64_t)&g_141a682c0;
                } else {
                    v57 = v56->f0x0_64;
                }
                v58 = this->f0xa8_f32;
                local_228 = as_u32(v58 * this->f0xac_f32);
                v59 = v58 * this->f0xb0_f32;
                local_224 = as_u32(v59);
                v60 = v58 * this->f0xb4_f32;
                local_220 = as_u32(v60);
                v61 = *(ptr_u *)(this->f0x348_64 + 8);
                sub_1409bba00((void *)v38 + 608, *(uint64_u *)(VCALL(v61, 8)(v61, v59, v60) /* likely */ + 8), &local_228, (void *)v38 + 696, 0, v57);
                *(uint64_u *)local_210 = 0;
                v62 = local_218;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    local_218 = 0;
                }
            }
            v63 = v38->f0x2c0_32;
            if (v63 >= 1) {
                v64 = 0;
                v65 = v63;
                do {
                    v66 = v38->f0x2b8_64 + v64;
                    *(uint64_u *)(v66 + 8) = 0;
                    v67 = *(uint64_u *)v66;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                        *(uint64_u *)v66 = 0;
                    }
                    v64 = v64 + 16;
                    v65 = v65 - 1;
                } while (v65 != 0);
            }
            v38->f0x2c0_32 = 0;
            if (v38->f0x2c4_32 == 0) goto continue_b62;
            v38->f0x2c4_32 = 0;
            v68 = v38->f0x2b8_64;
            if (v68 != 0) {
                v38->f0x2b8_64 = sub_140324c10(v68, 0, 8) /* likely */;
            }
        continue_b62:
            v69 = v37 + 1;
            v37 = v69;
        } while (v37 < this->f0x78_32);
    }
    v70 = this->f0x2a8_32;
    v71 = *(uint64_u *)&g_1424fffe8;
    if (v71 != 0) {
        v72 = *(uint64_u *)&g_1424fffe0;
        v73 = *(uint32_u *)(((v72 == 0 ? (uint64_t)&g_1424fffd8 : 0) | v72) + ((((int64_t)v71 - 1) & v70) << 2));
        if (v73 != -1) {
            v74 = *(ptr_u *)&g_1424fffa0;
            v75 = v73;
            for (;;) {
                v76 = v74 + (int64_t)v75 * 24;
                if (*(uint32_u *)v76 == (uint32_t)v70) break;
                v77 = *(uint32_u *)(v76 + 16);
                if (v77 == -1) goto L_b90;
                v75 = v77;
            }
            if (v76 != NULL) {
                v78 = *(ptr_u *)(v76 + 8);
                if (v78 != NULL) {
                    *(ptr_u *)local_208 = v78;
                    *(uint32_u *)&local_208[8] = 0;
                    *(uint32_u *)&local_208[12] = 1;
                    *(ptr_u *)local_1f8 = (void *)v78 + 16;
                    *(uint32_u *)&local_1f8[8] = 0xffffffff;
                    *(uint32_u *)&local_1f8[12] = 0;
                    local_1e8 = 0;
                    if (v78->f0x28_32 == 0) {
                        v79 = 0;
                    } else {
                        sub_1402d86e0(&local_208[8]);
                        v79 = *(uint32_u *)&local_1f8[12];
                    }
                    local_1e0 = (uint64_t)v78;
                    local_1d8 = (uint64_t)v78;
                    *(uint64_u *)local_1d0 = 0;
                    for (;;) {
                        if (v79 < 0) break;
                        if (v79 >= *(int32_u *)(*(uint64_u *)local_1f8 + 24)) break;
                        v80 = v79;
                        v81 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_208 + v80 * 24 + 8);
                        v82 = (struct class_141cfd358 *)this->f0x348_64;
                        v83 = (void *)v81->f0x8_64;
                        if (VCALL(v83, 6)(v83, v80 * 3) /* likely */ == 0) {
                            v84 = (void *)v82->f0x8_64;
                            VCALL(v84, 9)(v84, v81->f0x8_64) /* likely */;
                            local_218 = (uint64_t)v82;
                            *(uint32_u *)local_210 = 0;
                            sub_14060cd00((void *)v81 + 16, &shadow_1, &local_218, 0);
                        }
                        *(uint32_u *)&local_1f8[8] = *(uint32_u *)&local_1f8[8] & ~*(uint32_u *)&local_208[12];
                        sub_1402d86e0(&local_208[8]);
                        v79 = *(uint32_u *)&local_1f8[12];
                    }
                    if (*(uint32_u *)local_1d0 != 0 && *(uint32_u *)&local_1d0[4] != 0) {
                        v85 = (struct s_1409b88a0_57 *)local_1d8;
                        v86 = v85->f0x8_32 - v85->f0x34_32;
                        if (v86 < 4) {
                            v87 = 1;
                        } else {
                            v88 = v86 >> 1;
                            v87 = (uint32_t)1 << ((uint8_t)((32 - clz32(v88 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v88 + 8)) << 26)) >> 31)) & 0x1f);
                        }
                        if ((int32_t)v86 >= 1) {
                            v89 = v85->f0x48_32;
                            if (v89 != 0) {
                                if (v89 >= v87 && v89 <= v87) goto L_b90;
                            }
                            v85->f0x48_32 = v87;
                            sub_14030ce40(v85);
                        }
                    }
                }
            }
        }
    }
L_b90:
    v90 = *(uint64_u *)&local_178[8];
    if (v90 != 0) {
        free(v90) /* likely */;
    }
    *(uint64_u *)&local_178[8] = 0;
    local_168 = 0;
    v91 = local_188;
    if (v91 != 0) {
        free(v91) /* likely */;
    }
    return;
}
