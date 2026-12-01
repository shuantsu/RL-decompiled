/* sub_140996f50 @ 0x140996f50
 * 3323 bytes, 103 blocks, 714 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140997065 sub_14091d150
 *   0x1409970ae sub_1403886e0
 *   0x140997250 sub_140324c10
 *   0x14099725e sub_14037bae0
 *   0x140997288 sub_140324c10
 *   0x140997296 sub_140702670
 *   0x1409972c2 sub_140324c10
 *   0x1409972d0 sub_140702670
 *   0x1409972f9 sub_140324c10
 *   0x140997307 sub_14037bae0
 *   0x140997363 sub_14091b2c0
 *   0x140997410 sub_140324c10
 *   0x14099741d sub_140702670
 *   0x140997449 sub_140324c10
 *   0x140997456 sub_140702670
 *   0x14099747f sub_140324c10
 *   0x14099748d sub_14037bae0
 *   0x1409974a2 sub_14091b2c0
 *   0x140997586 sub_140969f20
 *   0x1409975e0 sub_14040a3c0
 *   0x140997643 sub_140979080
 *   0x1409976d4 sub_140983fa0
 *   0x140997717 sub_14096d970
 *   0x140997744 sub_14096d910
 *   0x140997750 sub_140973df0
 *   0x14099776c sub_140973df0
 *   0x1409977a5 sub_140324c10
 *   0x1409977c8 memcpy (import)
 *   0x1409977f7 sub_140324c10
 *   0x14099781a memcpy (import)
 *   0x14099782a sub_1403c4d50
 *   0x140997866 sub_140324c10
 *   0x140997889 memcpy (import)
 *   0x140997899 sub_1403c4d50
 *   0x1409978c5 sub_140396550
 *   0x1409978de sub_140324820
 *   0x1409978fb sub_140324820
 *   0x140997937 sub_1409862b0
 *   0x140997947 (indirect)
 *   0x14099795d (indirect)
 *   0x140997984 (indirect)
 *   0x14099799f (indirect)
 *   0x1409979bd sub_14099f1d0
 *   0x140997a08 sub_140324c10
 *   0x140997a2b memcpy (import)
 *   0x140997a5a sub_140324c10
 *   0x140997a7d memcpy (import)
 *   0x140997a8d sub_1403c4d50
 *   0x140997ac9 sub_140324c10
 *   0x140997aec memcpy (import)
 *   0x140997afc sub_1403c4d50
 *   0x140997b28 sub_140396550
 *   0x140997b41 sub_140324820
 *   0x140997b5e sub_140324820
 *   0x140997b74 sub_1409a2cf0
 *   0x140997b9b sub_140983f60
 *   0x140997ba6 (indirect)
 *   0x140997bd3 sub_14099ee50
 *   0x140997bdb sub_1409a43b0
 *   0x140997be3 sub_140996520
 *   0x140997bf7 (indirect)
 *   0x140997c0d sub_1403963c0
 * structure: 55 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf68a0 u"InitClothSim : Only supported on uniformly scaled meshes."
 *   0x141cf6920 u"bClothUseCompartment not set, no HW acceleration. SkeletalMe..."
 *   0x141cf69e0 u"bEnableValidBounds not set while bEnableClothTearing is set...."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140996f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140996f50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[84];
            uint64_t f0x90_64; /* struct s_140996f50_33 * */
            uint8_t _pad_0x98[104];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[300];
            union { uint32_t f0x238_32; float f0x238_f32; };
            union { uint32_t f0x23c_32; float f0x23c_f32; };
            union { uint32_t f0x240_32; float f0x240_f32; };
            union { uint32_t f0x244_32; float f0x244_f32; };
            uint8_t _pad_0x248[56];
            uint64_t f0x280_64; /* struct s_140996f50_32 * */
            uint8_t _pad_0x288[628];
            uint8_t f0x4fc_8;
            uint8_t _pad_0x4fd[35];
            uint32_t f0x520_32;
            uint32_t f0x524_32;
            uint32_t f0x528_32;
            uint64_t f0x52c_64;
            uint32_t f0x534_32;
            uint64_t f0x538_64;
            uint32_t f0x540_32;
            uint8_t _pad_0x544[24];
            uint32_t f0x55c_32;
            uint32_t f0x560_32;
            uint8_t _pad_0x564[60];
            uint64_t f0x5a0_64; /* pointer */
            uint32_t f0x5a8_32;
            uint8_t _pad_0x5ac[4];
            uint64_t f0x5b0_64; /* pointer */
            uint32_t f0x5b8_32;
            uint32_t f0x5bc_32;
            uint64_t f0x5c0_64;
            uint32_t f0x5c8_32;
            uint32_t f0x5cc_32;
            uint64_t f0x5d0_64; /* pointer */
            uint32_t f0x5d8_32;
            uint32_t f0x5dc_32;
            uint32_t f0x5e0_32;
            uint8_t _pad_0x5e4[4];
            uint64_t f0x5e8_64;
            uint32_t f0x5f0_32;
            uint32_t f0x5f4_32;
            uint8_t _pad_0x5f8[8];
            uint64_t f0x600_64;
            uint32_t f0x608_32;
            uint32_t f0x60c_32;
            uint64_t f0x610_64;
            uint32_t f0x618_32;
            uint32_t f0x61c_32;
            uint64_t f0x620_64; /* pointer */
            uint32_t f0x628_32;
            uint32_t f0x62c_32;
            uint8_t _pad_0x630[4];
            uint8_t f0x634_8;
            uint8_t _pad_0x635[19];
            uint8_t f0x648_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1276];
            uint32_t f0x4fc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_0) == 1609, "");

struct s_140996f50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[588];
            uint32_t f0x288_32;
            uint8_t _pad_0x28c[44];
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[4];
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64; /* pointer */
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[12];
            uint64_t f0x2e0_64; /* pointer */
            uint32_t f0x2e8_32;
            uint8_t _pad_0x2ec[36];
            uint32_t f0x310_32;
            uint8_t _pad_0x314[20];
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[20];
            uint32_t f0x340_32;
            uint8_t f0x344_8;
            uint8_t _pad_0x345[19];
            uint8_t f0x358_8;
            uint8_t _pad_0x359[15];
            uint8_t f0x368_8;
            uint8_t _pad_0x369[7];
            uint32_t f0x370_32;
            uint8_t f0x374_8;
            uint8_t _pad_0x375[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[884];
            uint32_t f0x374_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_32) == 888, "");

struct s_140996f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_33) == 184, "");

struct s_140996f50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_34) == 12, "");

struct s_140996f50_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_35) == 12, "");

struct s_140996f50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_36) == 48, "");

struct s_140996f50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140996f50_37) == 152, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140983f60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140996f50 sub_140996f50 (3323 bytes)
// likely: that there is no result (heuristic)
void sub_140996f50(struct s_140996f50_0 *a1, uint64_t a2)
{
    struct s_140996f50_32 *v1, *v15, *v23, *v27, *v54, *v66, *v68, *v71, *v72;
    float v2, v3, v4, v5, v9, v37, v38, v39, v40, v41, v42, v44, v45, v46, v48, v49, v50;
    struct s_140996f50_33 *v6;
    uint128_t v7, v8;
    uint64_t v10, v19, v20, v21, v22, v24, v30, v31, v32, v33, v56, v58, v60, v62, v64, v65, v74, v76,
        v78, v80, v82, v83, v85;
    uint32_t v11, v12, v16, v17, v18, v28, v29, v55, v61, v69, v70, v73, v79;
    void *v13, *v53, *v67, *v84;
    struct s_140996f50_34 *v14;
    int32_t v25, v26, v34, v35, v43, v51, v57, v59, v63, v75, v77, v81;
    struct s_140996f50_36 *v36;
    struct s_140996f50_35 *v47;
    struct s_140996f50_37 *v52;
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint8_t local_2a8[16];
    uint64_t local_278;
    uint8_t local_270[32];
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint128_t local_228;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint128_t local_208;
    uint32_t local_1f8;
    uint64_t local_1f4;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint128_t local_158;
    uint32_t local_148;
    uint16_t local_140;
    uint128_t local_13c;
    uint16_t local_12c;
    uint128_t local_128;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_140996f50_32 *)a1->f0x280_64;
    if (v1 == NULL || a2 == 0) {
        return;
    }
    if (a1->f0x5a0_64 != 0) {
        return;
    }
    v2 = a1->f0x238_f32;
    v3 = v2 * a1->f0x244_f32;
    v4 = v2 * a1->f0x240_f32;
    v5 = v2 * a1->f0x23c_f32;
    v6 = (struct s_140996f50_33 *)a1->f0x90_64;
    if (v6 == NULL) {
        v7 = (uint128_t)as_u32(v5);
        v8 = (uint128_t)as_u32(v4);
    } else {
        v9 = v6->f0xa8_f32;
        v7 = (uint128_t)as_u32(v9 * v6->f0xac_f32 * v5);
        v8 = (uint128_t)as_u32(v9 * v6->f0xb0_f32 * v4);
        v3 = v9 * v6->f0xb4_f32 * v3;
    }
    if (!(0.0001f > as_f32((uint32_t)(insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitClothSim : Only supported on uniformly scaled meshes.", 0.0001f, v8) /* likely */;
        return;
    }
    v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) - v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (!(0.0001f > as_f32((uint32_t)v8))) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"InitClothSim : Only supported on uniformly scaled meshes.", 0.0001f, v8) /* likely */;
        return;
    }
    v10 = sub_14091d150(v1, v7);
    if (v10 == 0) {
        return;
    }
    v11 = a1->f0x108_32;
    v12 = a1->f0x104_32;
    a1->f0x520_32 = a1->f0x100_32;
    a1->f0x524_32 = v12;
    a1->f0x528_32 = v11;
    v13 = (void *)a1 + 208;
    v14 = (struct s_140996f50_34 *)sub_1403886e0(v13, &local_2b8);
    a1->f0x52c_64 = v14->f0x0_64;
    a1->f0x534_32 = v14->f0x8_32;
    *(uint64_u *)local_270 = 0x3f800000;
    *(uint64_u *)&local_270[8] = 0;
    *(uint64_u *)&local_270[16] = 0x3f800000;
    *(uint64_u *)&local_270[24] = 0;
    local_250 = 0x3f800000;
    local_240 = 0x3c23d70a;
    local_23c = 0x3e4ccccd;
    local_234 = 0x3f800000;
    local_230 = 0x3f800000;
    local_22c = 0x3f800000;
    local_228 = u128(0x3fc000003f800000, 0x3f0000003f000000);
    local_210 = 0x3fc00000;
    local_214 = 0x3e4ccccd;
    local_218 = 0x3e4ccccd;
    local_20c = 0x3f800000;
    local_208 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_10c = 32;
    local_1f8 = 5;
    local_1f4 = 2;
    local_1d8 = 0x3ecccccc;
    local_1d4 = 0xbf800000;
    local_140 = 0;
    local_12c = 0;
    local_1ec = 0;
    local_1e8 = 0;
    local_128 = u128(0xff7fffff7f7fffff, 0x7f7fffff7f7fffff);
    local_118 = 0xff7fffff;
    local_114 = 0xff7fffff;
    local_190 = 0;
    *(uint64_u *)local_188 = 0;
    local_180 = 0;
    local_170 = 0;
    local_168 = 0;
    local_160 = 0;
    local_158 = 0;
    local_148 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_278 = v10;
    a1->f0x560_32 = a1->f0x55c_32;
    v15 = (struct s_140996f50_32 *)a1->f0x280_64;
    v16 = v15->f0x288_32;
    v17 = v15->f0x2e8_32;
    if ((v15->f0x368_8 & 1) == 0 || v15->f0x2b8_32 != 0) {
        v18 = v16;
    } else {
        v18 = v16 + v15->f0x370_32;
        a1->f0x5f0_32 = 0;
        if (a1->f0x5f4_32 != 0) {
            a1->f0x5f4_32 = 0;
            v19 = a1->f0x5e8_64;
            if (v19 != 0) {
                a1->f0x5e8_64 = sub_140324c10(v19, 0, 8) /* likely */;
            }
        }
        sub_14037bae0((void *)a1 + 1512, v17);
    }
    a1->f0x5b8_32 = 0;
    if (a1->f0x5bc_32 != 0) {
        a1->f0x5bc_32 = 0;
        v20 = a1->f0x5b0_64;
        if (v20 != 0) {
            a1->f0x5b0_64 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    sub_140702670((void *)a1 + 1456, v18);
    a1->f0x5c8_32 = 0;
    if (a1->f0x5cc_32 != 0) {
        a1->f0x5cc_32 = 0;
        v21 = a1->f0x5c0_64;
        if (v21 != 0) {
            a1->f0x5c0_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    sub_140702670((void *)a1 + 1472, v18);
    a1->f0x5d8_32 = 0;
    if (a1->f0x5dc_32 != 0) {
        a1->f0x5dc_32 = 0;
        v22 = a1->f0x5d0_64;
        if (v22 != 0) {
            a1->f0x5d0_64 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    sub_14037bae0((void *)a1 + 1488, v17);
    v23 = (struct s_140996f50_32 *)a1->f0x280_64;
    if ((int32_t)v23->f0x2e8_32 >= 1) {
        v24 = 0;
        v25 = 0;
        do {
            *(uint32_u *)(v24 + a1->f0x5d0_64) = *(uint32_u *)(v24 + v23->f0x2e0_64);
            v26 = v25 + 1;
            v23 = (struct s_140996f50_32 *)a1->f0x280_64;
            v24 = v24 + 4;
            v25 = v26;
        } while (v25 < (int32_t)v23->f0x2e8_32);
    }
    sub_14091b2c0(v23, (void *)a1 + 1456, v7, 1);
    v27 = (struct s_140996f50_32 *)a1->f0x280_64;
    if (v27->f0x2b8_32 != 0) {
        v28 = v27->f0x2c0_32;
        v29 = v27->f0x2d0_32;
        a1->f0x608_32 = 0;
        if (a1->f0x60c_32 != 0) {
            a1->f0x60c_32 = 0;
            v30 = a1->f0x600_64;
            if (v30 != 0) {
                a1->f0x600_64 = sub_140324c10(v30, 0, 8) /* likely */;
            }
        }
        sub_140702670((void *)a1 + 1536, v28);
        a1->f0x618_32 = 0;
        if (a1->f0x61c_32 != 0) {
            a1->f0x61c_32 = 0;
            v31 = a1->f0x610_64;
            if (v31 != 0) {
                a1->f0x610_64 = sub_140324c10(v31, 0, 8) /* likely */;
            }
        }
        sub_140702670((void *)a1 + 1552, v28);
        a1->f0x628_32 = 0;
        if (a1->f0x62c_32 != 0) {
            a1->f0x62c_32 = 0;
            v32 = a1->f0x620_64;
            if (v32 != 0) {
                a1->f0x620_64 = sub_140324c10(v32, 0, 8) /* likely */;
            }
        }
        sub_14037bae0((void *)a1 + 1568, v29);
        sub_14091b2c0(a1->f0x280_64, (void *)a1 + 1456, v7, 0);
        v27 = (struct s_140996f50_32 *)a1->f0x280_64;
        if ((int32_t)v27->f0x2d0_32 >= 1) {
            v33 = 0;
            v34 = 0;
            do {
                *(uint32_u *)(v33 + a1->f0x620_64) = *(uint32_u *)(v33 + v27->f0x2c8_64);
                v35 = v34 + 1;
                v27 = (struct s_140996f50_32 *)a1->f0x280_64;
                v33 = v33 + 4;
                v34 = v35;
            } while (v34 < (int32_t)v27->f0x2d0_32);
        }
        local_1d0 = a1->f0x600_64;
        local_1c0 = 12;
        local_1c8 = a1->f0x610_64;
        local_1bc = 12;
        local_1a8 = a1->f0x620_64;
        local_1a0 = 4;
        local_1b8 = a1->f0x608_32;
        local_19c = a1->f0x628_32;
    } else {
        local_1d0 = a1->f0x5b0_64;
        local_1c0 = 12;
        local_1c8 = a1->f0x5c0_64;
        local_1bc = 12;
        local_1a8 = a1->f0x5d0_64;
        local_1a0 = 4;
        local_1b8 = v18;
        local_19c = v17;
        if ((v27->f0x368_8 & 1) != 0) {
            local_190 = a1->f0x5e8_64;
            *(uint32_u *)local_188 = 4;
            *(uint32_u *)&local_188[4] = v17;
            local_180 = (uint64_t)a1 + 1528;
        }
    }
    local_1b0 = (uint64_t)&a1->f0x5e0_32;
    local_198 = (uint64_t)a1 + 1508;
    local_178 = (uint64_t)a1 + 1584;
    local_238 = v27->f0x310_32;
    if ((v27->f0x344_8 & 1) != 0) {
        local_10c = local_10c | 0x100000;
        local_22c = v27->f0x340_32;
    }
    sub_140969f20(&local_e8, a1->f0x634_8, (void *)a1 + 1592);
    local_13c = local_e8;
    local_d8 = *(uint128_u *)v13;
    local_c8 = *(uint128_u *)((void *)a1 + 224);
    local_b8 = *(uint128_u *)((void *)a1 + 240);
    local_a8 = *(uint128_u *)&a1->f0x100_32;
    sub_14040a3c0(&local_d8, 1e-8f);
    if ((*(uint8_t *)(a1->f0x280_64 + 856) & 2) == 0) {
        v36 = (struct s_140996f50_36 *)sub_140983fa0(local_2a8, &local_d8);
        *(uint128_u *)local_270 = *(uint128_u *)v36;
        *(uint128_u *)&local_270[16] = *(uint128_u *)((void *)v36 + 16);
        local_250 = v36->f0x20_32;
        local_24c = v36->f0x24_32;
        local_248 = v36->f0x28_32;
        local_244 = v36->f0x2c_32;
    } else {
        *(uint64_u *)local_2a8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_2a8[8] = 0xff7fffff7f7fffff;
        v37 = *(float_u *)&local_2a8[12];
        v38 = *(float_u *)&local_2a8[8];
        v39 = *(float_u *)&local_2a8[4];
        v40 = *(float_u *)local_2a8;
        if ((int32_t)a1->f0x5b8_32 < 1) {
            v41 = -3.4028235e38f;
            v42 = -3.4028235e38f;
        } else {
            v43 = 0;
            v41 = -3.4028235e38f;
            v42 = -3.4028235e38f;
            v44 = v40;
            v45 = v39;
            v46 = v38;
            do {
                v47 = (struct s_140996f50_35 *)sub_140979080(&local_2b8, a1->f0x5b0_64 + (int64_t)v43 * 12);
                v48 = v47->f0x0_f32;
                v37 = f32_max_x86(v48, v37);
                v49 = v47->f0x4_f32;
                v41 = f32_max_x86(v49, v41);
                v50 = v47->f0x8_f32;
                v42 = f32_max_x86(v50, v42);
                v40 = f32_min_x86(v44, v48);
                v39 = f32_min_x86(v45, v49);
                v38 = f32_min_x86(v46, v50);
                v51 = v43 + 1;
                v43 = v51;
                v44 = v40;
                v45 = v39;
                v46 = v38;
            } while (v43 < (int32_t)a1->f0x5b8_32);
        }
        local_24c = as_u32((v37 + v40) * -0.5f);
        local_248 = as_u32((v41 + v39) * -0.5f);
        local_244 = as_u32((v42 + v38) * -0.5f);
    }
    v52 = (struct s_140996f50_37 *)shadow_1;
    v53 = (void *)sub_14096d970(v52);
    if ((a1->f0x648_8 & 1) == 0 || (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0)) {
        if ((uint32_t)sub_140973df0() != 0) {
            v54 = (struct s_140996f50_32 *)a1->f0x280_64;
            if (v54 != NULL) {
                if (v54->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v54 + 72, &local_2b8);
                    v55 = *(uint32_u *)local_2b0;
                } else {
                    local_2b8 = 0;
                    *(uint32_u *)local_2b0 = 16;
                    *(uint32_u *)&local_2b0[4] = 16;
                    v56 = sub_140324c10(0, 32, 8) /* likely */;
                    local_2b8 = v56;
                    v57 = *(uint32_u *)local_2b0;
                    if (v57 == 0) {
                        v55 = v57;
                    } else {
                        memcpy(v56, u"<uninitialized>", (int64_t)v57 << 1) /* likely */;
                        v55 = *(uint32_u *)local_2b0;
                    }
                }
            } else {
                local_2b8 = 0;
                *(uint32_u *)local_2b0 = 5;
                *(uint32_u *)&local_2b0[4] = 5;
                v58 = sub_140324c10(v54, 10, 8) /* likely */;
                local_2b8 = v58;
                v59 = *(uint32_u *)local_2b0;
                if (v59 == 0) {
                    v55 = v59;
                } else {
                    memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
                    v55 = *(uint32_u *)local_2b0;
                }
            }
            v60 = v55 != 0 ? local_2b8 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, local_2a8);
                v61 = *(uint32_u *)&local_2a8[8];
            } else {
                *(uint64_u *)local_2a8 = 0;
                *(uint32_u *)&local_2a8[8] = 16;
                *(uint32_u *)&local_2a8[12] = 16;
                v62 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_2a8 = v62;
                v63 = *(uint32_u *)&local_2a8[8];
                if (v63 == 0) {
                    v61 = v63;
                } else {
                    memcpy(v62, u"<uninitialized>", (int64_t)v63 << 1) /* likely */;
                    v61 = *(uint32_u *)&local_2a8[8];
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 757, u"bClothUseCompartment not set, no HW acceleration. SkeletalMeshComponent: %s, SkeletalMesh: %s", v61 != 0 ? *(uint64_u *)local_2a8 : (uint64_t)&g_141a682c0, v60) /* likely */;
            *(uint64_u *)&local_2a8[8] = 0;
            v64 = *(uint64_u *)local_2a8;
            if (v64 != 0) {
                sub_140324820(v64) /* likely */;
                *(uint64_u *)local_2a8 = 0;
            }
            *(uint64_u *)local_2b0 = 0;
            v65 = local_2b8;
            if (v65 != 0) {
                sub_140324820(v65) /* likely */;
            }
        }
    } else {
        local_f8 = sub_14096d910(v52);
        if ((uint32_t)sub_140973df0() != 0) {
            local_10c = local_10c | 0x2000;
        }
    }
    v66 = (struct s_140996f50_32 *)a1->f0x280_64;
    local_110 = v66->f0x328_32;
    if ((v66->f0x368_8 & 1) != 0 && v66->f0x2b8_32 == 0) {
        local_10c = local_10c | 0x1000;
    }
    sub_1409862b0(v53);
    v67 = (void *)VCALL(v53, 132)(v53, &local_278) /* likely */;
    a1->f0x5e0_32 = (uint32_t)VCALL(v67, 64)(v67) /* likely */;
    a1->f0x5a0_64 = (uint64_t)v67;
    v68 = (struct s_140996f50_32 *)a1->f0x280_64;
    v69 = v68->f0x374_32 & 1;
    if (v68 != NULL) {
        v70 = (uint32_t)VCALL(v67, 95)(v67) /* likely */;
        VCALL(v67, 94)(v67, v69 == 0 ? v70 & 0xffff7fff : v70 | 0x8000) /* likely */;
    }
    v71 = (struct s_140996f50_32 *)a1->f0x280_64;
    sub_14099f1d0(a1, (void *)v71 + 888, (void *)v71 + 900);
    v72 = (struct s_140996f50_32 *)a1->f0x280_64;
    if ((v72->f0x368_8 & 1) != 0 && (v72->f0x374_8 & 1) == 0) {
        if (v72 != NULL) {
            if (v72->f0x38_32 != -1) {
                sub_1403c4d50((void *)v72 + 72, &local_2b8);
                v73 = *(uint32_u *)local_2b0;
            } else {
                local_2b8 = 0;
                *(uint32_u *)local_2b0 = 16;
                *(uint32_u *)&local_2b0[4] = 16;
                v74 = sub_140324c10(0, 32, 8) /* likely */;
                local_2b8 = v74;
                v75 = *(uint32_u *)local_2b0;
                if (v75 == 0) {
                    v73 = v75;
                } else {
                    memcpy(v74, u"<uninitialized>", (int64_t)v75 << 1) /* likely */;
                    v73 = *(uint32_u *)local_2b0;
                }
            }
        } else {
            local_2b8 = 0;
            *(uint32_u *)local_2b0 = 5;
            *(uint32_u *)&local_2b0[4] = 5;
            v76 = sub_140324c10(v72, 10, 8) /* likely */;
            local_2b8 = v76;
            v77 = *(uint32_u *)local_2b0;
            if (v77 == 0) {
                v73 = v77;
            } else {
                memcpy(v76, u"None", (int64_t)v77 << 1) /* likely */;
                v73 = *(uint32_u *)local_2b0;
            }
        }
        v78 = v73 != 0 ? local_2b8 : (uint64_t)&g_141a682c0;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, local_2a8);
            v79 = *(uint32_u *)&local_2a8[8];
        } else {
            *(uint64_u *)local_2a8 = 0;
            *(uint32_u *)&local_2a8[8] = 16;
            *(uint32_u *)&local_2a8[12] = 16;
            v80 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_2a8 = v80;
            v81 = *(uint32_u *)&local_2a8[8];
            if (v81 == 0) {
                v79 = v81;
            } else {
                memcpy(v80, u"<uninitialized>", (int64_t)v81 << 1) /* likely */;
                v79 = *(uint32_u *)&local_2a8[8];
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 757, u"bEnableValidBounds not set while bEnableClothTearing is set. Possible performance issue.  SkeletalMeshComponent: %s, SkeletalMesh: %s", v79 != 0 ? *(uint64_u *)local_2a8 : (uint64_t)&g_141a682c0, v78) /* likely */;
        *(uint64_u *)&local_2a8[8] = 0;
        v82 = *(uint64_u *)local_2a8;
        if (v82 != 0) {
            sub_140324820(v82) /* likely */;
            *(uint64_u *)local_2a8 = 0;
        }
        *(uint64_u *)local_2b0 = 0;
        v83 = local_2b8;
        if (v83 != 0) {
            sub_140324820(v83) /* likely */;
        }
    }
    a1->f0x5a8_32 = v52->f0x94_32;
    sub_1409a2cf0(a1);
    v84 = (void *)a1->f0x5a0_64;
    if (v84 != NULL) {
        v85 = *(uint64_u *)(*(uint64_u *)v84 + 664);
        ((fn_t)v85)(v84, sub_140983f60(&local_2b8, (void *)a1 + 1336)) /* likely */;
    }
    a1->f0x538_64 = a1->f0x538_64;
    a1->f0x540_32 = a1->f0x540_32;
    sub_14099ee50(a1, (a1->f0x4fc_32 >> 2) & 1);
    sub_1409a43b0(a1);
    sub_140996520(a1);
    if ((a1->f0x4fc_8 & 0x10) != 0) {
        return;
    }
    VCALL(v67, 93)(v67) /* likely */;
    return;
}
