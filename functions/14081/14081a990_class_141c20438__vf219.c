/* class_141c20438::vf219 @ 0x14081a990
 * name: class_141c20438::vf219 (vtable); C name class_141c20438__vf219
 * 2285 bytes, 82 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081aaaa sub_14094ba20
 *   0x14081aabd (indirect)
 *   0x14081aaf7 (indirect)
 *   0x14081ab1b sub_1403a9c70
 *   0x14081ab2c (indirect)
 *   0x14081abca sqrt (import)
 *   0x14081add2 sqrt (import)
 *   0x14081ade4 (indirect)
 *   0x14081ae4f (indirect)
 *   0x14081ae8b sub_1405b7360
 *   0x14081ae97 sub_1405bb1b0
 *   0x14081aef3 sub_14094ce20
 *   0x14081af15 sub_14094ce20
 *   0x14081af3f (indirect)
 *   0x14081aff0 sub_14073d160
 *   0x14081b02f sub_1403a9c70
 *   0x14081b042 (indirect)
 *   0x14081b05f sub_14038ce70
 *   0x14081b0e7 (indirect)
 *   0x14081b150 (indirect)
 *   0x14081b16c (indirect)
 *   0x14081b1f3 sqrt (import)
 * structure: 46 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424fc030 g_1424fc030 read 8
 *   0x1424fc0b0 g_1424fc0b0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 219, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 219 of 0x141c20438 vtable_141c20438 [code]
 *   slot 219 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 219 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 219 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 219 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 219 of 0x141eda310 vtable_141eda310 [code]
 *   slot 219 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 219 of 0x141edb440 vtable_141edb440 [code]
 *   slot 219 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 219 of 0x141edc570 vtable_141edc570 [code]
 *   slot 219 of 0x141edce08 vtable_141edce08 [code]
 *   slot 219 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i32@rax class_141c20438__vf219(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081a990_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_1) == 12, "");

struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0x1a8_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x280_32, f0x284_32, f0x2a0_64, f0x2c8_32, f0x2f8_32, … (24 in all) */

struct s_14081a990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14081a990_34 * */
    uint8_t _pad_0x58[800];
    uint64_t f0x378_64; /* struct class_969 * */
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_2) == 900, "");

struct s_14081a990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[664];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[44];
    uint64_t f0x2d0_64; /* pointer */
    uint8_t _pad_0x2d8[232];
    uint64_t f0x3c0_64; /* struct s_14081a990_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_32) == 968, "");

struct s_14094ba20_0; /* likely: accessed elsewhere (types.h) */

struct s_14081a990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_33) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14081a990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14081a990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_34) == 136, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14081a990_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_35) == 12, "");

struct s_14081a990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_36) == 128, "");

struct s_14081a990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_14081a990_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_37) == 1096, "");

struct s_14081a990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a990_38) == 608, "");

// 0x14081a990 class_141c20438__vf219 (2285 bytes)
// likely: the result (heuristic)
int32_t class_141c20438__vf219(struct class_141c20438 *this, struct s_14081a990_1 *a2, struct s_14081a990_2 *a3)
{
    struct s_14081a990_32 *v1, *v12, *v13, *v48, *v53, *v59, *v67;
    float v2, v4, v5, v11, v15, v17, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v40, v51, v58, v60, v61, v64, v65, v66, v71, v72, v73, v74, v75, v78, v80;
    struct s_14081a990_2 *v3, *v45;
    uint8_t v6;
    uint128_t v7, v8, v10, v18, v19, v38, v39, v46, v47, v76;
    uint64_t v9, v14, v22, v28, v41, v49, v54, v55, v57;
    void *v16, *v42, *v43, *v56, *v68, *v69;
    double v20, v77;
    struct s_14081a990_34 *v44;
    struct s_14081a990_33 *v50;
    struct s_140737860_0 *v52;
    struct s_14081a990_36 *v62;
    struct s_14081a990_35 *v63;
    struct s_14081a990_37 *v70;
    uint32_t v79;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    v1 = (struct s_14081a990_32 *)this->f0x2a0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2->f0x8_f32 - this->f0x98_f32;
    v3 = (v1->f0x2a0_32 & 0x200) == 0 ? a3 : NULL;
    v4 = a2->f0x0_f32 - this->f0x90_f32;
    v5 = a2->f0x4_f32 - this->f0x94_f32;
    v6 = this->f0xc9_8;
    local_100 = as_u32(v2);
    *(float_u *)local_108 = v4;
    *(float_u *)&local_108[4] = v5;
    if (v6 != 1) {
        if (v6 == 2) {
            if (!(0.0f > this->f0x1b0_f32)) {
                return 0;
            }
            if (0.0f > v2) {
                v7 = (uint128_t)as_u32(v5);
                v8 = (uint128_t)as_u32(v4);
            } else {
                v9 = (uint64_t)this->vt->vf82;
                sub_14094ba20(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v10);
                if (!(as_f32((uint32_t)((fn_t)v9)(this) /* likely */) > as_f32((uint32_t)v10) * 0.9f)) {
                    return 0;
                }
                v7 = *(uint32_u *)&local_108[4];
                v8 = *(uint32_u *)local_108;
            }
            if (v2 > 0.0f) {
                v11 = this->f0x284_f32;
                if (!(v2 > v11 + v11)) {
                    return 0;
                }
                v12 = (struct s_14081a990_32 *)this->f0x2a0_64;
                VCALL(v12, 239)(v12) /* likely */;
                v13 = (struct s_14081a990_32 *)this->f0x2a0_64;
                v14 = *(uint64_u *)(v13->f0x0_64 + 536);
                ((fn_t)v14)(v13, sub_1403a9c70(v13, *(uint64_u *)&g_1424fc0b0, 0), 0, 0) /* likely */;
                return 0;
            }
            v15 = this->f0x1a8_f32;
            if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
                v16 = (void *)this + 428;
            } else {
                v17 = this->f0x1ac_f32;
                if (!f32_unordered(v17, 0.0f) && !f32_lessgreater(v17, 0.0f)) {
                    this->f0x1b4_64 = 0;
                    this->f0x1bc_32 = 0;
                    return 0;
                }
                v16 = (void *)this + 428;
            }
            v18 = insert128(v7, as_u32(as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + as_f32((uint32_t)v8) * as_f32((uint32_t)v8)), 0, 32);
            v19 = v_fconvert32to64x2((uint64_t)v18);
            if (0.0 > as_f64((uint64_t)v19)) {
                v20 = as_f64((uint64_t)sqrt(v19, v18) /* likely */);
            } else {
                v20 = as_f64((uint64_t)v_fsqrt64x2(v19));
            }
            local_100 = 0;
            v21 = (float)v20;
            v22 = v_shuffle32x4(v8, v7, 0, 4, 1, 5);
            this->f0x1b4_64 = v22;
            this->f0x1bc_32 = 0;
            v23 = this->f0x1b4_f32;
            v24 = this->f0x1b8_f32;
            v25 = this->f0x1bc_f32;
            *(uint64_u *)local_108 = v22;
            v26 = v24 * v24 + v23 * v23 + v25 * v25;
            if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
                if (!(1e-8f > v26)) {
                    v27 = 1.0f / f32_sqrt(v26);
                    v28 = ((uint64_t)as_u32(v24 * v27) << 32) | as_u32(v23 * v27);
                    v29 = v25 * v27;
                } else {
                    v28 = 0;
                    v29 = 0.0f;
                }
            } else {
                v28 = this->f0x1b4_64;
                v29 = 0.0f;
            }
            v30 = this->f0x368_f32;
            this->f0x1b4_64 = v28;
            this->f0x1bc_f32 = v29;
            v31 = v30 * this->f0x1b4_f32;
            v32 = v30 * this->f0x1b8_f32;
            v33 = v30 * this->f0x1bc_f32;
            this->f0x1b4_f32 = v31;
            this->f0x1b8_f32 = v32;
            this->f0x1bc_f32 = v33;
            if (0.0f > v21) {
                if (as_f32((uint32_t)v7) * this->f0x1ac_f32 + as_f32((uint32_t)v8) * this->f0x1a8_f32 + this->f0x1b0_f32 * 0.0f > v21 * 0.5f * v21) {
                    this->f0x1b4_f32 = v31 * -1.0f;
                    this->f0x1b8_f32 = v32 * -1.0f;
                    this->f0x1bc_f32 = v33 * -1.0f;
                    v16 = (void *)this + 428;
                }
            }
            if (*(float_u *)(this->f0x440_64 + 604) * 1.5f > v21) {
                this->f0x1a8_32 = 0;
                *(uint32_u *)v16 = 0;
                this->f0x1b4_64 = 0;
                this->f0x1bc_32 = 0;
                return 0;
            }
            v34 = this->f0x1a8_f32;
            v35 = this->f0x1ac_f32;
            if (!(0.0f > as_f32((uint32_t)v7) * v35 + as_f32((uint32_t)v8) * v34 + this->f0x1b0_f32 * 0.0f)) {
                return 0;
            }
            v36 = f32_max_x86(0.0f, 0.2f - this->f0x310_f32);
            this->f0x1a8_f32 = v34 * v36;
            *(float_u *)v16 = v35 * v36;
            return 0;
        }
        v37 = v2;
    } else {
        local_100 = 0;
        v37 = 0.0f;
    }
    v38 = v_fconvert32to64x2((uint64_t)as_u32(v4 * v4 + v5 * v5 + v37 * v37));
    if (0.0 > as_f64((uint64_t)v38)) {
        v39 = sqrt(v38) /* likely */;
    } else {
        v39 = v_fsqrt64x2(v38);
    }
    v40 = (float)as_f64((uint64_t)v39);
    v41 = this->vt->vf220(this) /* likely */;
    local_b8 = 0;
    local_d8 = 0;
    local_c8 = 0;
    v42 = (void *)(uint64_t)this->vt;
    local_b0 = 0x3f800000;
    local_ac = 0xffffffff;
    local_a8 = 0;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0xffffffff;
    local_74 = 0;
    if ((uint32_t)((struct class_141c20438_vtbl *)v42)->vf212(this, (void *)this + 144, a2, v3, 1) /* likely */ != 0) {
        if ((uint32_t)v41 == 0) {
            this->f0x1b4_64 = 0;
            this->f0x1bc_32 = 0;
        }
        if (v3 == NULL) {
            return 1;
        }
        v43 = *(ptr_u *)&g_1424f7cb0;
        if (v43 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v43 = *(ptr_u *)&g_1424f7cb0;
            if (v43 == NULL) goto L_14081aed0;
        }
        v44 = (struct s_14081a990_34 *)v3->f0x50_64;
        if (v44 == NULL) {
            return 1;
        }
        while (v44 != v43) {
            v44 = (struct s_14081a990_34 *)v44->f0x80_64;
            if (v44 == NULL) {
                return 1;
            }
        }
    L_14081aed0:
        v45 = (struct s_14081a990_2 *)this->f0x320_64;
        if (v45 != NULL) {
            if (v45->f0x378_64 == (uint64_t)this) {
                v45->f0x378_64 = 0;
                v46 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
                *(uint32_u *)(this->f0x320_64 + 896) = v46;
            }
        }
        this->f0x320_64 = (uint64_t)v3;
        v47 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        v48 = (struct s_14081a990_32 *)this->f0x2a0_64;
        v49 = this->f0x320_64;
        this->f0x33c_32 = v47;
        this->f0x330_64 = v49;
        if (v48 != NULL) {
            if (VCALL(v48, 179)(v48) /* likely */ != 0) {
                return 1;
            }
        }
        *(ptr_u *)(this->f0x320_64 + 888) = this;
        return 1;
    }
    if (this->f0xc9_8 == 1) {
        v50 = (struct s_14081a990_33 *)this->f0x440_64;
        if (v50->f0x25c_f32 + this->f0x340_f32 > v40) {
            if (v3 != NULL) {
                v51 = this->f0x280_f32;
                if (!(v2 > v51 + v51 + v50->f0x258_f32)) goto L_14081b04e;
                v52 = *(ptr_u *)&g_1424ffc98;
                local_f8 = 0;
                local_f0 = 0;
                if ((uint32_t)sub_14073d160(v52, &local_d8, this, a2, (void *)this + 144, 8326, &local_f8, 0) != 0) goto L_14081b04e;
            }
            v53 = (struct s_14081a990_32 *)this->f0x2a0_64;
            v54 = a2->f0x0_64;
            v55 = *(uint64_u *)&g_1424fc030;
            local_f0 = a2->f0x8_32;
            v56 = (void *)v53->f0x0_64;
            local_e8 = (uint64_t)v3;
            local_f8 = v54;
            v57 = *(uint64_u *)(v56 + 536);
            ((fn_t)v57)(v53, sub_1403a9c70(v53, v55, 0), &local_f8, 0) /* likely */;
            return 1;
        }
    }
L_14081b04e:
    if ((uint32_t)v41 == 0) {
        if (!(v40 > 0.0f)) {
            v58 = as_f32(local_100);
        } else {
            v59 = (struct s_14081a990_32 *)this->f0x2a0_64;
            v60 = 1.0f / v40;
            v61 = *(float_u *)&local_108[4] * v60;
            *(float_u *)local_108 = *(float_u *)local_108 * v60;
            v58 = as_f32(local_100) * v60;
            *(float_u *)&local_108[4] = v61;
            local_100 = as_u32(v58);
            if (v59 != NULL) {
                v62 = (struct s_14081a990_36 *)v59->f0x3c0_64;
                if (v62 != NULL && v62->f0x78_64 != 0) {
                    this->vt->vf222(this, local_108, v40, a2) /* likely */;
                    v58 = as_f32(local_100);
                }
            }
        }
    } else {
        v63 = (struct s_14081a990_35 *)sub_14038ce70((void *)this + 156, &local_f8);
        *(uint64_u *)local_108 = v63->f0x0_64;
        v58 = v63->f0x8_f32;
        local_100 = as_u32(v58);
    }
    v64 = this->f0x368_f32;
    v65 = v64 * v58;
    v66 = *(float_u *)&local_108[4] * v64;
    this->f0x1b4_f32 = *(float_u *)local_108 * v64;
    this->f0x1b8_f32 = v66;
    this->f0x1bc_f32 = v65;
    v67 = (struct s_14081a990_32 *)this->f0x2a0_64;
    if ((v67->f0x2a0_32 & 0x200) == 0) {
        v68 = (void *)v67->f0x2d0_64;
        if (v68 != NULL) {
            if (VCALL(v68, 182)(v68, v65, v64, v66) /* likely */ != 0) {
                v69 = *(ptr_u *)(this->f0x2a0_64 + 720);
                v70 = (struct s_14081a990_37 *)VCALL(v69, 182)(v69) /* likely */;
                return (uint32_t)(*(float_u *)(this->f0x440_64 + 604) + *(float_u *)(v70->f0x440_64 + 604) + this->f0x31c_f32 * 0.8f > v40);
            }
        }
    }
    v71 = this->f0x1a8_f32;
    v72 = this->f0x1ac_f32;
    v73 = this->f0x1b0_f32;
    v74 = v73 * v73;
    v75 = v72 * v72 + v71 * v71 + v74;
    v76 = v_fconvert32to64x2((uint64_t)as_u32(v75));
    if (0.0 > as_f64((uint64_t)v76)) {
        v77 = as_f64((uint64_t)sqrt(v76, v75, v74) /* likely */);
    } else {
        v77 = as_f64((uint64_t)v_fsqrt64x2(v76));
    }
    v78 = (float)v77;
    if (!(this->f0x310_f32 * 1.4f * v78 > v40)) {
        return 0;
    }
    v79 = this->f0x2c8_32;
    if (!((v79 >> 8) & 1)) {
        v80 = this->f0x2f8_f32 * 0.51f;
        this->f0x2c8_32 = v79 | 0x100;
        this->f0x2f8_f32 = v80;
    }
    if (v78 > 0.0f) {
        this->f0x2f8_f32 = f32_min_x86(this->f0x2f8_f32, 200.0f / v78);
    }
    return (uint32_t)((uint32_t)v41 != 0);
}
