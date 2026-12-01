/* class_141c13338::vf80 @ 0x14084ce70
 * name: class_141c13338::vf80 (vtable); C name class_141c13338__vf80
 * 3211 bytes, 94 blocks, 668 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084d106 sub_140737860
 *   0x14084d14d (indirect)
 *   0x14084d240 (indirect)
 *   0x14084d2e6 sub_1405b7360
 *   0x14084d2f2 sub_1405bb1b0
 *   0x14084d34d sub_1403a9c70
 *   0x14084d362 (indirect)
 *   0x14084d373 (indirect)
 *   0x14084d3bf (indirect)
 *   0x14084d3d1 sub_140388610
 *   0x14084d3e4 sub_14036c520
 *   0x14084d5c3 sub_140809ea0
 *   0x14084d5d1 sub_140809ec0
 *   0x14084d649 sub_14073d160
 *   0x14084d68e sub_14073d160
 *   0x14084d6de (indirect)
 *   0x14084d7b4 sub_14073d160
 *   0x14084d7e2 sub_1406bf590
 *   0x14084d7ff sub_1403c3700
 *   0x14084d817 sub_1406bf590
 *   0x14084d862 sub_14073dc20
 *   0x14084d885 sub_140848ee0
 *   0x14084d8de sub_1402d7bd0
 *   0x14084d906 sub_140324c10
 *   0x14084d928 memmove (import)
 *   0x14084d984 (indirect)
 *   0x14084d9ce sub_1403a9c70
 *   0x14084d9e3 (indirect)
 *   0x14084d9f4 (indirect)
 *   0x14084da49 sub_1403933c0
 *   0x14084da9c sub_1403933c0
 * structure: 52 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141ca8b70 u"Engine.DynamicAnchor"
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fbe48 g_1424fbe48 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c13338 (slot 80, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 80 of 0x141c13338 vtable_141c13338 [code]
 *   slot 80 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 80 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 80 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 80 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: i32@rax class_141c13338__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14084ce70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64; /* struct s_14084ce70_32 * */
    uint8_t _pad_0x288[72];
    uint64_t f0x2d0_64; /* struct s_14084ce70_45 * */
    uint8_t _pad_0x2d8[112];
    uint64_t f0x348_64; /* struct s_14084ce70_45 * */
    uint8_t _pad_0x350[96];
    uint64_t f0x3b0_64; /* struct s_14084ce70_40 * */
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[32];
    uint64_t f0x3e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_1) == 1000, "");

struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x98_32, f0x9c_32, f0xac_8, f0xc0_64 */

struct s_14084ce70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[484];
            union { uint32_t f0x280_32; float f0x280_f32; };
            uint32_t f0x284_32;
            union { uint32_t f0x288_32; float f0x288_f32; };
            uint8_t _pad_0x28c[60];
            uint8_t f0x2c8_8;
            uint8_t _pad_0x2c9[375];
            uint64_t f0x440_64; /* struct s_14084ce70_42 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[712];
            uint32_t f0x2c8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_32) == 1096, "");

struct s_14084ce70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14084ce70_41 * */
    uint8_t _pad_0x58[56];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084ce70_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_33) == 840, "");

struct s_14084ce70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[676];
    uint64_t f0x340_64; /* struct s_14084ce70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_34) == 840, "");

struct s_14084ce70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_35) == 604, "");

struct s_14084ce70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_36) == 604, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ce70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14084ce70_37 * */
    uint64_t f0x8_64; /* struct s_14084ce70_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_37) == 16, "");

struct s_14084ce70_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[92];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_38) == 249, "");

struct s_14084ce70_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_39) == 24, "");

struct s_14084ce70_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14084ce70_45 * */
    uint64_t f0x8_64; /* struct s_14084ce70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_40) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14084ce70_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084ce70_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_41) == 136, "");

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14084ce70_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_42) == 608, "");

struct s_14084ce70_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_43) == 12, "");

struct s_14084ce70_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_44) == 16, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14084ce70_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_45) == 156, "");

struct s_14084ce70_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_46) == 16, "");

struct s_14084ce70_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_47) == 68, "");

struct s_14084ce70_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_48) == 48, "");

struct s_14084ce70_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_49) == 56, "");

struct s_14084ce70_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_50) == 48, "");

struct s_14084ce70_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ce70_51) == 56, "");

// 0x14084ce70 class_141c13338__vf80 (3211 bytes)
// likely: the result (heuristic)
int32_t class_141c13338__vf80(struct class_141c13338 *this, struct s_14084ce70_1 *a2)
{
    struct s_14084ce70_32 *v1, *v10, *v61, *v64, *v68, *v80;
    struct s_14084ce70_33 *v2, *v17, *v25, *v34, *v38;
    struct s_14084ce70_34 *v3, *v14, *v23;
    float v4, v5, v6, v7, v8, v9, v11, v15, v16, v18, v19, v26, v27, v28, v29, v30, v32, v35, v36, v37,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v63, v71;
    uint128_t v12, v31;
    uint32_t v13, v21, v69, v70, v74, v81;
    struct s_14084ce70_37 *v20;
    struct s_14084ce70_38 *v22, *v24, *v42, *v53;
    struct s_14084ce70_39 *v33;
    void *v39, *v66, *v67;
    struct s_14084ce70_41 *v40;
    uint64_t v41, v60, v65, v77, v78, v79, v82, v83, v85, v87;
    int32_t v59, v75, v76;
    struct s_14084ce70_43 *v62;
    struct s_14073dc20_1 *v72;
    struct s_14084ce70_45 *v73;
    struct s_14084ce70_47 *v84;
    struct s_14084ce70_48 *v86;
    struct s_14084ce70_50 *v88;
    uint8_t local_248[8];
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint64_t local_1ac;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[16];
    uint128_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_cc[12];
    uint8_t local_c0[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if ((this->f0xac_8 & 4) == 0 || a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14084ce70_32 *)a2->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x440_64 == 0) {
        return 0;
    }
    v2 = (struct s_14084ce70_33 *)this->f0x80_64;
    v3 = (struct s_14084ce70_34 *)this->f0x78_64;
    v4 = v2->f0x98_f32 - v3->f0x98_f32;
    v5 = v2->f0x94_f32 - v3->f0x94_f32;
    v6 = v2->f0x90_f32 - v3->f0x90_f32;
    v7 = v6 * v6 + v5 * v5 + v4 * v4;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            *(float_u *)local_248 = v6 * v8;
            *(float_u *)&local_248[4] = v5 * v8;
            v9 = v4 * v8;
            local_240 = as_u32(v9);
        } else {
            *(uint64_u *)local_248 = 0;
            local_240 = 0;
        }
    } else {
        *(float_u *)local_248 = v6;
        *(float_u *)&local_248[4] = v5;
        local_240 = as_u32(v4);
    }
    local_230 = (uint64_t)&g_1423b0d20;
    local_228 = *(uint64_u *)&g_1423b0d30;
    local_220 = *(uint64_u *)&g_1423b0d48;
    local_218 = 0;
    local_210 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_230;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v10 = (struct s_14084ce70_32 *)a2->f0x280_64;
    v11 = v10->f0x280_f32 * 0.5f;
    v12 = v_sitof32x4((uint128_t)this->f0x9c_32);
    v13 = v_sitof32x4((uint128_t)this->f0x98_32);
    local_1d0 = v13;
    local_1cc = v13;
    local_1c8 = as_u32(as_f32((uint32_t)v12) - v11);
    v14 = (struct s_14084ce70_34 *)this->f0x78_64;
    v15 = as_f32((uint32_t)v12) - *(float_u *)(v14->f0x340_64 + 600) + v11 + v14->f0x98_f32;
    v16 = v14->f0x94_f32 + 0.0f;
    local_1c4 = as_u32(v14->f0x90_f32 + 0.0f);
    local_1c0 = as_u32(v16);
    local_1bc = as_u32(v15);
    v17 = (struct s_14084ce70_33 *)this->f0x80_64;
    v18 = as_f32((uint32_t)v12) - *(float_u *)(v17->f0x340_64 + 600) + v11 + v17->f0x98_f32;
    v19 = v17->f0x94_f32 + 0.0f;
    local_1b8 = as_u32(v17->f0x90_f32 + 0.0f);
    local_1b4 = as_u32(v19);
    local_1b0 = as_u32(v18);
    v20 = (struct s_14084ce70_37 *)sub_140737860(*(uint64_u *)&g_1424ffc98, &g_1423b0d20, &local_1b8, &local_1c4, &local_1d0, 81, v10, 0);
    local_238 = (uint64_t)v20;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = 0;
        while (v21 == 0) {
            v22 = (struct s_14084ce70_38 *)v20->f0x8_64;
            if (v22 == NULL || (v22->f0xf8_8 & 1) != 0) goto continue_b82;
            if ((uint32_t)VCALL(a2, 252)(a2, v22) /* likely */ != 0) goto continue_b82;
            v23 = (struct s_14084ce70_34 *)this->f0x78_64;
            v24 = (struct s_14084ce70_38 *)v20->f0x8_64;
            if ((void *)v24 == v23) goto continue_b82;
            v25 = (struct s_14084ce70_33 *)this->f0x80_64;
            if ((void *)v24 == v25) goto continue_b82;
            v26 = v24->f0x98_f32 - v23->f0x98_f32;
            v27 = v24->f0x94_f32 - v23->f0x94_f32;
            v28 = v24->f0x90_f32 - v23->f0x90_f32;
            v29 = v28 * v28 + v27 * v27 + v26 * v26;
            if (f32_unordered(v29, 1.0f) || f32_lessgreater(v29, 1.0f)) {
                if (!(1e-8f > v29)) {
                    v30 = 1.0f / f32_sqrt(v29);
                    v27 = v27 * v30;
                    v28 = v30 * v28;
                    v31 = (uint128_t)as_u32(v26 * v30);
                } else {
                    v27 = 0.0f;
                    v28 = 0.0f;
                    v31 = 0;
                }
            } else {
                v31 = (uint128_t)as_u32(v26);
            }
            v32 = as_f32((uint32_t)v31) * as_f32(local_240);
            if (!(*(float_u *)&local_248[4] * v27 + *(float_u *)local_248 * v28 + v32 > 0.0001f)) goto continue_b82;
            v33 = (struct s_14084ce70_39 *)VCALL(v24, 79)(v24, &local_1f8, 0, insert128(v31, as_u32(v32), 0, 32)) /* likely */;
            v34 = (struct s_14084ce70_33 *)this->f0x80_64;
            v35 = v34->f0x90_f32;
            if (v35 > v33->f0x0_f32) {
                if (v33->f0xc_f32 > v35) {
                    v36 = v34->f0x94_f32;
                    if (v36 > v33->f0x4_f32) {
                        if (v33->f0x10_f32 > v36) {
                            v37 = v34->f0x98_f32;
                            if (v37 > v33->f0x8_f32) {
                                if (v33->f0x14_f32 > v37) {
                                    if (a2->f0x3e0_64 != (uint64_t)v34 && (int32_t)a2->f0x3b8_32 >= 2) {
                                        v38 = *(ptr_u *)(a2->f0x3b0_64 + 8);
                                        if (v38 != v34 && v38 != NULL) {
                                            v39 = *(ptr_u *)&g_1424f7cb0;
                                            if (v39 == NULL) {
                                                *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
                                                sub_1405bb1b0();
                                                v39 = *(ptr_u *)&g_1424f7cb0;
                                                if (v39 == NULL) {
                                                    v25 = *(ptr_u *)(a2->f0x3b0_64 + 8);
                                                    goto L_b46;
                                                }
                                            }
                                            v40 = (struct s_14084ce70_41 *)v38->f0x50_64;
                                            while (v40 != NULL) {
                                                if (v40 == v39) {
                                                    v25 = *(ptr_u *)(a2->f0x3b0_64 + 8);
                                                    goto L_b46;
                                                }
                                                v40 = (struct s_14084ce70_41 *)v40->f0x80_64;
                                            }
                                        }
                                    }
                                    local_f0 = 0;
                                    local_f8 = v20->f0x8_64;
                                    v41 = *(uint64_u *)(a2->f0x0_64 + 536);
                                    ((fn_t)v41)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fbe48, 0), &local_f8, 0) /* likely */;
                                    if (local_f0 != 0) {
                                        v20 = (struct s_14084ce70_37 *)local_238;
                                    } else {
                                        VCALL(a2, 239)(a2) /* likely */;
                                        v20 = (struct s_14084ce70_37 *)local_238;
                                        this->f0xc0_64 = v20->f0x8_64;
                                    }
                                    v21 = 1;
                                }
                            }
                        }
                    }
                }
            }
            if (v21 != 0) goto continue_b82;
        L_b46:
            v42 = (struct s_14084ce70_38 *)v20->f0x8_64;
            VCALL(v42, 80)(v42, &shadow_0, shadow_3) /* likely */;
            sub_14036c520(local_168, sub_140388610(local_248, local_d8), &g_1423e7980);
            v43 = *(float_u *)local_158 * 0.0f + *(float_u *)local_168 * 0.0f + *(float_u *)local_148 + *(float_u *)local_138 * 0.0f;
            v44 = *(float_u *)&local_158[4] * 0.0f + *(float_u *)&local_168[4] * 0.0f + *(float_u *)&local_148[4] + *(float_u *)&local_138[4] * 0.0f;
            v45 = *(float_u *)&local_158[8] * 0.0f + *(float_u *)&local_168[8] * 0.0f + as_f32(local_140) + *(float_u *)&local_138[8] * 0.0f;
            v46 = *(float_u *)(*(uint64_u *)(a2->f0x280_64 + 1088) + 604);
            v47 = v46 + v46 + as_f32(shadow_0);
            v48 = *(float_u *)local_248;
            v49 = *(float_u *)&local_248[4];
            v50 = (v48 * v44 - v49 * v43) * v47;
            v51 = as_f32(local_240);
            v52 = (v51 * v43 - v48 * v45) * v47;
            v53 = (struct s_14084ce70_38 *)v20->f0x8_64;
            v54 = v50 + v53->f0x98_f32;
            v55 = v52 + v53->f0x94_f32;
            v56 = (v49 * v45 - v51 * v44) * v47;
            local_1f8 = as_u32(v56 + v53->f0x90_f32);
            local_1f4 = as_u32(v55);
            local_1f0 = as_u32(v54);
            v57 = v53->f0x98_f32 - v50;
            v58 = v53->f0x94_f32 - v52;
            local_1ec = as_u32(v53->f0x90_f32 - v56);
            local_1e8 = as_u32(v58);
            local_1e4 = as_u32(v57);
            v59 = 0;
            v60 = (uint64_t)&local_1f4;
            while (v21 == 0) {
                *(uint128_u *)local_168 = 0;
                *(uint128_u *)local_158 = 0;
                *(uint64_u *)local_148 = 0;
                local_140 = 0x3f800000;
                local_13c = 0xffffffff;
                *(uint128_u *)local_138 = 0;
                local_128 = 0;
                local_118 = 0;
                local_110 = 0;
                local_108 = 0xffffffff;
                local_104 = 0;
                v61 = (struct s_14084ce70_32 *)a2->f0x280_64;
                if ((v61->f0x2c8_8 & 0x40) == 0) {
                    v62 = (struct s_14084ce70_43 *)sub_140809ec0(v61, local_c0);
                } else {
                    v62 = (struct s_14084ce70_43 *)sub_140809ea0(v61, local_cc);
                }
                local_208 = v62->f0x0_64;
                v63 = v62->f0x8_f32;
                local_200 = as_u32(v63);
                v64 = (struct s_14084ce70_32 *)a2->f0x280_64;
                local_200 = as_u32(f32_max_x86(v63 - v64->f0x280_f32, 1.0f));
                v65 = (uint64_t)&local_1f8 + (int64_t)v59 * 12;
                if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_168, v64, v65, this->f0x78_64 + 144, 8838, &local_208, 0) != 0) {
                    if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_168, a2->f0x280_64, (void *)v25 + 144, v65, 8838, &local_208, 0) != 0) {
                        if ((uint64_t)v25 != this->f0x80_64) {
                            v66 = *(ptr_u *)(local_238 + 8);
                            v67 = *(ptr_u *)v66;
                            local_1ac = 0;
                            local_1a4 = 0;
                            if ((uint32_t)VTCALL(v67, 198)(v66, local_168, v65, (void *)v25 + 144, &local_1ac, 8838) /* likely */ == 0) goto continue_b76;
                        }
                        v68 = (struct s_14084ce70_32 *)a2->f0x280_64;
                        v69 = v68->f0x2c8_32;
                        v70 = (v69 >> 12) & 1;
                        if (v70 == 0) {
                            if ((v69 >> 10) & 1) {
                                v71 = as_f32(v68->f0x284_32);
                            } else {
                                v71 = 0.0f;
                            }
                            local_1a0 = 0;
                            local_198 = 0;
                            local_194 = as_u32(*(float_u *)(v60 - 4) - 0.0f);
                            local_190 = as_u32(*(float_u *)v60 - 0.0f);
                            local_18c = as_u32(*(float_u *)(v60 + 4) - (*(float_u *)(v68->f0x440_64 + 600) + v68->f0x280_f32 + v71));
                            if ((uint32_t)sub_14073d160(*(uint64_u *)&g_1424ffc98, local_168, v68, &local_194, v65, 8326, &local_1a0, 0) == 0) {
                                if (*(float_u *)&local_148[4] >= *(float_u *)(a2->f0x280_64 + 648)) {
                                    v21 = 1;
                                    goto L_b64;
                                }
                            }
                            v21 = 0;
                            goto continue_b76;
                        }
                        v21 = v70;
                    L_b64:
                        sub_1403c3700(sub_1406bf590(), 0, u"Engine.DynamicAnchor", 0, 0, 0);
                        local_188 = 0;
                        local_180 = 0;
                        local_1d8 = 0;
                        v72 = (struct s_14073dc20_1 *)sub_1406bf590();
                        v73 = (struct s_14084ce70_45 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v72, local_1d8, v65, &local_188, 0, 0, 0, 0, 0, 0, 0);
                        if (v73 != NULL) {
                            sub_140848ee0(v73, a2, this->f0x78_64, v25, this);
                            if (a2->f0x348_64 == a2->f0x2d0_64) {
                                a2->f0x348_64 = (uint64_t)v73;
                            }
                            a2->f0x2d0_64 = (uint64_t)v73;
                            if (this->f0x80_64 == (uint64_t)v25 || a2->f0x3b8_32 == 0) {
                                v74 = a2->f0x3b8_32;
                                shadow_2 = v74;
                                v75 = v74 + 1;
                                a2->f0x3b8_32 = v75;
                                v76 = a2->f0x3bc_32;
                                if (v75 > v76) {
                                    v77 = sub_1402d7bd0((uint32_t)v75, (uint32_t)v76, 8);
                                    a2->f0x3bc_32 = v77;
                                    v78 = a2->f0x3b0_64;
                                    if (v78 != 0 || (int32_t)v77 >= 1) {
                                        a2->f0x3b0_64 = sub_140324c10(v78, (uint32_t)(v77 << 3), 8) /* likely */;
                                    }
                                }
                                v79 = a2->f0x3b0_64;
                                memmove(v79 + 8, v79, (int64_t)(int32_t)shadow_2 << 3) /* likely */;
                            }
                            *(ptr_u *)a2->f0x3b0_64 = v73;
                            v80 = (struct s_14084ce70_32 *)a2->f0x280_64;
                            local_178 = as_u32(v73->f0x90_f32 - v80->f0x90_f32);
                            local_174 = as_u32(v73->f0x94_f32 - v80->f0x94_f32);
                            local_170 = as_u32(v73->f0x98_f32 - v80->f0x98_f32);
                            VCALL(v80, 218)(v80, &local_178) /* likely */;
                        }
                    }
                }
            continue_b76:
                v81 = v59 + 1;
                if (v81 >= 2) {
                    if (v21 != 0) break;
                    local_e0 = 0;
                    v82 = local_238 + 8;
                    local_e8 = *(uint64_u *)v82;
                    v83 = *(uint64_u *)(a2->f0x0_64 + 536);
                    ((fn_t)v83)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fbe48, 0), &local_e8, 0) /* likely */;
                    if (local_e0 == 0) {
                        VCALL(a2, 239)(a2) /* likely */;
                        this->f0xc0_64 = *(uint64_u *)v82;
                    }
                    v21 = 1;
                    break;
                }
                v59 = v81;
                v60 = v60 + 12;
            }
            v20 = (struct s_14084ce70_37 *)local_238;
        continue_b82:
            v20 = (struct s_14084ce70_37 *)v20->f0x0_64;
            local_238 = (uint64_t)v20;
            if (v20 == NULL) break;
        }
    }
    v84 = (struct s_14084ce70_47 *)local_230;
    if (v84 != NULL && local_218 == 0) {
        local_218 = 1;
        v84->f0x40_32 = v84->f0x40_32 - 1;
        v85 = local_220;
        v86 = (struct s_14084ce70_48 *)local_230;
        if (v85 != v86->f0x28_64) {
            sub_1403933c0(v86, v85);
            v86 = (struct s_14084ce70_48 *)local_230;
        }
        v86->f0x10_64 = local_228;
        *(uint64_u *)(local_230 + 48) = local_210;
        local_228 = 0;
        v84 = (struct s_14084ce70_47 *)local_230;
    }
    if (v84 != NULL && local_218 == 0) {
        local_218 = 1;
        v84->f0x40_32 = v84->f0x40_32 - 1;
        v87 = local_220;
        v88 = (struct s_14084ce70_50 *)local_230;
        if (v87 != v88->f0x28_64) {
            sub_1403933c0(v88, v87);
            v88 = (struct s_14084ce70_50 *)local_230;
        }
        v88->f0x10_64 = local_228;
        *(uint64_u *)(local_230 + 48) = local_210;
    }
    return v21;
}
