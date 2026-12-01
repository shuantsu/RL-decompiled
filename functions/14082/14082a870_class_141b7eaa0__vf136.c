/* class_141b7eaa0::vf136 @ 0x14082a870
 * name: class_141b7eaa0::vf136 (vtable); C name class_141b7eaa0__vf136
 * 1712 bytes, 62 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082a8f9 sub_14070bfb0
 *   0x14082a905 sub_140712700
 *   0x14082a955 sub_14070e710
 *   0x14082a961 sub_140713f00
 *   0x14082a9e0 (indirect)
 *   0x14082aa78 (indirect)
 *   0x14082ab20 sub_140735830
 *   0x14082ab54 (indirect)
 *   0x14082ab94 sub_140820630
 *   0x14082ac8f sub_1408de020
 *   0x14082aca7 sub_1408da9c0
 *   0x14082acd5 sub_14036c520
 *   0x14082ad9b sub_140375a70
 *   0x14082adc0 sub_14036c520
 *   0x14082aed4 sub_1403886e0
 * structure: 27 ifs, 0 switches, 2 loops, 9 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fd7d0 g_1424fd7d0 read|write 8
 *   0x1424fd958 g_1424fd958 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 136, introduced; also inherited by 263 classes)
 * vtable slots:
 *   slot 136 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 136 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 136 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 136 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 136 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 136 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 136 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 136 of 0x141b99500 vtable_141b99500 [code]
 *   slot 136 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 136 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 136 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 136 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 136 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 136 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 136 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 136 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i64@rax class_141b7eaa0__vf136(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf138 at 0x14083335d, through class_141b7eaa0::vf136
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x9c_32, f0x9c_64, f0xa0_32, f0xa4_32, f0xe0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1c0_64, f0x1c8_32, f0x1d0_64, … (22 in all) */

struct s_14082a870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[23];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[89];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_1) == 286, "");

struct s_14082a870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14082a870_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_2) == 72, "");

struct s_14082a870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_14082a870_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14082a870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14082a870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082a870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_33) == 136, "");

struct s_14082a870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14082a870_35 * */
    uint8_t _pad_0x58[460];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_34) == 552, "");

struct s_14082a870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14082a870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_35) == 136, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14082a870_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_36) == 12, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_14082a870_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a870_37) == 12, "");

// 0x14082a870 class_141b7eaa0__vf136 (1712 bytes)
// likely: the result (heuristic)
uint64_t class_141b7eaa0__vf136(struct class_141b7eaa0 *this, struct s_14082a870_1 *a2, struct s_14082a870_2 *a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm3; // = xmm3 at entry
    struct s_14082a870_32 *v1;
    uint32_t v2, v3, v5, v14, v35;
    uint64_t v4, v12, v13, v18, v23, v38, v44, v45, v47;
    void *v6, *v9, *v17, *v24, *v36;
    struct s_14082a870_33 *v7;
    struct s_14082a870_34 *v8;
    struct s_14082a870_35 *v10;
    uint8_t v11;
    bool v15;
    float v16, v20, v21, v22, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    struct s_140737860_0 *v19;
    struct s_14082a870_36 *v28;
    struct s_1408da9c0_0 *v37;
    struct s_14036c520_0 *v39, *v46;
    uint128_t v40, v41, v42, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14082a870_37 *v57;
    uint32_t local_1d8;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14082a870_32 *)a3->f0x40_64;
    v2 = this->f0x98_32;
    v3 = ~(a2->f0xc0_32 >> 2) & 1;
    *(uint64_u *)local_1b8 = this->f0x90_64;
    v4 = this->f0x9c_64;
    local_1b0 = v2;
    v5 = this->f0xa4_32;
    local_1a8 = v4;
    local_1a0 = v5;
    if (v1 != NULL) {
        v6 = *(ptr_u *)&g_1424fd7d0;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424fd7d0 = sub_14070bfb0(u"Engine");
            sub_140712700();
            v6 = *(ptr_u *)&g_1424fd7d0;
            if (v6 == NULL) goto L_b7;
        }
        v7 = (struct s_14082a870_33 *)v1->f0x50_64;
        if (v7 == NULL) goto L_b20;
        while (v7 != v6) {
            v7 = (struct s_14082a870_33 *)v7->f0x80_64;
            if (v7 == NULL) goto L_b20;
        }
    L_b7:
        v8 = (struct s_14082a870_34 *)v1->f0x40_64;
        if (v8 != NULL) {
            v9 = *(ptr_u *)&g_1424fd958;
            if (v9 == NULL) {
                *(uint64_u *)&g_1424fd958 = sub_14070e710(u"Engine");
                sub_140713f00();
                v9 = *(ptr_u *)&g_1424fd958;
                if (v9 == NULL) goto L_b15;
            }
            v10 = (struct s_14082a870_35 *)v8->f0x50_64;
            if (v10 == NULL) goto L_b20;
            while (v10 != v9) {
                v10 = (struct s_14082a870_35 *)v10->f0x80_64;
                if (v10 == NULL) goto L_b20;
            }
        L_b15:
            v11 = a2->f0xa8_8;
            if (v11 != 1) {
                if (v11 == 2 && (v8->f0x224_32 & 0x8000) != 0) {
                    xmm3 = 0;
                    goto L_b22;
                }
            } else if ((v8->f0x224_32 & 0x8000) == 0) {
                xmm3 = 0;
                goto L_b22;
            }
        }
    }
L_b20:
    if (v3 == 0) {
        xmm3 = 0;
    }
L_b22:
    v12 = VCALL(a2, 111)(a2, a3, xmm3, local_1b8, &local_1a8) /* likely */;
    if ((uint32_t)v12 == 0) {
        return v12;
    }
    v13 = this->f0x90_64;
    v14 = this->f0xa4_32;
    v15 = a2->f0x11d_8 == 2;
    v16 = as_f32(a5);
    local_190 = this->f0x98_32;
    v17 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_198 = v13;
    v18 = this->f0x9c_64;
    local_1d8 = v15;
    *(uint64_u *)local_188 = v18;
    local_180 = v14;
    ((struct class_141b7eaa0_vtbl *)v17)->vf137_DumpTempAllocsToFile(this, local_1b8, &local_1a8, v16) /* likely */;
    v19 = *(ptr_u *)&g_1424ffc98;
    local_178 = 0;
    local_148 = 0;
    v20 = *(float_u *)local_1b8 - this->f0x90_f32;
    local_168 = 0;
    local_158 = 0;
    local_150 = 0x3f800000;
    local_14c = 0xffffffff;
    *(float_u *)local_1c8 = v20;
    v21 = *(float_u *)&local_1b8[4] - this->f0x94_f32;
    local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0xffffffff;
    *(float_u *)&local_1c8[4] = v21;
    v22 = as_f32(local_1b0) - this->f0x98_f32;
    local_114 = 0;
    local_1c0 = as_u32(v22);
    sub_140735830(v19, this, local_1c8, &local_1a8, 0, &local_178);
    if (a2->f0x11d_8 == 2) {
        v23 = this->f0x1a8_64;
        local_1c0 = this->f0x1b0_32;
        v24 = (void *)(uint64_t)this->vt;
        *(uint64_u *)local_1c8 = v23;
        ((struct class_141b7eaa0_vtbl *)v24)->vf130(this, v16) /* likely */;
    }
    v25 = as_f32(local_190);
    v26 = *(float_u *)&local_198[4];
    v27 = *(float_u *)local_198;
    if (!(v16 > 0.0001f)) {
        this->f0x1a8_64 = 0;
        this->f0x1b0_32 = 0;
        this->f0x1c0_64 = 0;
        this->f0x1c8_32 = 0;
    } else {
        v28 = (struct s_14082a870_36 *)sub_140820630(this, local_1c8, local_188, &local_1a8, v16);
        v29 = 1.0f / v16;
        this->f0x1c0_64 = v28->f0x0_64;
        this->f0x1c8_32 = v28->f0x8_32;
        v30 = this->f0x98_f32 - v25;
        v31 = (this->f0x94_f32 - v26) * v29;
        this->f0x1a8_f32 = (this->f0x90_f32 - v27) * v29;
        this->f0x1ac_f32 = v31;
        this->f0x1b0_f32 = v30 * v29;
    }
    if (*(uint32_u *)local_188 == this->f0x9c_32 && *(uint32_u *)&local_188[4] == this->f0xa0_32 && v14 == this->f0xa4_32) {
        v32 = this->f0x90_f32;
        if (!f32_unordered(v27, v32) && !f32_lessgreater(v27, v32)) {
            v33 = this->f0x94_f32;
            if (!f32_unordered(v26, v33) && !f32_lessgreater(v26, v33)) {
                v34 = this->f0x98_f32;
                if (!f32_unordered(v25, v34) && !f32_lessgreater(v25, v34)) {
                    v35 = 0;
                    goto L_b38;
                }
            }
        }
    }
    v35 = 1;
L_b38:
    v36 = (void *)this->f0xe0_64;
    if (v36 == NULL) {
        return v35;
    }
    v37 = (struct s_1408da9c0_0 *)this->f0x1d0_64;
    if (v37 == NULL) {
        v38 = (uint64_t)&local_c8;
        v39 = (struct s_14036c520_0 *)sub_14036c520(v38, v36 + 156, v36 + 144);
        v40 = *(uint128_u *)v39;
        v41 = *(uint128_u *)((void *)v39 + 16);
        v42 = *(uint128_u *)((void *)v39 + 32);
        v43 = *(uint128_u *)((void *)v39 + 48);
    } else {
        v44 = sub_1408de020(v37, this->f0x1d8_64);
        if ((uint32_t)v44 == -1) {
            v45 = (uint64_t)&local_108;
            v46 = (struct s_14036c520_0 *)sub_14036c520(v45, v36 + 156, v36 + 144);
            v40 = *(uint128_u *)v46;
            v41 = *(uint128_u *)((void *)v46 + 16);
            v42 = *(uint128_u *)((void *)v46 + 32);
            v43 = *(uint128_u *)((void *)v46 + 48);
        } else {
            v47 = sub_1408da9c0(this->f0x1d0_64, &local_108, (uint32_t)v44);
            v40 = *(uint128_u *)v47;
            v41 = *(uint128_u *)(v47 + 16);
            v42 = *(uint128_u *)(v47 + 32);
            v43 = *(uint128_u *)(v47 + 48);
        }
    }
    if (!(1e-8f > as_f32((uint32_t)v40 & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 5, 5) & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v40, v40, 2, 2, 6, 6) & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v41 & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5) & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v41, v41, 2, 2, 6, 6) & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v42 & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 5, 5) & 0x7fffffff)) || !(1e-8f > as_f32((uint32_t)v_shuffle32x4(v42, v42, 2, 2, 6, 6) & 0x7fffffff))) {
        v48 = sub_140375a70(0, v41, v42, v43);
        v49 = __clobbered_xmm3;
        v50 = __clobbered_xmm2;
        v51 = __clobbered_xmm1;
    } else {
        v49 = u128(0x3f80000000000000, 0x0);
        v48 = 0;
        v50 = 0;
        v51 = 0;
    }
    sub_14036c520(&local_108, (void *)this + 156, (void *)this + 144);
    v52 = local_108;
    v53 = local_f8;
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v48)), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v49));
    v54 = local_e8;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 4, 4), v48)), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v49));
    v55 = local_d8;
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v48)), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v49));
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v51), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v48)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v50)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v49));
    local_98 = v56;
    this->f0x1f0_32 = v56;
    this->f0x1f4_32 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
    this->f0x1f8_32 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
    v57 = (struct s_14082a870_37 *)sub_1403886e0(&local_c8, local_1c8);
    this->f0x1fc_64 = v57->f0x0_64;
    this->f0x204_32 = v57->f0x8_32;
    return v35;
}
