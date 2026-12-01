/* class_141eb3128::vf84 @ 0x140f5b070
 * name: class_141eb3128::vf84 (vtable); C name class_141eb3128__vf84
 * 2467 bytes, 92 blocks, 520 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5b0bc sub_140e65ea0
 *   0x140f5b101 (indirect)
 *   0x140f5b120 sub_140f4b960
 *   0x140f5b1c4 sub_140377460
 *   0x140f5b202 sub_14032a6b0
 *   0x140f5b2e4 sub_140381b50
 *   0x140f5b302 sub_140da5180
 *   0x140f5b3d0 sub_140d9def0
 *   0x140f5b3e7 sub_140381b50
 *   0x140f5b535 sub_14036f8c0
 *   0x140f5b5dc sub_140d9def0
 *   0x140f5b5ea sub_140d9b000
 *   0x140f5b69e sub_14038ce70
 *   0x140f5b75d sqrt (import)
 *   0x140f5b7df sub_140381c90
 *   0x140f5b7f4 sub_140d9def0
 *   0x140f5b802 sub_140d9aff0
 *   0x140f5b836 sub_140da7410
 *   0x140f5b8ed sub_140da5180
 *   0x140f5b90f sub_140da5180
 *   0x140f5b931 sub_140da5180
 *   0x140f5b953 sub_140da5180
 *   0x140f5b973 sub_140da5180
 *   0x140f5b993 sub_140da5180
 *   0x140f5b9bb sub_140da5180
 *   0x140f5b9ce sub_140324820
 * structure: 44 ifs, 0 switches, 2 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x142516558 g_142516558 read 8
 *   0x1425165c8 g_1425165c8 read 8
 *   0x142516930 g_142516930 read 8
 *   0x142516b50 g_142516b50 read 8
 *   0x142516cf8 g_142516cf8 read 8
 *   0x142516d80 g_142516d80 read 8
 *   0x142516f00 g_142516f00 read 8
 *   0x1425175c8 g_1425175c8 read 8
 * class: class_141eb3128 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141eb3128 vtable_141eb3128 [code]
 * interface:
 *   signature: void class_141eb3128__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb3128; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xe0_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64, f0x150_32, f0x154_32, f0x158_32, f0x15c_32, f0x170_32, … (20 in all) */

struct s_140f5b070_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[144];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[268];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[644];
            uint64_t f0x438_64; /* struct s_140f5b070_34 * */
            uint8_t _pad_0x440[680];
            uint64_t f0x6e8_64; /* struct s_140da5180_0 * */
            uint8_t _pad_0x6f0[168];
            uint64_t f0x798_64; /* struct s_140f5b070_42 * */
            uint8_t _pad_0x7a0[96];
            uint64_t f0x800_64; /* struct s_140f5b070_37 * */
            uint8_t _pad_0x808[16];
            uint8_t f0x818_8;
            uint8_t _pad_0x819[3];
            uint32_t f0x81c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
            uint8_t _pad1_0x1b0[1640];
            uint32_t f0x818_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_32) == 2080, "");

struct s_140f5b070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_33) == 196, "");

struct s_140f5b070_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f5b070_35 * */
    uint8_t _pad_0x58[136];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[1820];
    uint8_t f0x808_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_34) == 2057, "");

struct s_140f5b070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f5b070_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_35) == 136, "");

struct s_140f5b070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_36) == 124, "");

struct s_140f5b070_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_37) == 300, "");

struct s_140f5b070_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_38) == 128, "");

struct s_140f5b070_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_39) == 116, "");

struct s_140f5b070_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_40) == 144, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5b070_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[24];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_41) == 156, "");

struct s_140f5b070_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_42) == 420, "");

struct s_140f5b070_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_43) == 136, "");

struct s_140f5b070_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_44) == 116, "");

struct s_140f5b070_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_45) == 12, "");

struct s_140f5b070_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_46) == 140, "");

struct s_140da7410_1; /* likely: accessed elsewhere (types.h) */

struct s_140f5b070_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b070_47) == 132, "");

// 0x140f5b070 class_141eb3128__vf84 (2467 bytes)
// likely: that there is no result (heuristic)
void class_141eb3128__vf84(struct class_141eb3128 *this, uint128_t a2)
{
    struct s_140f5b070_32 *v1, *v11, *v23, *v39, *v58, *v65, *v89, *v90;
    struct s_140f5b070_33 *v2;
    uint128_t v3, v18, v20, v31, v37, v46, v50, v71, v76, v91;
    uint64_t v4, v7, v48, v60, v62, v92;
    struct s_140f5b070_34 *v5, *v49;
    uint32_t v6, v9, v12, v14, v30, v35, v55, v78, v80, v81, v83, v86, v87, v88;
    struct s_140f5b070_35 *v8;
    struct s_140f5b070_36 *v10;
    bool v13, v40;
    struct s_140f5b070_38 *v15;
    struct s_140f5b070_39 *v16, *v54, *v73;
    float v17, v19, v21, v24, v25, v26, v27, v28, v29, v32, v33, v34, v36, v41, v42, v43, v44, v45, v47,
        v51, v52, v56, v66, v67, v68, v69, v70, v74, v75, v82;
    struct s_140f5b070_40 *v22;
    struct s_140f5b070_41 *v38;
    struct s_140f5b070_43 *v53;
    struct s_140f5b070_44 *v57;
    struct s_140f5b070_45 *v59;
    int32_t v61, v63, v79, v84, v85;
    struct s_140f5b070_46 *v64;
    double v72;
    struct s_140f5b070_47 *v77;
    uint8_t local_f8[8];
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint8_t local_d4[4];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140e65ea0(this, a2);
    v1 = (struct s_140f5b070_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x800_64 == 0) {
        return;
    }
    v2 = (struct s_140f5b070_33 *)this->f0xc0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xc0_32;
    }
    v4 = VCALL(v1, 263)(v1) /* likely */;
    v5 = *(ptr_u *)(this->f0xe0_64 + 1080);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_140f4b960();
        if (v7 != 0) {
            v8 = (struct s_140f5b070_35 *)v5->f0x50_64;
            if (v8 == NULL) {
                v6 = 0;
                goto L_b12;
            }
            while ((uint64_t)v8 != v7) {
                v8 = (struct s_140f5b070_35 *)v8->f0x80_64;
                if (v8 == NULL) {
                    v6 = 0;
                    goto L_b12;
                }
            }
        }
        if ((v5->f0x808_8 & 2) != 0) {
            v6 = 1;
        } else {
            v6 = 0;
        }
    }
L_b12:
    v9 = *(uint32_u *)(this->f0xe0_64 + 2072);
    *(uint128_u *)local_e8 = *(uint128_u *)((void *)this + 352);
    local_d8 = this->f0x170_32;
    *(uint32_u *)local_d4 = (this->f0x174_32 & 1) | (*(uint32_u *)local_d4 & 0xfffffffe);
    local_d0 = this->f0x178_32;
    local_cc = this->f0x17c_32;
    local_c8 = this->f0x180_32;
    sub_140377460(&local_c0, (void *)this + 392);
    *(uint128_u *)local_b0 = *(uint128_u *)&this->f0x150_32;
    v10 = (struct s_140f5b070_36 *)this->f0x108_64;
    local_d0 = v10->f0x70_32;
    local_cc = v10->f0x74_32;
    local_c8 = v10->f0x78_32;
    sub_14032a6b0(&local_c0, (void *)v10 + 128);
    v11 = (struct s_140f5b070_32 *)this->f0xe0_64;
    v12 = v9 & 1;
    v13 = v12 == 0;
    if (v13) {
        v14 = v11->f0x81c_32;
    } else {
        v14 = *(uint32_u *)(v11->f0x800_64 + 288);
    }
    *(uint32_u *)local_e8 = v14 & 0x7fffffff;
    *(uint32_u *)&local_e8[4] = *(uint32_u *)(v11->f0x800_64 + 296);
    v15 = (struct s_140f5b070_38 *)this->f0x130_64;
    v16 = (struct s_140f5b070_39 *)this->f0x110_64;
    if (v6 != 0) {
        v17 = as_f32((uint32_t)a2) + v15->f0x7c_f32;
        v15->f0x7c_f32 = v17;
        v18 = v15->f0x78_32;
        v19 = v15->f0x74_f32;
        v20 = insert128(a2, as_u32(f32_min_x86(v17 / v15->f0x70_f32, 1.0f)), 0, 32);
        v21 = v19 / as_f32((uint32_t)sub_140d9def0(v16, local_e8));
        *(uint32_u *)local_e8 = (uint32_t)sub_140381b50(v21, 1.0f, v20, v18) /* likely */;
        v22 = (struct s_140f5b070_40 *)this->f0x138_64;
        v23 = (struct s_140f5b070_32 *)this->f0xe0_64;
        if ((v23->f0x818_8 & 1) != 0) {
            v24 = v23->f0x1b0_f32;
            v25 = v23->f0x1a8_f32;
            v26 = v23->f0x1ac_f32;
            v27 = v26 * v26 + v25 * v25 + v24 * v24;
            v28 = *(float_u *)(v23->f0x798_64 + 416);
            v29 = v28 * v28;
            if (0.0f > v22->f0x8c_f32) {
                v22->f0x88_64 = 0;
                v30 = v22->f0x70_32;
                v22->f0x7c_f32 = f32_min_x86(v27, v29);
                v31 = 0;
                v22->f0x80_32 = v30;
                goto L_b21;
            }
            v32 = v22->f0x7c_f32;
            if (!(v29 > v32) || !(v29 > v27)) {
                v22->f0x8c_32 = 0x3f800000;
                v31 = 0x3f800000;
                goto L_b21;
            }
            v33 = (v27 - v32) / (v29 - v32);
            v22->f0x8c_f32 = v33;
            v31 = (uint128_t)as_u32(v33);
            goto L_b21;
        }
    } else {
        v15->f0x7c_32 = 0;
        v22 = (struct s_140f5b070_40 *)this->f0x138_64;
        v23 = (struct s_140f5b070_32 *)this->f0xe0_64;
    }
    v34 = v22->f0x8c_f32;
    if (f32_unordered(v34, -1.0f) || f32_lessgreater(v34, -1.0f)) {
        v22->f0x88_32 = 0;
        v35 = v22->f0x74_32;
        v22->f0x8c_32 = 0xbf800000;
        v31 = 0xbf800000;
        v22->f0x80_32 = v35;
    } else {
        v31 = (uint128_t)as_u32(v34);
    }
L_b21:
    v36 = as_f32((uint32_t)a2) + v22->f0x88_f32;
    v22->f0x88_f32 = v36;
    v37 = sub_140381b50(v22->f0x84_32, v31, insert128(a2, as_u32(f32_min_x86(v36 / v22->f0x80_f32, 1.0f)), 0, 32), v22->f0x78_32) /* likely */;
    v22->f0x84_32 = v37;
    sub_140da5180(v23->f0x6e8_64, *(uint64_u *)&g_142516b50, v37);
    v38 = (struct s_140f5b070_41 *)this->f0x140_64;
    v39 = (struct s_140f5b070_32 *)this->f0xe0_64;
    v40 = (uint32_t)v4 == 0;
    if (v40 || v13 || (v39->f0x818_8 & 1) == 0) {
        local_d8 = v38->f0x70_32;
    } else {
        v41 = v39->f0x1b0_f32;
        v42 = v39->f0x1a8_f32;
        v43 = v39->f0x1ac_f32;
        v44 = v43 * v43 + v42 * v42 + v41 * v41;
        if (v44 > 100.0f) {
            if (f32_unordered(v44, 1.0f) || f32_lessgreater(v44, 1.0f)) {
                if (!(1e-8f > v44)) {
                    v45 = 1.0f / f32_sqrt(v44);
                    v46 = (uint128_t)as_u32(v43 * v45);
                    v47 = v42 * v45;
                    v41 = v41 * v45;
                } else {
                    v46 = 0;
                    v47 = 0.0f;
                    v41 = 0.0f;
                }
            } else {
                v48 = v39->f0x1a8_64;
                *(uint64_u *)local_f8 = v48;
                v46 = ((uint128_t)(uint32_t)(v48 >> 32) << 96) | (((uint128_t)(uint32_t)(v48 >> 32) << 64) | (((uint64_t)(uint32_t)(v48 >> 32) << 32) | (uint32_t)(v48 >> 32)));
                v47 = *(float_u *)local_f8;
            }
            v49 = (struct s_140f5b070_34 *)v39->f0x438_64;
            v50 = insert128(v46, as_u32(as_f32((uint32_t)v46) * v49->f0xe4_f32 + v47 * v49->f0xe0_f32 + v41 * v49->f0xe8_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v38->f0x98_32 = v50;
            shadow_0 = 0;
            v51 = as_f32((uint32_t)sub_14036f8c0((void *)v38 + 120, v50, &shadow_0, 0));
            v38->f0x90_f32 = v51;
            v52 = v41 * v38->f0x74_f32;
            v38->f0x94_f32 = v52;
            *(float_u *)&local_e8[12] = *(float_u *)&local_e8[12] + (v51 + v52);
            v53 = (struct s_140f5b070_43 *)this->f0x118_64;
            v54 = (struct s_140f5b070_39 *)this->f0x110_64;
            goto L_b42;
        }
    }
    v53 = (struct s_140f5b070_43 *)this->f0x118_64;
    v54 = (struct s_140f5b070_39 *)this->f0x110_64;
    if (!v13 && !v40) {
    L_b42:
        if (v53->f0x74_f32 > as_f32((uint32_t)(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v53->f0x80_64 = 0;
            goto L_b57;
        }
    }
    *(uint32_u *)local_d4 = *(uint32_u *)local_d4 & 0xfffffffe;
    if (*(float_u *)local_b0 >= v54->f0x70_f32) {
        v53->f0x80_32 = v53->f0x70_32;
        v55 = v54->f0x70_32;
        *(uint32_u *)local_b0 = v55;
        *(uint32_u *)&local_b0[12] = (uint32_t)sub_140d9b000(v54, sub_140d9def0(v54, local_e8), v55);
    }
    v56 = v53->f0x80_f32;
    if (v56 > 0.0f) {
        *(uint32_u *)local_e8 = 0;
        *(uint32_u *)&local_b0[4] = 0;
        *(uint32_u *)&local_e8[8] = v53->f0x78_32;
        v56 = v53->f0x80_f32 - as_f32((uint32_t)a2);
        v53->f0x80_f32 = v56;
    }
    if (v40) {
        if (v56 > 0.0f) {
            v53->f0x84_f32 = as_f32((uint32_t)a2) + v53->f0x84_f32;
        }
        if (v53->f0x84_f32 >= v53->f0x7c_f32) {
            *(uint32_u *)local_e8 = 0;
        }
    } else {
        v53->f0x84_32 = 0;
    }
    if (v12 == 0) {
        *(uint32_u *)&local_e8[4] = v12;
        goto L_b74;
    }
    if (!v40) {
    L_b57:
        v57 = (struct s_140f5b070_44 *)this->f0x120_64;
        v58 = (struct s_140f5b070_32 *)this->f0xe0_64;
        v59 = (struct s_140f5b070_45 *)sub_14038ce70((void *)v58 + 156, local_f8);
        if (!(v58->f0x1ac_f32 * v59->f0x4_f32 + v58->f0x1a8_f32 * v59->f0x0_f32 + v58->f0x1b0_f32 * v59->f0x8_f32 >= 0.0f)) {
            if (*(int32_u *)local_b8 >= 1) {
                v60 = 0;
                v61 = 0;
                do {
                    v62 = local_c0 + v60;
                    *(float_u *)v62 = v57->f0x70_f32 * *(float_u *)v62;
                    v63 = v61 + 1;
                    v60 = v60 + 4;
                    v61 = v63;
                } while (v61 < *(int32_u *)local_b8);
            }
        }
        v64 = (struct s_140f5b070_46 *)this->f0x128_64;
        v65 = (struct s_140f5b070_32 *)this->f0xe0_64;
        v66 = v65->f0x1b0_f32;
        v67 = v65->f0x1a8_f32;
        v68 = v65->f0x1ac_f32;
        v69 = v66 * v66;
        v70 = v68 * v68 + v67 * v67 + v69;
        v71 = v_fconvert32to64x2((uint64_t)as_u32(v70));
        if (0.0 > as_f64((uint64_t)v71)) {
            v72 = as_f64((uint64_t)sqrt(v71, v70, v69) /* likely */);
        } else {
            v72 = as_f64((uint64_t)v_fsqrt64x2(v71));
        }
        v73 = (struct s_140f5b070_39 *)this->f0x110_64;
        v74 = *(float_u *)local_e8;
        if ((f32_unordered(v74, 0.0f) || f32_lessgreater(v74, 0.0f)) && (*(uint32_u *)&local_b0[4] != 0 || !(v64->f0x88_f32 > v74))) {
            v64->f0x74_32 = 0;
            v75 = 0.0f;
        } else {
            v75 = as_f32((uint32_t)a2) + v64->f0x74_f32;
            v64->f0x74_f32 = v75;
        }
        if (v75 > v64->f0x70_f32) {
            v64->f0x84_32 = v64->f0x80_32;
        }
        if (v64->f0x84_f32 > 0.0f) {
            v76 = sub_140381c90(*(uint32_u *)&local_b0[12], (float)v72 * v64->f0x78_f32, a2, v64->f0x7c_32);
            *(uint32_u *)&local_b0[12] = v76;
            *(uint32_u *)local_b0 = (uint32_t)sub_140d9aff0(v73, sub_140d9def0(v73, local_e8), v76);
            v64->f0x84_f32 = v64->f0x84_f32 - as_f32((uint32_t)a2);
        }
    }
L_b74:
    *(uint128_u *)&this->f0x150_32 = *(uint128_u *)sub_140da7410(this->f0x110_64, local_f8, a2, local_e8);
    v77 = (struct s_140f5b070_47 *)this->f0x148_64;
    v78 = *(uint32_u *)local_b8;
    v79 = v78 - 1;
    v80 = v77->f0x78_32;
    if (((uint8_t)v80 & 1) == 0) {
        v81 = v80;
    } else if ((int32_t)v77->f0x74_32 < 1) {
        v81 = v80;
    } else {
        v82 = v77->f0x7c_f32 - as_f32((uint32_t)a2);
        v77->f0x7c_f32 = v82;
        if (!(0.0f >= v82)) {
            v81 = v80;
        } else {
            v83 = v80 & 0xfffffffe;
            v77->f0x78_32 = v83;
            v77->f0x7c_32 = 0;
            v77->f0x74_32 = v78 - 2;
            v81 = v83;
        }
    }
    v84 = this->f0x154_32;
    v85 = v77->f0x70_32;
    if (v84 <= v85) {
        if (v84 < v85) {
            v77->f0x70_32 = v84;
            if (v84 < v79) {
                v77->f0x74_32 = v84;
                v77->f0x7c_32 = 0;
                v86 = v81 & 0xfffffffe;
                v77->f0x78_32 = v86;
            }
        }
    } else {
        v77->f0x70_32 = v84;
        if (v84 < v79) {
            v77->f0x74_32 = v84;
        } else {
            v77->f0x74_32 = v77->f0x74_32 + 1;
            v77->f0x7c_32 = v77->f0x80_32;
            v87 = v81 | 1;
            v77->f0x78_32 = v87;
        }
    }
    v88 = v77->f0x74_32;
    this->f0x158_32 = v88;
    sub_140da5180(*(uint64_u *)(this->f0xe0_64 + 1768), *(uint64_u *)&g_142516f00, v_sitof32x4((uint128_t)v88));
    sub_140da5180(*(uint64_u *)(this->f0xe0_64 + 1768), *(uint64_u *)&g_142516d80, this->f0x150_32);
    v89 = (struct s_140f5b070_32 *)this->f0xe0_64;
    sub_140da5180(v89->f0x6e8_64, *(uint64_u *)&g_142516cf8, v89->f0x98_32);
    sub_140da5180(*(uint64_u *)(this->f0xe0_64 + 1768), *(uint64_u *)&g_1425165c8, this->f0x15c_32);
    sub_140da5180(*(uint64_u *)(this->f0xe0_64 + 1768), *(uint64_u *)&g_142516558, *(uint32_u *)local_e8);
    sub_140da5180(*(uint64_u *)(this->f0xe0_64 + 1768), *(uint64_u *)&g_1425175c8, *(uint32_u *)local_e8);
    v90 = (struct s_140f5b070_32 *)this->f0xe0_64;
    if ((*(uint8_t *)local_d4 & 1) != 0) {
        v91 = 0x3f800000;
    } else {
        v91 = 0;
    }
    sub_140da5180(v90->f0x6e8_64, *(uint64_u *)&g_142516930, v91);
    *(uint64_u *)local_b8 = 0;
    v92 = local_c0;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
    }
    return;
}
