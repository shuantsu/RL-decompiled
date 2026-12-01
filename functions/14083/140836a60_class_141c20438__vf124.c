/* class_141c20438::vf124 @ 0x140836a60
 * name: class_141c20438::vf124 (vtable); C name class_141c20438__vf124
 * 2205 bytes, 80 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140836ac6 sub_14053b0c0
 *   0x140836ad2 sub_14053e3c0
 *   0x140836b0c (indirect)
 *   0x140836b1a sub_1406bfbd0
 *   0x140836b24 sub_1403378d0
 *   0x140836b2c sub_14081cd40
 *   0x140836b37 sub_14099c2a0
 *   0x140836bd8 sub_1403a9c70
 *   0x140836bea (indirect)
 *   0x140836bf5 (indirect)
 *   0x140836c06 sub_140897d60
 *   0x140836c57 (indirect)
 *   0x140836c90 (indirect)
 *   0x140836ef1 sub_1403a9c70
 *   0x140836f04 (indirect)
 *   0x140836f69 sub_14082fdd0
 *   0x140836f92 sub_14080cf10
 *   0x140837010 sub_1408208c0
 *   0x14083709a sub_140735830
 *   0x1408370f3 sub_1408208c0
 *   0x140837143 (indirect)
 *   0x1408371af sub_1403a9c70
 *   0x1408371c2 (indirect)
 *   0x140837275 sub_1403a9c70
 *   0x140837288 (indirect)
 * structure: 45 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424fb8c8 g_1424fb8c8 read 8
 *   0x1424fbe78 g_1424fbe78 read 8
 *   0x1424fc070 g_1424fc070 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 124, overrides class_141b7eaa0::vf124; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 124 of 0x141c20438 vtable_141c20438 [code]
 *   slot 124 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 124 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 124 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 124 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 124 of 0x141eda310 vtable_141eda310 [code]
 *   slot 124 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 124 of 0x141edb440 vtable_141edb440 [code]
 *   slot 124 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 124 of 0x141edc570 vtable_141edc570 [code]
 *   slot 124 of 0x141edce08 vtable_141edce08 [code]
 *   slot 124 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf124(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140831063, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408310cf, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x14083124e, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141c20438::vf126 at 0x1408323b1, through class_141c20438::vf124
 * virtual caller (likely): class_141c20438::vf126 at 0x1408324b8, through class_141c20438::vf124
 * virtual caller (likely): class_141c20438::vf242 at 0x1408330ab, through class_141c20438::vf124
 * virtual caller (likely): class_141c20438::vf242 at 0x1408331c6, through class_141c20438::vf124
 * virtual caller (likely): class_141b7eaa0::vf122 at 0x14083365a, through class_141b7eaa0::vf124
 * virtual callers: 6 more (xrefs --function)
 */
struct s_140836a60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_140836a60_32 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint64_t f0x1c_64;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_140836a60_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_1) == 72, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0x100_32, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x280_32, f0x2a0_64, f0x2c8_32, f0x360_32, f0x440_64 */

struct s_140836a60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_32) == 252, "");

struct s_140836a60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140836a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_33) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140836a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140836a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_34) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081cd40_0; /* likely: accessed elsewhere (types.h) */

struct s_140897d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140836a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[632];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[24];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_35) == 684, "");

struct s_140836a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_36) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140836a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836a60_37) == 92, "");

// 0x140836a60 class_141c20438__vf124 (2205 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf124(struct class_141c20438 *this, struct s_140836a60_1 *a2)
{
    struct s_140836a60_32 *v1, *v6;
    struct s_140836a60_33 *v2;
    void *v3, *v12, *v21, *v69, *v72;
    struct s_140836a60_34 *v4;
    uint64_t v5, v9, v13, v17, v18, v19, v42, v43, v45, v52, v53, v55, v71, v73, v74;
    float v7, v8, v11, v20, v22, v23, v24, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v38, v40,
        v41, v44, v46, v47, v48, v49, v54, v56, v57, v58, v59, v61, v62, v64, v65, v66, v67;
    uint32_t v10, v16;
    struct s_140897d60_0 *v14;
    struct s_140836a60_35 *v15, *v25, *v51, *v68;
    uint8_t v31, v50, v60;
    uint128_t v37, v39;
    struct s_140737860_0 *v63;
    struct s_140836a60_37 *v70;
    uint8_t local_168[8];
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;

    v1 = (struct s_140836a60_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0xf8_32 & 0x100) != 0) {
        v2 = (struct s_140836a60_33 *)a2->f0x40_64;
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1424f66a0;
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
                v3 = *(ptr_u *)&g_1424f66a0;
                if (v3 == NULL) goto L_b9;
            }
            v4 = (struct s_140836a60_34 *)v2->f0x50_64;
            if (v4 == NULL) goto L_b12;
            while (v4 != v3) {
                v4 = (struct s_140836a60_34 *)v4->f0x80_64;
                if (v4 == NULL) goto L_b12;
            }
        L_b9:
            if ((uint32_t)VCALL(v2, 173)(v2) /* likely */ != 0) {
                sub_14081cd40(sub_1403378d0(sub_1406bfbd0(), 0), /*out rax*/ &v5);
                v6 = (struct s_140836a60_32 *)sub_14099c2a0(v5, v2);
                if (v6 != NULL) {
                    v7 = a2->f0x10_f32 - this->f0x90_f32;
                    v8 = a2->f0x14_f32 - this->f0x94_f32;
                    v9 = *(uint64_u *)&g_1424fb8c8;
                    local_138 = 0;
                    v10 = a2->f0x18_32;
                    *(float_u *)local_118 = v7;
                    v11 = a2->f0x18_f32 - this->f0x98_f32;
                    *(uint32_u *)&local_108[8] = v10;
                    v12 = (void *)v6->f0x0_64;
                    *(float_u *)&local_118[4] = v8;
                    *(uint64_u *)local_108 = a2->f0x10_64;
                    v13 = *(uint64_u *)(v12 + 536);
                    *(uint128_u *)local_f8 = 0;
                    local_e8 = 0;
                    *(float_u *)&local_118[8] = f32_max_x86(v11, 0.0f);
                    *(uint32_u *)&local_118[12] = this->f0x360_32;
                    *(uint64_u *)local_d8 = local_138;
                    ((fn_t)v13)(v6, sub_1403a9c70(v6, v9, 0), local_118, 0) /* likely */;
                    v1 = v6;
                }
            }
        }
    }
L_b12:
    v14 = (struct s_140897d60_0 *)VCALL(v1, 185)(v1) /* likely */;
    if (v14 != NULL) {
        if ((uint32_t)sub_140897d60(v14, this) != 0) {
            return;
        }
    }
    v15 = (struct s_140836a60_35 *)this->f0x2a0_64;
    v16 = a2->f0x24_32;
    v17 = a2->f0x1c_64;
    *(uint64_u *)local_168 = v17;
    local_160 = v16;
    if (v15 == NULL || v15->f0x280_64 == 0) {
        v18 = this->f0x1a8_64;
        local_120 = this->f0x1b0_32;
        local_128 = v18;
        v19 = (uint64_t)&local_128;
    } else {
        v19 = VCALL(v15, 238)(v15, &local_128) /* likely */;
    }
    v20 = *(float_u *)(v19 + 8);
    v21 = (void *)v1->f0x0_64;
    *(uint64_u *)local_158 = *(uint64_u *)v19;
    if (VTCALL(v21, 182)(v1) /* likely */ != 0) {
        return;
    }
    if ((this->f0x2c8_32 & 0x800000) != 0) {
        v22 = *(float_u *)local_168;
        v23 = *(float_u *)&local_168[4];
        v24 = as_f32(local_160);
    } else {
        v25 = (struct s_140836a60_35 *)this->f0x2a0_64;
        if (v25 == NULL) {
            v22 = *(float_u *)local_168;
            v23 = *(float_u *)&local_168[4];
            v24 = as_f32(local_160);
        } else {
            v26 = *(float_u *)local_158;
            v27 = *(float_u *)&local_158[4];
            v28 = v26 * v26 + v27 * v27 + v20 * v20;
            if (f32_unordered(v28, 1.0f) || f32_lessgreater(v28, 1.0f)) {
                if (!(1e-8f > v28)) {
                    v29 = 1.0f / f32_sqrt(v28);
                    v27 = v27 * v29;
                    v26 = v26 * v29;
                    v30 = v20 * v29;
                } else {
                    v27 = 0.0f;
                    v26 = 0.0f;
                    v30 = 0.0f;
                }
            } else {
                v30 = v20;
            }
            v31 = this->f0xc9_8;
            if (v31 != 1) {
                v32 = as_f32(v16);
            } else {
                v33 = *(float_u *)&local_168[4];
                v34 = *(float_u *)local_168;
                v35 = v33 * v33 + v34 * v34 + 0.0f;
                if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
                    if (!(1e-8f > v35)) {
                        v36 = 1.0f / f32_sqrt(v35);
                        v37 = (uint128_t)as_u32(v34 * v36);
                        v38 = v36 * 0.0f;
                        v39 = (uint128_t)as_u32(v33 * v36);
                    } else {
                        v37 = 0;
                        v38 = 0.0f;
                        v39 = 0;
                    }
                } else {
                    v37 = (uint128_t)as_u32(v34);
                    v38 = 0.0f;
                    v39 = (uint128_t)as_u32(v33);
                }
                v17 = v_shuffle32x4(v37, v39, 0, 4, 1, 5);
                *(uint64_u *)local_168 = v17;
                v40 = v27 * v27 + v26 * v26 + 0.0f;
                if (f32_unordered(v40, 1.0f) || f32_lessgreater(v40, 1.0f)) {
                    if (!(1e-8f > v40)) {
                        v41 = 1.0f / f32_sqrt(v40);
                        v30 = v41 * 0.0f;
                        v27 = v27 * v41;
                        v26 = v26 * v41;
                        v32 = v38;
                    } else {
                        v30 = 0.0f;
                        v27 = 0.0f;
                        v26 = 0.0f;
                        v32 = v38;
                    }
                } else {
                    v30 = 0.0f;
                    v32 = v38;
                }
            }
            v23 = *(float_u *)&local_168[4];
            v22 = *(float_u *)local_168;
            if (v23 * v27 + v22 * v26 + v30 * v32 > v25->f0x2a8_f32) {
                if ((v25->f0x2a0_32 & 0x4000) == 0 || v31 != 2) {
                    return;
                }
                v42 = *(uint64_u *)&g_1424fc070;
                v43 = this->f0x1a8_64;
                v44 = this->f0x1b0_f32;
                v45 = *(uint64_u *)(v25->f0x0_64 + 536);
                *(float_u *)local_158 = v22;
                *(float_u *)&local_158[4] = v23;
                local_150 = as_u32(v32);
                local_148 = (uint64_t)v1;
                ((fn_t)v45)(v25, sub_1403a9c70(v25, v42, 0), local_158, 0) /* likely */;
                v46 = this->f0x1a8_f32;
                *(uint64_u *)local_158 = v43;
                if (f32_unordered(v46, as_f32((uint32_t)v43)) || f32_lessgreater(v46, as_f32((uint32_t)v43))) {
                    this->f0x100_32 = this->f0x100_32 | 0x400;
                    return;
                }
                v47 = this->f0x1ac_f32;
                v48 = *(float_u *)&local_158[4];
                if (!f32_unordered(v47, v48) && !f32_lessgreater(v47, v48)) {
                    v49 = this->f0x1b0_f32;
                    if (!f32_unordered(v49, v44) && !f32_lessgreater(v49, v44)) {
                        return;
                    }
                }
                this->f0x100_32 = this->f0x100_32 | 0x400;
                return;
            }
            *(uint64_u *)local_158 = v17;
            local_150 = as_u32(v32);
            if ((uint32_t)sub_14082fdd0(v25, local_158, v1) != 0) {
                return;
            }
            v50 = this->f0xc9_8;
            if (v50 == 2) {
                v51 = (struct s_140836a60_35 *)this->f0x2a0_64;
                if (v51 == NULL || (v51->f0x2a0_32 & 0x4000) == 0) {
                    v24 = v32;
                } else {
                    v52 = *(uint64_u *)&g_1424fc070;
                    v53 = this->f0x1a8_64;
                    v54 = this->f0x1b0_f32;
                    v55 = *(uint64_u *)(v51->f0x0_64 + 536);
                    *(float_u *)local_158 = v22;
                    *(float_u *)&local_158[4] = v23;
                    local_150 = as_u32(v32);
                    local_148 = (uint64_t)v1;
                    ((fn_t)v55)(v51, sub_1403a9c70(v51, v52, 0), local_158, 0) /* likely */;
                    v56 = this->f0x1a8_f32;
                    *(uint64_u *)local_158 = v53;
                    if (f32_unordered(v56, as_f32((uint32_t)v53))) {
                        this->f0x100_32 = this->f0x100_32 | 0x400;
                        v24 = v32;
                    } else if (f32_lessgreater(v56, as_f32((uint32_t)v53))) {
                        this->f0x100_32 = this->f0x100_32 | 0x400;
                        v24 = v32;
                    } else {
                        v57 = this->f0x1ac_f32;
                        v58 = *(float_u *)&local_158[4];
                        if (f32_unordered(v57, v58)) {
                            this->f0x100_32 = this->f0x100_32 | 0x400;
                            v24 = v32;
                        } else if (f32_lessgreater(v57, v58)) {
                            this->f0x100_32 = this->f0x100_32 | 0x400;
                            v24 = v32;
                        } else {
                            v59 = this->f0x1b0_f32;
                            if (f32_unordered(v59, v54)) {
                                this->f0x100_32 = this->f0x100_32 | 0x400;
                                v24 = v32;
                            } else if (!f32_lessgreater(v59, v54)) {
                                v24 = v32;
                            } else {
                                this->f0x100_32 = this->f0x100_32 | 0x400;
                                v24 = v32;
                            }
                        }
                    }
                }
            } else {
                if (v50 == 1) {
                    if ((uint32_t)sub_14080cf10(this, 0) == 0) {
                        v60 = this->f0x2c8_32;
                        if ((v60 & 0x40) != 0 && (v60 & 0x10) == 0) {
                            v61 = *(float_u *)(this->f0x440_64 + 604);
                            *(float_u *)local_168 = v61 * v26 + this->f0x90_f32;
                            v62 = v61 * v30 + this->f0x98_f32;
                            *(float_u *)&local_168[4] = v61 * v27 + this->f0x94_f32;
                            local_160 = as_u32(v62);
                            if ((uint32_t)sub_1408208c0(this, (void *)this + 144, local_168, v1) != 0) {
                                return;
                            }
                            v63 = *(ptr_u *)&g_1424ffc98;
                            *(uint128_u *)local_118 = 0;
                            local_e8 = 0;
                            v64 = this->f0x280_f32 * -1.0f;
                            *(uint64_u *)local_f8 = 0;
                            *(uint128_u *)local_108 = 0;
                            *(uint32_u *)&local_f8[8] = 0x3f800000;
                            local_160 = as_u32(v64);
                            *(uint32_u *)&local_f8[12] = 0xffffffff;
                            *(uint128_u *)local_d8 = 0;
                            local_c8 = 0;
                            local_c0 = 0;
                            local_b8 = 0xffffffff;
                            local_b4 = 0;
                            *(uint64_u *)local_168 = 0;
                            sub_140735830(v63, this, local_168, (void *)this + 156, 0, local_118);
                            v65 = *(float_u *)(this->f0x440_64 + 604);
                            v66 = v65 * v27 + this->f0x94_f32;
                            v67 = v65 * v30 + this->f0x98_f32;
                            *(float_u *)local_168 = v65 * v26 + this->f0x90_f32;
                            *(float_u *)&local_168[4] = v66;
                            local_160 = as_u32(v67);
                            if ((uint32_t)sub_1408208c0(this, (void *)this + 144, local_168, v1) != 0) {
                                return;
                            }
                        }
                    }
                }
                v68 = (struct s_140836a60_35 *)this->f0x2a0_64;
                if (v68 == NULL || (v1->f0xf8_32 & 0x100) == 0 || *(uint32_u *)&g_1423c1728 == 0) {
                    v24 = v32;
                } else {
                    v69 = (void *)v68->f0x0_64;
                    *(uint64_u *)local_158 = v17;
                    local_150 = as_u32(v32);
                    VTCALL(v69, 224)(v68, local_158, v1) /* likely */;
                    v24 = v32;
                }
            }
        }
    }
    v70 = (struct s_140836a60_37 *)this->f0x20_64;
    v71 = a2->f0x40_64;
    if (v70 != NULL) {
        if (!((v70->f0x58_32 >> 3) & 1)) {
            return;
        }
    }
    v72 = (void *)(uint64_t)this->vt;
    local_140 = v71;
    v73 = *(uint64_u *)&g_1424fbe78;
    *(float_u *)local_158 = v22;
    v74 = *(uint64_u *)(v72 + 536);
    *(float_u *)&local_158[4] = v23;
    local_150 = as_u32(v24);
    local_148 = (uint64_t)v1;
    ((fn_t)v74)(this, sub_1403a9c70(this, v73, 0), local_158, 0) /* likely */;
    return;
}
