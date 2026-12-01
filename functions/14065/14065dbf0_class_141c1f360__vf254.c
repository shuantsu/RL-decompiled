/* class_141c1f360::vf254 @ 0x14065dbf0
 * name: class_141c1f360::vf254 (vtable); C name class_141c1f360__vf254
 * 3238 bytes, 138 blocks, 694 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065dc65 sub_140664070
 *   0x14065dcf6 (indirect)
 *   0x14065dd1f (indirect)
 *   0x14065dd68 (indirect)
 *   0x14065dd91 (indirect)
 *   0x14065ddcd sub_1405c7d10
 *   0x14065ddf2 sub_1405aa480
 *   0x14065de19 (indirect)
 *   0x14065de22 sub_140806870
 *   0x14065de46 sub_14094c290
 *   0x14065de65 sub_14094ce20
 *   0x14065ded2 sub_1405b7360
 *   0x14065dede sub_1405bb1b0
 *   0x14065df85 sub_1405aa480
 *   0x14065df95 (indirect)
 *   0x14065dffc sub_14080b030
 *   0x14065e010 sub_140851860
 *   0x14065e025 sub_1405b0210
 *   0x14065e03f sub_14084ad40
 *   0x14065e067 (indirect)
 *   0x14065e106 sub_14080b030
 *   0x14065e222 sub_1406640c0
 *   0x14065e242 (indirect)
 *   0x14065e267 sub_1405c7d10
 *   0x14065e282 sub_1405aa480
 *   0x14065e2a9 (indirect)
 *   0x14065e2b7 sub_1405aa480
 *   0x14065e2ec sub_1406499f0
 *   0x14065e35f sqrt (import)
 *   0x14065e3d4 sub_1406499f0
 *   0x14065e41d sqrt (import)
 *   0x14065e450 sub_1405aa480
 *   0x14065e4c4 (indirect)
 *   0x14065e4f6 (indirect)
 *   0x14065e502 (indirect)
 *   0x14065e524 sub_14080b030
 *   0x14065e558 sub_140324c10
 *   0x14065e66f sub_140851860
 *   0x14065e697 sub_1402d7bd0
 *   0x14065e6bb sub_140324c10
 *   0x14065e760 sub_1406612c0
 *   0x14065e796 sub_1406612c0
 *   0x14065e7d6 sub_140324820
 *   0x14065e809 sub_1406640c0
 *   0x14065e82b sub_14080ca00
 *   0x14065e862 rand (import)
 * structure: 76 ifs, 0 switches, 4 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c1f360 (slot 254, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 254 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 254 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 254 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 254 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 254 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 254 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 254 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 254 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: void class_141c1f360__vf254(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065dbf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14065dbf0_36 * */
    uint8_t _pad_0x58[136];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[384];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_1) == 620, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x130_64, f0x280_64, f0x2a0_8, f0x2a0_32, f0x2cc_32, f0x2d0_64, f0x348_64, f0x3b0_64, f0x3b8_32, f0x3c0_64, f0x3c8_64, f0x3d0_32, f0x3d0_64, f0x3d4_32, f0x3d8_32, … (21 in all) */

struct s_14065dbf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[22];
    uint64_t f0xe0_64; /* struct s_1405c7d10_1 * */
    uint8_t _pad_0xe8[88];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[388];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[44];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[32];
    uint64_t f0x320_64; /* struct s_14080b030_0 * */
    uint8_t _pad_0x328[24];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    uint8_t _pad_0x348[248];
    uint64_t f0x440_64; /* struct s_14065dbf0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_32) == 1096, "");

struct s_14065dbf0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_33) == 12, "");

struct s_14065dbf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_34) == 12, "");

struct s_1405c7d10_1; /* likely: accessed elsewhere (types.h) */

struct s_14065dbf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_35) == 94, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14065dbf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14065dbf0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_36) == 136, "");

struct s_14080b030_0; /* likely: accessed elsewhere (types.h) */

struct s_14065dbf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14065dbf0_40 * */
    uint64_t f0x80_64; /* struct s_14065dbf0_39 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_37) == 156, "");

struct s_14065dbf0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_38) == 4, "");

struct s_14065dbf0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_39) == 156, "");

struct s_14065dbf0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_40) == 156, "");

struct s_14065dbf0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_41) == 12, "");

struct s_14065dbf0_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[676];
            uint64_t f0x340_64; /* struct s_14065dbf0_43 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_42) == 840, "");

struct s_14065dbf0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[592];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_43) == 608, "");

struct s_1406499f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065dbf0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14065dbf0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_44) == 1608, "");

struct s_14065dbf0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14065dbf0_47 * */
    uint8_t _pad_0x28[600];
    uint64_t f0x280_64; /* struct s_14065dbf0_46 * */
    uint8_t _pad_0x288[16];
    uint64_t f0x298_64; /* struct s_14065dbf0_45 * */
    uint8_t _pad_0x2a0[288];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_45) == 976, "");

struct s_14065dbf0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    union { uint32_t f0x1b8_32; float f0x1b8_f32; };
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[352];
    uint64_t f0x320_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_46) == 808, "");

struct s_14065dbf0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_47) == 94, "");

struct s_14065dbf0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14065dbf0_49 * */
    uint8_t _pad_0x288[312];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[136];
    uint32_t f0x458_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_48) == 1116, "");

struct s_14065dbf0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_14065dbf0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_49) == 1096, "");

struct s_14065dbf0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_50) == 608, "");

struct s_14065dbf0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065dbf0_51) == 608, "");

// 0x14065dbf0 class_141c1f360__vf254 (3238 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__vf254(struct class_141c1f360 *this, struct s_14065dbf0_1 *a2, struct s_14065dbf0_1 *a3, float a4, uint32_t a5, uint32_t a6)
{
    struct s_14065dbf0_32 *v1, *v4, *v7, *v13, *v92, *v95;
    uint32_t v2, v16, v23, v30, v33, v71;
    uint64_t v3, v8, v10, v15, v24, v25, v28, v36, v45, v49, v67, v73, v74, v82, v96, v97;
    float v5, v17, v40, v41, v42, v43, v44, v46, v54, v55, v56, v59, v60, v61, v62, v75, v76, v77, v78,
        v79, v80, v91, v94;
    struct s_14065dbf0_33 *v6;
    struct s_14065dbf0_1 *v9, *v18, *v47;
    struct s_14065dbf0_34 *v11;
    struct s_1405c7d10_1 *v12;
    void *v14, *v19, *v27, *v32, *v34, *v66, *v68, *v84;
    struct s_14065dbf0_36 *v20;
    struct s_14080b030_0 *v21;
    struct s_14065dbf0_37 *v22, *v26, *v37, *v50;
    struct s_14065dbf0_39 *v29, *v38;
    int32_t v31, v35, v81, v90;
    struct s_14065dbf0_40 *v39;
    struct s_14065dbf0_41 *v48;
    uint8_t v51;
    struct s_14065dbf0_42 *v52;
    struct s_14065dbf0_43 *v53, *v65;
    uint128_t v57, v58, v63, v83, v88;
    double v64;
    struct s_14065dbf0_45 *v69;
    int64_t v70;
    struct s_14065dbf0_46 *v72;
    struct s_14065dbf0_48 *v85, *v86, *v89;
    struct s_14065dbf0_49 *v87;
    struct s_14065dbf0_51 *v93;
    uint8_t local_108[8];
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14065dbf0_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a6;
    if (v2 != ((v1->f0x2c8_32 >> 2) & 1)) {
        sub_140664070(v1, v2);
    }
    v3 = this->f0x280_64 + 712;
    *(uint32_u *)v3 = *(uint32_u *)v3 & 0xfffffeff;
    v4 = (struct s_14065dbf0_32 *)this->f0x280_64;
    v4->f0x2f8_32 = v4->f0x2fc_32;
    this->f0x2d0_64 = (uint64_t)a2;
    this->f0x348_64 = a3 != NULL ? (uint64_t)a3 : (uint64_t)a2;
    v5 = this->f0x2cc_f32;
    if (!(-1.0f > v5) || (uint64_t)a2 != this->f0x3f8_64) {
        this->f0x400_32 = 0;
        this->f0x3f8_64 = 0;
    } else {
        this->f0x400_32 = this->f0x400_32 + 1;
    }
    if (VCALL(a2, 182)(a2, -1.0f) /* likely */ == 0) {
        v6 = (struct s_14065dbf0_33 *)VCALL(a2, 81)(a2, local_108, this) /* likely */;
        v7 = (struct s_14065dbf0_32 *)this->f0x280_64;
        *(float_u *)local_f8 = v6->f0x0_f32 - v7->f0x90_f32;
        *(float_u *)&local_f8[4] = v6->f0x4_f32 - v7->f0x94_f32;
        local_f0 = as_u32(v6->f0x8_f32 - v7->f0x98_f32);
        VCALL(v7, 218)(v7, local_f8) /* likely */;
    } else {
        this->f0x2cc_32 = this->f0x438_32;
    }
    v8 = *(uint64_u *)(this->f0x280_64 + 224);
    v9 = (struct s_14065dbf0_1 *)this->f0x2d0_64;
    v10 = v9->f0xe0_64;
    v11 = (struct s_14065dbf0_34 *)VCALL(v9, 81)(v9, local_f8, this) /* likely */;
    *(uint64_u *)local_108 = v11->f0x0_64;
    local_100 = v11->f0x8_32;
    if (v8 != v10) {
        v12 = NULL;
    } else {
        v13 = (struct s_14065dbf0_32 *)this->f0x280_64;
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct s_1405c7d10_1 *)v13->f0xe0_64;
        }
    }
    v14 = (void *)this + 728;
    sub_1405c7d10(v14, v12, local_108);
    *(uint16_u *)(this->f0x20_64 + 92) = 503;
    v15 = (uint64_t)this->vt->vf213_DumpTempAllocsToFile;
    sub_1405aa480(v14, local_108);
    *(uint64_u *)local_f8 = *(uint64_u *)local_108;
    local_f0 = local_100;
    ((fn_t)v15)(this, local_f8, 0, 0) /* likely */;
    sub_140806870(this->f0x280_64);
    if (a5 == 0) {
        v16 = 0;
    } else if (!(v5 > -1.0f)) {
        v16 = 0;
    } else if ((this->f0x2a0_32 & 0x800) != 0) {
        v16 = 128;
    } else if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) != 0) {
        v16 = 128;
    } else {
        v17 = *(float_u *)(this->f0x280_64 + 320);
        if (5.0f > as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) - v17) {
            v16 = 128;
        } else if ((this->f0x2a0_8 & 4) == 0) {
            v16 = 0;
        } else {
            v16 = 128;
        }
    }
    this->f0x2a0_32 = this->f0x2a0_32 & 0xffffff7f;
    this->f0x2a0_32 = this->f0x2a0_32 | v16;
    this->f0x2a0_32 = this->f0x2a0_32 & 0xfffbffff;
    this->f0x458_32 = 0;
    v18 = (struct s_14065dbf0_1 *)this->f0x2d0_64;
    if (v18 != NULL) {
        v19 = *(ptr_u *)&g_1424f7cb0;
        if (v19 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v19 = *(ptr_u *)&g_1424f7cb0;
            if (v19 == NULL) goto L_b38;
        }
        v20 = (struct s_14065dbf0_36 *)v18->f0x50_64;
        if (v20 == NULL) goto L_b30;
        while (v20 != v19) {
            v20 = (struct s_14065dbf0_36 *)v20->f0x80_64;
            if (v20 == NULL) goto L_b30;
        }
    L_b38:
        this->f0x3c0_64 = 0;
        this->f0x3c8_64 = 0;
        v21 = *(ptr_u *)(this->f0x280_64 + 800);
        if (v21 != NULL) {
            v22 = (struct s_14065dbf0_37 *)sub_14080b030(v21, v18, 0);
            if (v22 != NULL) {
                if ((uint32_t)sub_140851860(this->f0x280_64) != 0) {
                    this->f0x3c0_64 = (uint64_t)v22;
                } else {
                    v23 = *(uint32_u *)sub_1405b0210(this->f0x280_64, local_108);
                    sub_14084ad40(v22, this->f0x280_64 + 144, v23, /*out rax*/ &v24);
                    if ((uint32_t)v24 != 0) {
                        this->f0x3c0_64 = (uint64_t)v22;
                    }
                }
            }
        }
        v25 = this->f0x3c0_64;
        if (v25 == 0) {
            if ((v18->f0x268_32 & 0x400) != 0) {
                sub_1406640c0(v18, this->f0x280_64);
            }
        } else {
            v26 = (struct s_14065dbf0_37 *)this->vt->vf223(this, v18, v25) /* likely */;
            this->f0x3c0_64 = (uint64_t)v26;
            if (v26 != NULL) {
                v27 = (void *)this->f0x3e0_64;
                shadow_1 = (uint64_t)v18;
                if (v27 == NULL) {
                    v28 = 0;
                } else {
                    v29 = (struct s_14065dbf0_39 *)v26->f0x80_64;
                    shadow_1 = (uint64_t)v18;
                    if ((void *)v18 != v29) {
                        v28 = 0;
                    } else {
                        shadow_1 = (uint64_t)v18;
                        if (v18 == v27) {
                            v28 = 0;
                        } else {
                            v30 = this->f0x3b8_32;
                            shadow_1 = (uint64_t)v18;
                            v31 = v30 - 1;
                            if (v31 < 1) {
                                v28 = 0;
                            } else {
                                v32 = (void *)this->f0x3b0_64;
                                shadow_1 = (uint64_t)v18;
                                v33 = 0;
                                for (;;) {
                                    v34 = *(ptr_u *)v32;
                                    if (v34 == NULL) {
                                        v28 = 0;
                                        break;
                                    }
                                    v35 = v33 + 1;
                                    if (v34 != v29) goto continue_14065e0df;
                                    v36 = *(uint64_u *)(this->f0x3b0_64 + ((int64_t)v35 << 3));
                                    if (v36 == 0) {
                                        v28 = 0;
                                        break;
                                    }
                                    v28 = sub_14080b030(v29, v36, 0);
                                    break;
                                continue_14065e0df:
                                    if (v35 >= v31) {
                                        v28 = 0;
                                        break;
                                    }
                                    v32 = v32 + 8;
                                    v33 = v35;
                                }
                            }
                        }
                    }
                }
                this->f0x3c8_64 = v28;
                v37 = (struct s_14065dbf0_37 *)this->f0x3c0_64;
                v38 = (struct s_14065dbf0_39 *)v37->f0x80_64;
                v39 = (struct s_14065dbf0_40 *)v37->f0x78_64;
                v40 = v38->f0x98_f32 - v39->f0x98_f32;
                v41 = v38->f0x94_f32 - v39->f0x94_f32;
                this->f0x3d0_f32 = v38->f0x90_f32 - v39->f0x90_f32;
                this->f0x3d4_f32 = v41;
                this->f0x3d8_f32 = v40;
                v42 = this->f0x3d0_f32;
                v43 = v42 * v42 + v41 * v41 + v40 * v40;
                if (f32_unordered(v43, 1.0f) || f32_lessgreater(v43, 1.0f)) {
                    if (!(1e-8f > v43)) {
                        v44 = 1.0f / f32_sqrt(v43);
                        v45 = v_shuffle32x4(insert128(0x3f800000, as_u32(v44 * v42), 0, 32), insert128(0x3f800000, as_u32(v44 * v41), 0, 32), 0, 4, 1, 5);
                        v46 = v44 * v40;
                    } else {
                        v45 = 0;
                        v46 = 0.0f;
                    }
                } else {
                    v45 = this->f0x3d0_64;
                    v46 = this->f0x3d8_f32;
                }
                this->f0x3d0_64 = v45;
                this->f0x3d8_f32 = v46;
                if ((v18->f0x268_32 & 0x400) != 0) {
                    sub_1406640c0(v18, this->f0x280_64);
                }
                v47 = (struct s_14065dbf0_1 *)this->f0x2d0_64;
                if (v47 == NULL) {
                    return;
                }
                v48 = (struct s_14065dbf0_41 *)VCALL(v47, 81)(v47, local_e8, this) /* likely */;
                *(uint64_u *)local_108 = v48->f0x0_64;
                local_100 = v48->f0x8_32;
                sub_1405c7d10(v14, 0, local_108);
                v49 = (uint64_t)this->vt->vf213_DumpTempAllocsToFile;
                sub_1405aa480(v14, local_108);
                *(uint64_u *)local_e8 = *(uint64_u *)local_108;
                local_e0 = local_100;
                ((fn_t)v49)(this, local_e8, 0, 0) /* likely */;
                sub_1405aa480(v14, local_f8);
                v50 = (struct s_14065dbf0_37 *)this->f0x3c0_64;
                if (v50 != NULL) {
                    v51 = *(uint8_t *)(this->f0x280_64 + 201);
                    if (v51 == 4 || v51 == 3) {
                        v52 = (struct s_14065dbf0_42 *)sub_1406499f0(v50->f0x78_64);
                        if (v52 != NULL) {
                            v53 = (struct s_14065dbf0_43 *)v52->f0x340_64;
                            if (!(as_f32(as_u32(v52->f0x98_f32 - as_f32(local_f0)) & 0x7fffffff) > v53->f0x258_f32)) {
                                v54 = v52->f0x94_f32 - *(float_u *)&local_f8[4];
                                v55 = v52->f0x90_f32 - *(float_u *)local_f8;
                                v56 = v54 * v54;
                                v57 = v_fconvert32to64x2((uint64_t)as_u32(v55 * v55 + v56));
                                if (0.0 > as_f64((uint64_t)v57)) {
                                    v58 = sqrt(v57, v56) /* likely */;
                                } else {
                                    v58 = v_fsqrt64x2(v57);
                                }
                                if (!((float)as_f64((uint64_t)v58) > v53->f0x25c_f32)) goto L_b84;
                            }
                            local_d8 = 0;
                            *(uint128_u *)local_c8 = 0;
                            local_b8 = 0;
                            local_b0 = 0x3f800000;
                            local_ac = 0xffffffff;
                            local_a8 = 0;
                            local_98 = 0;
                            local_88 = 0;
                            local_80 = 0;
                            local_78 = 0xffffffff;
                            local_74 = 0;
                            *(uint64_u *)local_e8 = v52->f0x90_64;
                            local_e0 = v52->f0x98_32;
                            if (sub_1406499f0(*(uint64_u *)(this->f0x3c0_64 + 128)) == 0) {
                                v59 = v52->f0x98_f32;
                                v60 = v52->f0x94_f32 - *(float_u *)&local_f8[4];
                                v61 = v52->f0x90_f32 - *(float_u *)local_f8;
                                v62 = v60 * v60;
                                v63 = v_fconvert32to64x2((uint64_t)as_u32(v61 * v61 + v62));
                                if (0.0 > as_f64((uint64_t)v63)) {
                                    v64 = as_f64((uint64_t)sqrt(v63, v62) /* likely */);
                                } else {
                                    v64 = as_f64((uint64_t)v_fsqrt64x2(v63));
                                }
                                if (*(float_u *)(v52->f0x340_64 + 604) > (float)v64 && v59 > as_f32(local_f0)) {
                                    sub_1405aa480(v14, local_108);
                                    *(uint32_u *)local_e8 = *(uint32_u *)local_108;
                                    *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_108[4];
                                    local_e0 = as_u32(v52->f0x98_f32 - *(float_u *)(v52->f0x340_64 + 600) + 10.0f);
                                }
                            }
                            v65 = (struct s_14065dbf0_43 *)v52->f0x340_64;
                            v66 = (void *)v65->f0x0_64;
                            *(uint64_u *)local_108 = 0;
                            local_100 = 0;
                            if ((uint32_t)VTCALL(v66, 106)(v65, &local_d8, local_f8, local_e8, local_108, 0, 0, 0) /* likely */ == 0) {
                                *(uint64_u *)local_108 = *(uint64_u *)local_c8;
                                local_100 = *(uint32_u *)&local_c8[8];
                                this->vt->vf213_DumpTempAllocsToFile(this, local_108, 1, 0) /* likely */;
                            }
                        }
                    }
                L_b84:
                    if ((uint32_t)this->vt->vf251(this) /* likely */ != 0) {
                        v67 = sub_14080b030(v18, *(uint64_u *)(this->f0x280_64 + 800), 0);
                        *(uint64_u *)local_e8 = v67;
                        *(uint64_u *)local_108 = 0;
                        local_100 = 0;
                        local_fc = 4;
                        v68 = (void *)sub_140324c10(0, 32, 8) /* likely */;
                        *(ptr_u *)local_108 = v68;
                        v69 = *(ptr_u *)(this->f0x130_64 + 1600);
                        if (v69 != NULL) {
                            v70 = 0;
                            v71 = 4;
                            do {
                                if ((void *)v69 != this) {
                                    v72 = (struct s_14065dbf0_46 *)v69->f0x280_64;
                                    if (v72 == NULL) goto continue_b115;
                                    if (*(uint16_u *)(v69->f0x20_64 + 92) == 503) {
                                        v73 = v69->f0x3c0_64;
                                        if (v73 != 0 && (v73 == this->f0x3c0_64 || v73 == v67)) goto L_b110;
                                        v74 = v69->f0x3c8_64;
                                        if (v74 != 0 && (v74 == this->f0x3c0_64 || v74 == v67)) goto L_b110;
                                    }
                                    v75 = v72->f0x1a8_f32;
                                    if (f32_unordered(v75, 0.0f) || f32_lessgreater(v75, 0.0f)) goto continue_b115;
                                    v76 = v72->f0x1ac_f32;
                                    if (f32_unordered(v76, 0.0f) || f32_lessgreater(v76, 0.0f)) goto continue_b115;
                                    v77 = v72->f0x1b0_f32;
                                    if (f32_unordered(v77, 0.0f) || f32_lessgreater(v77, 0.0f)) goto continue_b115;
                                    v78 = v72->f0x1b4_f32;
                                    if (f32_unordered(v78, 0.0f) || f32_lessgreater(v78, 0.0f)) goto continue_b115;
                                    v79 = v72->f0x1b8_f32;
                                    if (f32_unordered(v79, 0.0f) || f32_lessgreater(v79, 0.0f)) goto continue_b115;
                                    v80 = v72->f0x1bc_f32;
                                    if (f32_unordered(v80, 0.0f) || f32_lessgreater(v80, 0.0f) || v72->f0x320_64 != (uint64_t)v18) goto continue_b115;
                                    if ((uint32_t)sub_140851860(v72) == 0) goto continue_b115;
                                }
                            L_b110:
                                v81 = (uint32_t)v70 + 1;
                                local_100 = v81;
                                if (v81 > (int32_t)v71) {
                                    v82 = sub_1402d7bd0((uint32_t)v81, v71, 8);
                                    v71 = v82;
                                    local_fc = v82;
                                    if (v68 != NULL || (int32_t)v82 >= 1) {
                                        v68 = (void *)sub_140324c10(v68, (uint32_t)(v82 << 3), 8) /* likely */;
                                        *(ptr_u *)local_108 = v68;
                                    }
                                }
                                *(ptr_u *)(v68 + ((int64_t)(int32_t)v70 << 3)) = v69;
                                v67 = *(uint64_u *)local_e8;
                                v70 = (uint32_t)v81;
                            continue_b115:
                                v69 = (struct s_14065dbf0_45 *)v69->f0x298_64;
                            } while (v69 != NULL);
                            if ((int32_t)v70 >= 2) {
                                v83 = v_sitof32x4((uint128_t)*(uint32_u *)(this->f0x3c0_64 + 152));
                                if ((int32_t)v70 >= 1) {
                                    v84 = v68;
                                    do {
                                        if ((uint32_t)(uint64_t)v69 == (uint32_t)(v70 - 1)) {
                                            v83 = v_sitof32x4((uint128_t)*(uint32_u *)(this->f0x3c0_64 + 152)) ^ 0x80000000;
                                        }
                                        v85 = *(ptr_u *)v84;
                                        if (v85->f0x3c0_64 == v67 || v85->f0x3c8_64 == v67) {
                                            sub_1406612c0(v85, *(float_u *)(*(uint64_u *)(v85->f0x280_64 + 1088) + 604) - as_f32((uint32_t)v83));
                                            v86 = *(ptr_u *)v84;
                                            v87 = (struct s_14065dbf0_49 *)v86->f0x280_64;
                                            v88 = (uint128_t)v86->f0x458_32 ^ 0x80000000;
                                        } else {
                                            sub_1406612c0(v85, insert128(v83, as_u32(as_f32((uint32_t)v83) - *(float_u *)(*(uint64_u *)(v85->f0x280_64 + 1088) + 604)), 0, 32));
                                            v89 = *(ptr_u *)v84;
                                            v87 = (struct s_14065dbf0_49 *)v89->f0x280_64;
                                            v88 = v89->f0x458_32;
                                        }
                                        v90 = (uint32_t)(uint64_t)v69 + 1;
                                        v69 = (struct s_14065dbf0_45 *)(uint64_t)(uint32_t)v90;
                                        v84 = v84 + 8;
                                        v83 = insert128(v88, as_u32(as_f32((uint32_t)v88) - *(float_u *)(v87->f0x440_64 + 604)), 0, 32);
                                    } while (v90 < (int32_t)v70);
                                }
                            }
                        }
                        if (v68 != NULL) {
                            sub_140324820(v68) /* likely */;
                        }
                    }
                }
                v18 = (struct s_14065dbf0_1 *)shadow_1;
            }
        }
        if ((v18->f0x268_32 & 0x140) != 0) {
            v91 = 0.0f;
            goto L_b31;
        }
        if (this->f0x3c0_64 != 0) {
            sub_14080ca00(this->f0x280_64);
        }
        if ((uint64_t)v18 == this->f0x3e0_64) {
            v91 = 0.0f;
            goto L_b31;
        }
        v92 = (struct s_14065dbf0_32 *)this->f0x280_64;
        v93 = (struct s_14065dbf0_51 *)v92->f0x440_64;
        v94 = f32_max_x86(0.0f, v92->f0x344_f32 - v93->f0x25c_f32);
        v91 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v93) /* likely */)) / 32767.0f * 0.3f + 0.7f) * v94;
        goto L_b31;
    }
L_b30:
    this->f0x3c0_64 = 0;
    this->f0x3c8_64 = 0;
    v91 = 0.0f;
L_b31:
    if (f32_unordered(a4, 0.0f) || f32_lessgreater(a4, 0.0f)) {
        v91 = a4;
    }
    *(float_u *)(this->f0x280_64 + 832) = v91;
    *(uint32_u *)(this->f0x280_64 + 836) = 0;
    if ((this->f0x2a0_32 & 0x400) == 0) {
        v95 = (struct s_14065dbf0_32 *)this->f0x280_64;
        v96 = *(uint64_u *)(v95->f0x0_64 + 1752);
        v97 = this->f0x2d0_64;
        sub_1405aa480(v14, local_108);
        ((fn_t)v96)(v95, local_108, v97) /* likely */;
    }
    return;
}
