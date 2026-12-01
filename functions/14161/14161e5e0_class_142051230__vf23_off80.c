/* class_142051230::vf23_off80 @ 0x14161e5e0
 * name: class_142051230::vf23_off80 (vtable); C name class_142051230__vf23_off80
 * 2520 bytes, 154 blocks, 655 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e694 sub_1413bb9c0
 *   0x14161e6e4 sub_141374040
 *   0x14161e702 sub_141387500
 *   0x14161e72b (indirect)
 *   0x14161e73c (indirect)
 *   0x14161e781 sub_14137b5a0
 *   0x14161e79e (indirect)
 *   0x14161e7e8 sub_14145e870
 *   0x14161e800 (indirect)
 *   0x14161e81f (indirect)
 *   0x14161e82f (indirect)
 *   0x14161e841 (indirect)
 *   0x14161e85d (indirect)
 *   0x14161e8af sub_1413cc110
 *   0x14161e8c5 sub_1413c5580
 *   0x14161e8d7 sub_1413c5580
 *   0x14161e93b sub_1414cffc0
 *   0x14161e952 (indirect)
 *   0x14161e97b sub_1413cb900
 *   0x14161e983 sub_141361930
 *   0x14161e99b sub_1413619d0
 *   0x14161e9aa sub_1413d3c60
 *   0x14161e9c4 sub_1416397d0
 *   0x14161e9ee sub_1413cc0b0
 *   0x14161ea3c sub_1413d3c00
 *   0x14161eabc sub_141655ae0
 *   0x14161ead5 (indirect)
 *   0x14161eadc sub_14154f150
 *   0x14161eb08 (indirect)
 *   0x14161eb24 sub_141650390
 *   0x14161eb50 (indirect)
 *   0x14161eb59 sub_141650390
 *   0x14161eb68 sub_1413c5580
 *   0x14161eb79 sub_14135f700
 *   0x14161eb8b sub_1413c5580
 *   0x14161eba5 sub_1413c5580
 *   0x14161ebb4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14161ebf2 (indirect)
 *   0x14161ec3a sub_1413cc480
 *   0x14161ec6a (indirect)
 *   0x14161ec88 sub_1413cef60
 *   0x14161eca5 (indirect)
 *   0x14161ecb9 (indirect)
 *   0x14161ecf4 sub_141642970
 *   0x14161ed0d sub_14145dfc0
 *   0x14161ed2e sub_1416271d0
 *   0x14161ed4f sub_1416397d0
 *   0x14161ee21 sub_141655ae0
 *   0x14161ee39 (indirect)
 *   0x14161ee40 sub_14154f150
 *   0x14161ee6c (indirect)
 *   0x14161ee88 sub_141650390
 *   0x14161eeb4 (indirect)
 *   0x14161eebd sub_141650390
 *   0x14161eed7 sub_1415b41e0
 *   0x14161eeed sub_141623280
 *   0x14161ef06 sub_141628140
 *   0x14161ef22 (indirect)
 *   0x14161ef57 sub_1413ead90
 *   0x14161ef6a (indirect)
 *   0x14161ef7e (indirect)
 *   0x14161ef87 sub_14135f720
 *   0x14161efa1 __security_check_cookie
 * structure: 85 ifs, 0 switches, 1 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142053f00 "Sprite::AddDisplayObject(): unknown cid = %d\n"
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051230 (slot 23 of its table at +0x50, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 23 of 0x142051488 vtable_142051488 [code]
 * interface:
 *   signature: i64@rax class_142051230__vf23_off80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161e5e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[76];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[2];
            uint8_t f0x62_8;
            uint8_t f0x63_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_1) == 100, "");

struct s_14161e5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_32) == 24, "");

struct s_14161e5e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14161e5e0_34 * */
    uint8_t _pad_0x28[96];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[38];
    uint64_t f0xb0_64; /* struct s_1413bb330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_33) == 184, "");

struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e5e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_14161e5e0_44 * */
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* struct s_14161e5e0_39 * */
    uint8_t _pad_0x168[96];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_34) == 464, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e5e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_35) == 80, "");

struct s_14161e5e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_36) == 80, "");

struct s_14161e5e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_37) == 8, "");

struct s_14161e5e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[54];
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_38) == 137, "");

struct s_14161e5e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_39) == 36, "");

struct s_14161e5e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_40) == 28, "");

struct s_14161e5e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_41) == 36, "");

struct s_141361930_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e5e0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_42) == 28, "");

struct s_14161e5e0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_43) == 36, "");

struct s_14161e5e0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_14161e5e0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_44) == 440, "");

struct s_14161e5e0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_45) == 36, "");

struct s_14161e5e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_46) == 28, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e5e0_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[40];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64; /* struct s_14161e5e0_48 * */
            uint8_t _pad_0x40[42];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[26];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint16_t f0x88_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_47) == 138, "");

struct s_14161e5e0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14161e5e0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_48) == 64, "");

struct s_14161e5e0_49 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_49) == 16, "");

struct s_14161e5e0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_50) == 36, "");

struct s_14145dfc0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e5e0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e5e0_51) == 36, "");

struct s_1413ead90_0; /* likely: accessed elsewhere (types.h) */

// 0x14161e5e0 class_142051230__vf23_off80 (2520 bytes)
// likely: the result (heuristic)
uint64_t class_142051230__vf23_off80(void *a1, struct s_14161e5e0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v13, v22, v28, v30, v32, v41, v43, v45, v47, v50, v52, v53, v65, v66, v73, v75, v77,
        v79;
    struct s_14161e5e0_32 *v2;
    void *v3, *v9, *v11, *v12, *v14, *v16, *v20, *v23, *v35, *v36, *v42, *v44, *v46, *v48, *v55, *v61,
        *v62, *v67, *v70, *v74, *v76, *v78, *v80, *v86, *v88;
    struct s_14161e5e0_33 *v4;
    struct s_1413bb330_0 *v5;
    uint64_t v6, v7, v10, v17, v54, v64, v82, v87;
    uint128_t v8, v38, v69;
    struct s_14137b5a0_0 *v15;
    struct s_14161e5e0_35 *v18;
    struct s_14161e5e0_36 *v19;
    struct s_14161e5e0_37 *v21;
    struct s_14161e5e0_38 *v24;
    bool v25, v33, v63;
    struct s_14161e5e0_39 *v26, *v27;
    struct s_14161e5e0_40 *v29;
    struct s_14161e5e0_41 *v31;
    struct s_141361930_0 *v34;
    struct s_14161e5e0_42 *v37;
    struct s_14161e5e0_43 *v39;
    struct s_14161e5e0_45 *v40, *v72;
    struct s_14161e5e0_46 *v49;
    struct s_14135f700_0 *v51;
    struct s_14161e5e0_47 *v56, *v59;
    uint16_t v57;
    struct s_14161e5e0_48 *v58;
    struct s_14161e5e0_49 *v60;
    struct s_14161e5e0_50 *v68;
    struct s_14161e5e0_51 *v71;
    struct s_14161e5e0_44 *v81;
    uint8_t v83, v84;
    struct s_14161e5e0_34 *v85;
    uint8_t local_268;
    uint8_t local_267;
    uint8_t local_266;
    uint8_t local_265[1];
    uint32_t local_264;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint8_t local_240[16];
    uint64_t local_230;
    uint8_t local_228[16];
    uint64_t local_218;
    uint32_t local_210;
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint8_t local_1e8[16];
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint8_t local_1c0[16];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_1a0[16];
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint8_t local_120[16];
    uint8_t local_110[16];
    uint128_t local_100;
    uint64_t local_f0;
    uint8_t local_e8[32];
    uint8_t local_c8[64];
    uint64_t local_88;
    uint16_t local_66;
    uint8_t local_64;
    uint8_t local_58[16];

    v1 = a7;
    v2 = (struct s_14161e5e0_32 *)a8;
    local_188 = a9;
    v3 = a1 - 56;
    v4 = *(ptr_u *)v3;
    local_258 = (uint64_t)v4;
    local_260 = a3;
    v5 = (struct s_1413bb330_0 *)v4->f0xb0_64;
    local_264 = 0;
    local_267 = (uint8_t)v1 & 1;
    if (v2 == NULL) {
        local_248 = a2->f0x50_32;
        v6 = sub_1413bb9c0(v5, local_e8, &local_248);
    } else {
        v7 = v2->f0x10_64;
        local_100 = *(uint128_u *)v2;
        local_f0 = v7;
        v6 = (uint64_t)&local_100;
    }
    v8 = *(uint128_u *)v6;
    *(uint128_u *)local_240 = v8;
    local_230 = *(uint64_u *)(v6 + 16);
    *(uint64_u *)local_240 = v8;
    if ((uint64_t)v8 == 0) {
        if ((a2->f0x63_8 & 1) != 0) {
            v9 = (void *)a2->f0x58_64;
            *(uint128_u *)local_228 = 0;
            sub_141374040(&local_250, v9);
            v10 = sub_141387500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 16), v5, local_228, &local_250);
            v11 = (void *)(local_250 & 0xfffffffffffffffc);
            v12 = v11 + 8;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v13 - 1;
            if (v13 == 1) {
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v11) /* likely */;
            }
            if ((uint8_t)v10 == 0) {
                v15 = *(ptr_u *)local_228;
            } else {
                v16 = *(ptr_u *)local_228;
                v17 = VCALL(v16, 2)(v16) /* likely */;
                v15 = *(ptr_u *)local_228;
                if ((v17 >> 15) & 1) {
                    v18 = *(ptr_u *)&local_228[8];
                    *(ptr_u *)local_240 = v15;
                    *(uint64_u *)&local_240[8] = v18->f0x48_64;
                } else {
                    v19 = *(ptr_u *)&local_228[8];
                    local_230 = (uint64_t)v15;
                    *(uint64_u *)&local_240[8] = v19->f0x48_64;
                }
            }
            if (v15 != NULL) {
                sub_14137b5a0(v15);
            }
            if (*(uint64_u *)local_240 != 0) goto L_b19;
        }
        v20 = (void *)local_230;
        if (v20 == NULL) {
            sub_1413d3c00(*(uint64_u *)v3 + 24, "Sprite::AddDisplayObject(): unknown cid = %d\n", a2->f0x50_16) /* likely */;
            return 0;
        }
        if (((uint32_t)VCALL(v20, 2)(v20) /* likely */ & 0xff00) != 256) {
            sub_1413d3c00(*(uint64_u *)v3 + 24, "Sprite::AddDisplayObject(): unknown cid = %d\n", a2->f0x50_16) /* likely */;
            return 0;
        }
        local_264 = 8;
        if (*(uint64_u *)&local_240[8] == 0) {
            *(ptr_u *)&local_240[8] = v5;
        }
    }
L_b19:
    v21 = (struct s_14161e5e0_37 *)local_258;
    v22 = a2->f0x4c_32;
    local_266 = 0;
    v23 = (void *)v21 + 216;
    local_250 = (uint64_t)v23;
    v24 = (struct s_14161e5e0_38 *)sub_14145e870(v23, v22, &local_266);
    if (a6 == -1) {
        a6 = (uint32_t)VCALL(v21, 108)(v21) /* likely */;
    }
    if (((uint8_t)(v1 >> 2) & 1) == 0) {
        local_267 = 1;
    } else {
        v25 = v24 == NULL;
        if (!v25) {
            if ((uint8_t)VCALL(v24, 51)(v24) /* likely */ == 0) {
                if ((uint8_t)VCALL(v24, 52)(v24) /* likely */ != 0) {
                    VCALL(v24, 53)(v24, 1) /* likely */;
                }
            }
        }
        if (local_266 == 0) {
            if (v25) goto L_b89;
            if ((uint8_t)VCALL(v24, 51)(v24) /* likely */ == 0) {
                return 0;
            }
        }
        if (!v25 && (int32_t)v24->f0x2c_32 >= -1 && v24->f0x28_32 == a2->f0x50_32) {
            v26 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 352);
            v26->f0x18_32 = v26->f0x18_32 + 1;
            if (v24->f0x6a_8 >> 7 != 0) {
                v27 = *(ptr_u *)sub_1413cc110(v24, &local_190);
                v27->f0x18_32 = v27->f0x18_32 + 1;
                v28 = v26->f0x18_32;
                v26->f0x18_32 = v28 - 1;
                if (v28 == 1) {
                    sub_1413c5580(v26);
                }
                v29 = (struct s_14161e5e0_40 *)local_190;
                v30 = v29->f0x18_32;
                v29->f0x18_32 = v30 - 1;
                if (v30 == 1) {
                    sub_1413c5580(v29);
                }
                v26 = v27;
                v21 = (struct s_14161e5e0_37 *)local_258;
            }
            if (v24->f0x6a_8 >> 7 != 0) {
                v31 = *(ptr_u *)local_260;
                v32 = v31->f0x20_32;
                v33 = v32 != 0;
                if (!v33) {
                    if (v26->f0x20_32 == 0) goto L_b45;
                    if (!v33) {
                        if (((v24->f0x88_8 >> 1) & 1) != 0) goto L_b45;
                        if (v32 == 0) goto L_b86;
                    }
                }
                if ((void *)v26 != v31) goto L_b86;
            }
        L_b45:
            if (v24->f0x30_32 == a6) {
                sub_1414cffc0(local_c8, a2);
                if (a2->f0x62_8 >> 7 == 0) {
                    if ((uint32_t)VCALL(v24, 15)(v24, a2) /* likely */ != 0) {
                        local_64 = 0;
                        local_66 = local_66 | 0x80;
                    }
                }
                if (((a2->f0x62_8 >> 3) & 1) == 0) {
                    v34 = (struct s_141361930_0 *)sub_1413cb900(v24);
                    if ((uint8_t)sub_141361930(v34) == 0) {
                        local_66 = local_66 | 8;
                        sub_1413619d0(local_c8);
                    }
                }
                sub_1413d3c60(v21, local_c8);
                if ((v24->f0x6b_8 & 1) != 0) {
                    v35 = (void *)v24 + ((uint64_t)v24->f0x6d_8 << 2);
                    v36 = (void *)sub_1416397d0(v35);
                    if (((v24->f0x88_8 >> 1) & 1) == 0 && v36 != NULL) {
                        sub_1413cc0b0(v24, &local_218);
                        v37 = (struct s_14161e5e0_42 *)local_218;
                        local_1d0 = 10;
                        local_1c8 = 0;
                        *(ptr_u *)local_1c0 = v37;
                        if ((uint64_t)v37 != v37->f0x8_64 + 104) {
                            v37->f0x18_32 = v37->f0x18_32 + 1;
                        } else {
                            *(uint64_u *)local_120 = 0;
                            v38 = *(uint128_u *)local_120;
                            local_1d0 = 12;
                            *(uint128_u *)local_1c0 = v38;
                        }
                        v39 = *(ptr_u *)(v35 + 16);
                        if (v39 == NULL) {
                            v39 = *(ptr_u *)(v35 + 8);
                        }
                        if (((uint8_t)(uint64_t)v39 & 1) != 0) {
                            v39 = (void *)v39 - 1;
                        }
                        local_210 = 12;
                        *(uint64_u *)local_208 = 0;
                        *(ptr_u *)&local_208[8] = v39;
                        if (v39 != NULL) {
                            v39->f0x20_32 = (v39->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        v40 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 72) + 432);
                        local_180 = 0;
                        local_178 = (uint64_t)v40;
                        if (v40 != NULL) {
                            v40->f0x20_32 = (v40->f0x20_32 + 1) & 0x8fbfffff;
                        }
                        local_170 = 0;
                        local_168 = 0;
                        sub_141655ae0(&local_180, &local_1d0);
                        VCALL(v36, 3)(v36, &local_268, &local_180, &local_210) /* likely */;
                        sub_14154f150(&local_180);
                        v41 = local_210;
                        if ((uint8_t)(v41 & 0x1f) >= 10) {
                            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                                sub_141650390(&local_210);
                            } else {
                                v42 = *(ptr_u *)local_208;
                                v43 = *(uint32_u *)v42;
                                *(uint32_u *)v42 = v43 - 1;
                                if (v43 == 1) {
                                    v44 = *(ptr_u *)&g_14251f348;
                                    VCALL(v44, 12)(v44, v42) /* likely */;
                                }
                                local_210 = local_210 & 0xfffffde0;
                                *(uint128_u *)local_208 = 0;
                                local_1f8 = 0;
                            }
                        }
                        v45 = local_1d0;
                        if ((uint8_t)(v45 & 0x1f) >= 10) {
                            if (((uint8_t)(v45 >> 9) & 1) == 0) {
                                sub_141650390(&local_1d0);
                            } else {
                                v46 = (void *)local_1c8;
                                v47 = *(uint32_u *)v46;
                                *(uint32_u *)v46 = v47 - 1;
                                if (v47 == 1) {
                                    v48 = *(ptr_u *)&g_14251f348;
                                    VCALL(v48, 12)(v48, v46) /* likely */;
                                }
                            }
                        }
                        v49 = (struct s_14161e5e0_46 *)local_218;
                        v50 = v49->f0x18_32;
                        v49->f0x18_32 = v50 - 1;
                        if (v50 == 1) {
                            sub_1413c5580(v49);
                        }
                    }
                }
                v51 = (struct s_14135f700_0 *)local_88;
                if (v51 != NULL) {
                    sub_14135f700(v51);
                }
                v52 = v26->f0x18_32;
                v26->f0x18_32 = v52 - 1;
                if (v52 != 1) {
                    return 0;
                }
                sub_1413c5580(v26);
                return 0;
            }
            local_267 = 1;
        L_b86:
            v53 = v26->f0x18_32;
            v26->f0x18_32 = v53 - 1;
            if (v53 == 1) {
                sub_1413c5580(v26);
            }
        }
    }
L_b89:
    AK__TempAlloc__DumpTempAllocsToFile();
    v54 = *(uint64_u *)v3 + 32;
    v55 = *(ptr_u *)(*(uint64_u *)v54 + 24);
    local_244 = a2->f0x50_32;
    v56 = (struct s_14161e5e0_47 *)VCALL(v55, 4)(v55, *(uint64_u *)(*(uint64_u *)v54 + 16), local_240, v21, &local_244, local_264) /* likely */;
    local_268 = 0;
    v57 = v56->f0x6a_16;
    v58 = (struct s_14161e5e0_48 *)v56->f0x38_64;
    v59 = (uint8_t)v57 >> 7 != 0 ? v56 : NULL;
    v56->f0x6a_16 = v57 & 0xfffe;
    while (v58 != NULL) {
        v60 = (struct s_14161e5e0_49 *)sub_1413cc480(v58, local_58);
        if (v60->f0x0_f32 >= v60->f0x8_f32) goto continue_b93;
        if (!(v60->f0x4_f32 >= v60->f0xc_f32)) {
            v61 = (void *)v56->f0x0_64;
            v56->f0x6a_16 = v56->f0x6a_16 | 1;
            VTCALL(v61, 20)(v56) /* likely */;
            goto L_b96;
        }
    continue_b93:
        v58 = (struct s_14161e5e0_48 *)v58->f0x38_64;
    }
L_b96:
    v62 = (void *)local_260;
    v63 = v59 == NULL;
    if (!v63) {
        if (*(uint32_u *)(*(uint64_u *)v62 + 32) != 0) {
            sub_1413cef60(v59, v62);
            local_268 = 1;
        }
        v64 = local_188;
        if (v64 != 0) {
            VCALL(v59, 95)(v59, v64) /* likely */;
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        v56->f0x88_16 = v56->f0x88_16 | 1;
    } else {
        VCALL(v56, 53)(v56, 0) /* likely */;
    }
    v65 = v1 & 0xfffffffe;
    v56->f0x30_32 = a6;
    if (local_267 == 0) {
        v66 = v65;
    } else {
        v66 = v65 | 1;
    }
    if ((a2->f0x63_8 & 1) != 0) {
        sub_141642970((void *)v56 + ((uint64_t)v56->f0x6d_8 << 2), a2->f0x58_64);
    }
    sub_14145dfc0(local_250, *(uint64_u *)v3, a2, v56, v66);
    v67 = (void *)v56 + ((uint64_t)v56->f0x6d_8 << 2);
    if (*(uint8_t *)&g_1423a5ef0 != 0) {
        *(uint64_u *)(v67 + 40) = *(uint64_u *)(a1 - 40);
    }
    if ((uint8_t)sub_1416271d0(v67) != 0) {
        if (((v56->f0x88_8 >> 1) & 1) == 0) {
            if (sub_1416397d0(v67) != 0) {
                v68 = *(ptr_u *)v62;
                local_1b0 = 10;
                local_1a8 = 0;
                *(ptr_u *)local_1a0 = v68;
                if ((uint64_t)v68 != v68->f0x8_64 + 104) {
                    v68->f0x18_32 = v68->f0x18_32 + 1;
                } else {
                    *(uint64_u *)local_110 = 0;
                    v69 = *(uint128_u *)local_110;
                    local_1b0 = 12;
                    *(uint128_u *)local_1a0 = v69;
                }
                v70 = *(ptr_u *)(a1 - 64);
                if (v70 == NULL) {
                    v70 = *(ptr_u *)(a1 - 72);
                }
                if (((uint8_t)(uint64_t)v70 & 1) != 0) {
                    v70 = v70 - 1;
                }
                v71 = *(ptr_u *)(v67 + 16);
                if (v71 == NULL) {
                    v71 = *(ptr_u *)(v67 + 8);
                }
                if (((uint8_t)(uint64_t)v71 & 1) != 0) {
                    v71 = (void *)v71 - 1;
                }
                local_1f0 = 12;
                *(uint64_u *)local_1e8 = 0;
                *(ptr_u *)&local_1e8[8] = v71;
                if (v71 != NULL) {
                    v71->f0x20_32 = (v71->f0x20_32 + 1) & 0x8fbfffff;
                }
                v72 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 72) + 432);
                local_150 = 0;
                local_148 = (uint64_t)v72;
                if (v72 != NULL) {
                    v72->f0x20_32 = (v72->f0x20_32 + 1) & 0x8fbfffff;
                }
                local_140 = 0;
                local_138 = 0;
                sub_141655ae0(&local_150, &local_1b0);
                VCALL(v70, 3)(v70, local_265, &local_150, &local_1f0) /* likely */;
                sub_14154f150(&local_150);
                v73 = local_1f0;
                if ((uint8_t)(v73 & 0x1f) >= 10) {
                    if (((uint8_t)(v73 >> 9) & 1) == 0) {
                        sub_141650390(&local_1f0);
                    } else {
                        v74 = *(ptr_u *)local_1e8;
                        v75 = *(uint32_u *)v74;
                        *(uint32_u *)v74 = v75 - 1;
                        if (v75 == 1) {
                            v76 = *(ptr_u *)&g_14251f348;
                            VCALL(v76, 12)(v76, v74) /* likely */;
                        }
                        local_1f0 = local_1f0 & 0xfffffde0;
                        *(uint128_u *)local_1e8 = 0;
                        local_1d8 = 0;
                    }
                }
                v77 = local_1b0;
                if ((uint8_t)(v77 & 0x1f) >= 10) {
                    if (((uint8_t)(v77 >> 9) & 1) == 0) {
                        sub_141650390(&local_1b0);
                    } else {
                        v78 = (void *)local_1a8;
                        v79 = *(uint32_u *)v78;
                        *(uint32_u *)v78 = v79 - 1;
                        if (v79 == 1) {
                            v80 = *(ptr_u *)&g_14251f348;
                            VCALL(v80, 12)(v80, v78) /* likely */;
                        }
                    }
                }
                v81 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 72);
                if (v81->f0xb0_8 != 0) {
                    sub_1415b41e0(v81);
                    v82 = *(uint64_u *)v3 + 136;
                    *(uint16_u *)v82 = *(uint16_u *)v82 | 0x20;
                }
            }
        }
        sub_141623280(v67, 1);
        if (((uint8_t)(v56->f0x6a_16 >> 10) & 1) != 0) {
            sub_141628140((void *)v56 + ((uint64_t)v56->f0x6d_8 << 2));
        }
    }
    v83 = local_268;
    if (v83 == 0) {
        v84 = v83;
    } else {
        v85 = *(ptr_u *)(*(uint64_u *)v3 + 32);
        VCALL(v85, 35)(v85, v59) /* likely */;
        v84 = local_268;
    }
    if (v63) {
        sub_14135f720(v56);
        return (uint64_t)v56;
    }
    if (v84 != 0 && *(uint64_u *)local_260 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + 32) + 456)) {
        sub_1413ead90(local_258, v59);
    }
    v86 = (void *)v59 + ((uint64_t)v59->f0x6d_8 << 2);
    v87 = VCALL(v86, 1)(v86) /* likely */;
    if (v87 == 0) {
        v88 = NULL;
    } else {
        v88 = (void *)(v87 - 56);
    }
    VCALL(v88, 19)(v88, 1) /* likely */;
    sub_14135f720(v56);
    return (uint64_t)v56;
}
