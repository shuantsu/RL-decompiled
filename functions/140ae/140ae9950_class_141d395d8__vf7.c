/* class_141d395d8::vf7 @ 0x140ae9950
 * name: class_141d395d8::vf7 (vtable); C name class_141d395d8__vf7
 * 2280 bytes, 98 blocks, 575 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae999b sub_140afae90
 *   0x140ae99b8 (indirect)
 *   0x140ae9af0 sub_140b54140
 *   0x140ae9b54 (indirect)
 *   0x140ae9c66 sqrt (import)
 *   0x140ae9d29 sub_1402f0540
 *   0x140ae9d42 (indirect)
 *   0x140ae9d90 sub_140b4b9b0
 *   0x140ae9e3a (indirect)
 *   0x140ae9e55 (indirect)
 *   0x140ae9e80 sub_140b268b0
 *   0x140ae9e8c sub_140b2b830
 *   0x140ae9ecd (indirect)
 *   0x140ae9f0a sub_140324c10
 *   0x140ae9f38 sub_1402d7bd0
 *   0x140ae9f5c sub_140324c10
 *   0x140ae9f74 memset (import)
 *   0x140aea0e8 (indirect)
 *   0x140aea12e (indirect)
 *   0x140aea158 (indirect)
 *   0x140aea182 (indirect)
 *   0x140aea19b (indirect)
 *   0x140aea1b4 (indirect)
 *   0x140aea1c5 (indirect)
 *   0x140aea208 sub_140324820
 * structure: 52 ifs, 0 switches, 6 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d395d8 (slot 7, overrides class_141d30380::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf7(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x4c_8, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x12c_32, f0x130_32, f0x134_32, f0x170_32, f0x174_32, … (31 in all) */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae9950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140ae9950_36 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140ae9950_39 * */
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[40];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_32) == 196, "");

struct s_140ae9950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[36];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_33) == 268, "");

struct s_140ae9950_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_34) == 97, "");

struct s_140ae9950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_35) == 268, "");

struct s_140ae9950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_36) == 160, "");

struct s_140ae9950_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_37) == 97, "");

struct s_140ae9950_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_38) == 140, "");

struct s_140ae9950_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ae9950_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_39) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ae9950_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae9950_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_40) == 136, "");

struct s_140ae9950_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_41) == 97, "");

struct s_140ae9950_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_42) == 100, "");

struct s_140ae9950_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae9950_43) == 97, "");

// 0x140ae9950 class_141d395d8__vf7 (2280 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf7(struct class_141d395d8 *this, float a2, uint32_t a3)
{
    struct s_140ae9950_32 *v1;
    struct s_140ae9950_33 *v2;
    uint32_t v3, v4, v11, v17, v31, v33, v37, v39, v62, v64, v74, v83, v84, v85, v86, v87, v88, v89, v91,
        v95;
    float v5, v6, v7, v8, v9, v29, v32, v34, v40, v41, v42, v45, v52, v53, v56, v58, v66;
    uint64_t v10, v12, v18, v22, v23, v24, v26, v27, v28, v36, v38, v46, v47, v59, v67, v72, v75, v77,
        v78, v79, v90, v96, v99, v100;
    int32_t v13, v19, v48, v50, v55, v60, v61, v63, v71, v73, v76, v80, v82, v93, v97, v98, v101, v103;
    void *v14, *v15, *v20, *v21, *v25, *v69, *v92, *v94;
    struct s_140ae9950_34 *v16, *v104;
    struct s_140ae9950_35 *v30;
    uint128_t v35, v43, v49, v51, v54, v65;
    double v44;
    struct s_140ae9950_37 *v57, *v105;
    struct s_140ae9950_39 *v68;
    struct s_140ae9950_40 *v70;
    struct s_140ae9950_41 *v81;
    struct s_140ae9950_42 *v102;
    struct s_140ae9950_43 *v106;
    uint32_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = as_u32(a2);
    shadow_3 = (uint64_t)&this->f0x10_64;
    if (this->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_140ae9950_32 *)sub_140afae90(this->f0x8_64, 0);
    local_98 = (uint64_t)v1;
    this->vt->vf8(this, shadow_1, v1, 0) /* likely */;
    v2 = (struct s_140ae9950_33 *)this->f0x10_64;
    v3 = v2->f0x108_32;
    v4 = v2->f0x104_32;
    *(uint32_u *)local_b8 = v2->f0x100_32;
    *(uint32_u *)&local_b8[4] = v4;
    local_b0 = v3;
    v5 = v2->f0xd8_f32;
    v6 = v2->f0xd4_f32;
    v7 = v2->f0xd0_f32;
    *(float_u *)local_a8 = v7;
    *(float_u *)&local_a8[4] = v6;
    local_a0 = as_u32(v5);
    if (this->f0x1b8_64 == 0) {
        v8 = v7 * v7 + v6 * v6 + v5 * v5;
        shadow_3 = (uint64_t)&this->f0x10_64;
        if (v8 > 1e-8f) {
            v9 = 1.0f / f32_sqrt(v8);
            *(float_u *)local_a8 = v9 * v7;
            *(float_u *)&local_a8[4] = v6 * v9;
            local_a0 = as_u32(v5 * v9);
            shadow_3 = (uint64_t)&this->f0x10_64;
        }
    }
    if ((int32_t)this->f0x124_32 < 1) {
        *(ptr_u *)local_b8 = (void *)this + 292;
    } else {
        v10 = *(uint64_u *)local_a8;
        v11 = local_a0;
        v12 = 0;
        v13 = 0;
        do {
            v14 = (void *)((int32_t)(*(uint16_u *)(v12 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64);
            v15 = v14 + (int32_t)this->f0x28_32;
            if ((*(uint32_u *)v15 & 0xf0000000) != 0x40000000) goto continue_b11;
            v16 = (struct s_140ae9950_34 *)this->f0x1b8_64;
            if (v16 == NULL) {
                *(uint64_u *)local_a8 = v10;
                local_a0 = v11;
            } else {
                sub_140b54140(v16, this, v14, v15, local_b8, local_a8);
            }
            v17 = local_b0;
            v18 = this->f0x250_64 + (int64_t)*(int32_u *)(v15 + 4) * 12;
            *(uint64_u *)v18 = *(uint64_u *)local_b8;
            *(uint32_u *)(v18 + 8) = v17;
        continue_b11:
            v19 = v13 + 1;
            v12 = v12 + 2;
            v13 = v19;
        } while (v13 < (int32_t)this->f0x124_32);
        shadow_3 = (uint64_t)&this->f0x10_64;
        *(ptr_u *)local_b8 = (void *)this + 292;
        v1 = (struct s_140ae9950_32 *)local_98;
    }
    this->vt->vf33(this) /* likely */;
    shadow_0 = 0;
    if ((int32_t)this->f0x124_32 >= 1) {
        *(uint64_u *)local_a8 = 0;
        v20 = (void *)shadow_3;
        v21 = *(ptr_u *)local_b8;
        v22 = 0;
        v23 = 0;
        do {
            v24 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v22) * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
            if ((*(uint32_u *)v24 & 0xf0000000) != 0x40000000) goto continue_b25;
            v25 = (void *)(v24 + 4);
            v26 = *(int32_u *)v25;
            v27 = v26 * 12;
            v28 = this->f0x230_64 + v27;
            *(uint64_u *)local_b8 = *(uint64_u *)v28;
            v29 = *(float_u *)(v28 + 8);
            if (this->f0x1b8_64 == 0) {
                v30 = *(ptr_u *)v20;
                v31 = v30->f0x100_32;
                v32 = v30->f0x104_f32;
                v33 = v30->f0x108_32;
                v34 = as_f32(v33);
                v35 = v31;
                v36 = ((uint64_t)as_u32(v32) << 32) | v31;
                v37 = v33;
            } else {
                v38 = this->f0x250_64 + v27;
                v36 = *(uint64_u *)v38;
                v39 = *(uint32_u *)(v38 + 8);
                *(uint64_u *)local_90 = v36;
                v34 = as_f32(v39);
                v32 = as_f32((uint32_t)(v36 >> 32));
                v35 = *(uint32_u *)local_90;
                v37 = v39;
            }
            v40 = v34 - v29;
            v41 = v32 - *(float_u *)&local_b8[4];
            v42 = as_f32((uint32_t)v35) - *(float_u *)local_b8;
            v43 = v_fconvert32to64x2((uint64_t)insert128(v35, as_u32(v42 * v42 + v41 * v41 + v40 * v40), 0, 32));
            if (0.0 > as_f64((uint64_t)v43)) {
                v44 = as_f64((uint64_t)sqrt(v26 * 3, v23, v22, as_u32(v29)) /* likely */);
                v23 = shadow_0;
                v22 = *(uint64_u *)local_a8;
            } else {
                v44 = as_f64((uint64_t)v_fsqrt64x2(v43));
            }
            v45 = (float)v44;
            v46 = this->f0x280_64 + (v26 << 2);
            *(float_u *)v46 = v45 + *(float_u *)v46;
            if (v45 > 0.0001f) {
                v47 = this->f0x230_64 + (int64_t)*(int32_u *)v25 * 12;
                *(uint64_u *)v47 = v36;
                *(uint32_u *)(v47 + 8) = v37;
            }
        continue_b25:
            v48 = (uint32_t)v23 + 1;
            shadow_0 = v48;
            v22 = v22 + 2;
            *(uint64_u *)local_a8 = v22;
            v23 = (uint32_t)v48;
        } while (v48 < *(int32_u *)v21);
        v1 = (struct s_140ae9950_32 *)local_98;
    }
    if ((this->f0x4c_8 & 8) != 0) {
        v49 = shadow_1;
    } else if (shadow_2 != 0) {
        v49 = shadow_1;
    } else {
        v50 = *(uint32_u *)(v1->f0x68_64 + 156);
        if (v50 != 0 && (int32_t)this->f0x170_32 >= v50) {
            if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v50)) * this->f0x180_f32 > this->f0x130_f32)) {
                v49 = shadow_1;
                goto L_b48;
            }
        }
        v51 = sub_1402f0540(v1->f0x88_64 + 120, this->f0x134_32, this->f0x10_64, 0);
        shadow_0 = 0;
        v52 = as_f32((uint32_t)this->vt->vf23(this, &shadow_1, &shadow_0) /* likely */);
        v53 = as_f32((uint32_t)v51) + v52;
        v54 = insert128(v51, as_u32(v53), 0, 32);
        v55 = this->f0x124_32;
        v56 = as_f32(shadow_1);
        if (v55 < (int32_t)this->f0x21c_32 && 0.0001f >= v53) {
            v54 = insert128(0x3f800000, as_u32(1.0f / v56), 0, 32);
        }
        v57 = (struct s_140ae9950_37 *)this->f0x1c8_64;
        if (v57 == NULL || (v57->f0x60_8 & 0x40) == 0) {
            if (v55 < 1) {
                v49 = (uint128_t)as_u32(v56);
            } else {
                v58 = *(float_u *)this->f0x280_64;
                if (!f32_unordered(v58, 0.0f) && !f32_lessgreater(v58, 0.0f)) {
                    v49 = (uint128_t)as_u32(v56);
                    goto L_b48;
                }
                v49 = (uint128_t)as_u32(v56);
            }
        } else {
            sub_140b4b9b0(v57, this, /*out rax*/ &v59);
            v60 = *(uint32_u *)(this->f0x1b0_64 + 136) * this->f0x21c_32;
            v61 = this->f0x124_32;
            if ((int32_t)((uint32_t)v61 + v59) <= v60) {
                v62 = v59;
            } else {
                v63 = v60 - v61 - 1;
                if (v63 < 0) {
                    v49 = shadow_1;
                    goto L_b45;
                }
                v62 = v63;
            }
            v64 = v61 < v60 ? v62 : 0;
            if (v64 == 0) {
                v49 = shadow_1;
            } else {
                this->f0x12c_32 = 0;
                shadow_0 = v64;
                v65 = v_sitof32x4((uint128_t)v64);
                v66 = as_f32(shadow_1);
                v54 = insert128(v65, as_u32(as_f32((uint32_t)v65) / v66), 0, 32);
                v49 = (uint128_t)as_u32(v66);
            }
        }
    L_b45:
        if (as_f32((uint32_t)v54) > 0.0f) {
            v67 = (uint64_t)this->vt->vf27;
            local_c0 = as_u32(v52);
            local_c8 = shadow_0;
            this->f0x12c_32 = (uint32_t)((fn_t)v67)(this, this->f0x12c_32, v54, v49) /* likely */;
            v49 = shadow_1;
        }
    }
L_b48:
    this->vt->vf24(this, v49, 1704) /* likely */;
    v68 = (struct s_140ae9950_39 *)v1->f0x80_64;
    if (v68 != NULL) {
        v69 = *(ptr_u *)&g_142508f98;
        if (v69 == NULL) {
            *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
            sub_140b2b830();
            v69 = *(ptr_u *)&g_142508f98;
            if (v69 == NULL) {
                VCALL(v68, 109)(v68, this, this->f0x28_32, shadow_1) /* likely */;
                goto L_b56;
            }
        }
        v70 = (struct s_140ae9950_40 *)v68->f0x50_64;
        if (v70 == NULL) {
            v68 = NULL;
            VCALL(v68, 109)(v68, this, this->f0x28_32, shadow_1) /* likely */;
        } else {
            do {
                if (v70 == v69) {
                    VCALL(v68, 109)(v68, this, this->f0x28_32, shadow_1) /* likely */;
                    goto L_b56;
                }
                v70 = (struct s_140ae9950_40 *)v70->f0x80_64;
            } while (v70 != NULL);
            v68 = NULL;
            VCALL(v68, 109)(v68, this, this->f0x28_32, shadow_1) /* likely */;
        }
    }
L_b56:
    *(uint64_u *)local_90 = 0;
    local_84 = 0;
    v71 = v1->f0xc0_32;
    local_88 = 0;
    if (v71 == 0) {
        v72 = 0;
        v73 = 0;
        v74 = 0;
        v75 = 0;
    } else {
        local_84 = v71;
        if (v71 < 1) {
            v72 = 0;
            v73 = v71;
            v74 = v71;
            v75 = 0;
        } else {
            v72 = sub_140324c10(0, (uint32_t)(v71 << 2), 8) /* likely */;
            *(uint64_u *)local_90 = v72;
            v73 = v71;
            v74 = v71;
            v75 = v72;
        }
    }
    v76 = v1->f0xc0_32;
    local_88 = v76;
    if (v76 > v73) {
        v77 = sub_1402d7bd0((uint32_t)v76, v74, 4);
        local_84 = v77;
        if (v72 != 0 || (int32_t)v77 >= 1) {
            v72 = sub_140324c10(v72, (uint32_t)(v77 << 2), 8) /* likely */;
            *(uint64_u *)local_90 = v72;
            v75 = v72;
        } else {
            v72 = 0;
        }
    }
    memset(v72, 0, (int64_t)v76 << 2) /* likely */;
    if ((int32_t)v1->f0xc0_32 >= 1) {
        v78 = 0;
        v79 = v75;
        v80 = 0;
        do {
            v81 = *(ptr_u *)(v78 + v1->f0xb8_64);
            if (v81 == NULL || (v81->f0x60_8 & 0x40) == 0) goto continue_b75;
            v82 = this->f0xb0_32;
            if (v82 == 0) goto continue_b75;
            v83 = (0x9e3779b9 - (uint32_t)(uint64_t)v81) ^ ((uint32_t)(uint64_t)v81 << 8);
            v84 = -(uint32_t)(v83 + (uint64_t)v81) ^ (v83 >> 13);
            v85 = ((uint32_t)(uint64_t)v81 - v84 - v83) ^ (v84 >> 12);
            v86 = (v83 - v85 - v84) ^ (v85 << 16);
            v87 = (v84 - v86 - v85) ^ (v86 >> 5);
            v88 = (v85 - v87 - v86) ^ (v87 >> 3);
            v89 = (v88 << 10) ^ (v86 - v88 - v87);
            v90 = this->f0xa8_64;
            v91 = *(uint32_u *)(((v90 == 0 ? (uint64_t)this + 160 : 0) | v90) + ((((int32_t)(v87 - v89 - v88) ^ ((uint64_t)v89 >> 15)) & ((int64_t)v82 - 1)) << 2));
            if (v91 == -1) goto continue_b75;
            v92 = (void *)this->f0x68_64;
            v93 = v91;
            for (;;) {
                v94 = v92 + (int64_t)v93 * 24;
                if (*(uint64_u *)v94 == (uint64_t)v81) break;
                v95 = *(uint32_u *)(v94 + 16);
                if (v95 == -1) goto continue_b75;
                v93 = v95;
            }
            v96 = v94 == NULL ? 0 : (uint64_t)v94 + 8;
            if (v96 != 0) {
                *(uint32_u *)v79 = *(uint32_u *)v96;
            }
        continue_b75:
            v97 = v80 + 1;
            v98 = v1->f0xc0_32;
            v78 = v78 + 8;
            v79 = v79 + 4;
            v80 = v97;
        } while (v80 < v98);
        if (v98 >= 1) {
            v99 = 0;
            v100 = v75;
            v101 = 0;
            do {
                v102 = *(ptr_u *)(v99 + v1->f0xb8_64);
                if (v102 != NULL && (uint8_t)(v102->f0x60_32 & 0x42) == 66) {
                    VCALL(v102, 79)(v102, this, *(uint32_u *)v100, shadow_1) /* likely */;
                }
                v103 = v101 + 1;
                v99 = v99 + 8;
                v100 = v100 + 4;
                v101 = v103;
            } while (v101 < (int32_t)v1->f0xc0_32);
        }
    }
    if (v68 != NULL) {
        v104 = (struct s_140ae9950_34 *)this->f0x1b8_64;
        if (v104 != NULL && (v104->f0x60_8 & 0x40) != 0) {
            VCALL(v104, 79)(v104, this, this->f0x1c0_32, shadow_1) /* likely */;
        }
        v105 = (struct s_140ae9950_37 *)this->f0x1c8_64;
        if (v105 != NULL && (v105->f0x60_8 & 0x40) != 0) {
            VCALL(v105, 79)(v105, this, this->f0x1d0_32, shadow_1) /* likely */;
        }
        v106 = (struct s_140ae9950_43 *)this->f0x1d8_64;
        if (v106 != NULL && (v106->f0x60_8 & 0x40) != 0) {
            VCALL(v106, 79)(v106, this, this->f0x1e0_32, shadow_1) /* likely */;
        }
        VCALL(v68, 79)(v68, this, this->f0x28_32, shadow_1) /* likely */;
        VCALL(v68, 110)(v68, this, this->f0x28_32, shadow_1) /* likely */;
    }
    this->vt->vf17(this, shadow_1) /* likely */;
    if (shadow_2 == 0) {
        this->f0x1e4_32 = this->f0x1e4_32 & 0xfffffffe;
    }
    this->f0x174_32 = 1;
    this->f0x1f0_32 = this->f0x1f0_32 + 1;
    this->f0x134_f32 = this->f0x198_f32 + this->f0x134_f32;
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
    }
    return;
}
