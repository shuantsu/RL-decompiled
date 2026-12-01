/* class_141d395d8::vf27 @ 0x140ae4550
 * name: class_141d395d8::vf27 (vtable); C name class_141d395d8__vf27
 * 1584 bytes, 69 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae45b7 sub_140afae90
 *   0x140ae46e3 sqrt (import)
 *   0x140ae471b (indirect)
 *   0x140ae47c5 (indirect)
 *   0x140ae47fd sub_140520bc0
 *   0x140ae4822 (indirect)
 *   0x140ae487a (indirect)
 *   0x140ae48a3 (indirect)
 *   0x140ae48cc (indirect)
 *   0x140ae48eb (indirect)
 *   0x140ae491a (indirect)
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141d395d8 (slot 27, overrides class_141d30380::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf27(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d395d8::vf7 at 0x140ae9e3a, through class_141d395d8::vf27
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x128_32, f0x138_32, f0x13c_32, f0x140_32, f0x1b0_64, f0x1b8_64, f0x1c0_32, f0x1c8_64, f0x1d0_32, … (26 in all) */

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ae4550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_32) == 180, "");

struct s_140ae4550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_33) == 140, "");

struct s_140ae4550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_34) == 97, "");

struct s_140ae4550_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_35) == 97, "");

struct s_140ae4550_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_36) == 97, "");

struct s_140ae4550_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_37) == 97, "");

struct s_140ae4550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae4550_38) == 268, "");

// 0x140ae4550 class_141d395d8__vf27 (1584 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf27(struct class_141d395d8 *this, float a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    struct s_140afae90_0 *v1;
    bool v2;
    struct s_140ae4550_32 *v3;
    int32_t v4, v8, v10, v11, v13, v14, v16, v17, v18, v19, v26, v33, v38, v60, v62, v69, v70;
    float v5, v6, v7, v52, v53, v54, v55, v56, v57;
    struct s_140ae4550_33 *v9;
    uint64_t v12, v23, v24, v25, v29, v31, v32, v35, v36, v37, v45, v46, v48, v50, v64;
    uint32_t v15, v47, v49, v65, v66, v67, v68;
    uint128_t v20, v21, v28;
    double v22;
    uint16_t v27, v63;
    void *v30, *v39, *v43, *v44, *v58, *v59, *v61;
    struct s_140ae4550_34 *v34;
    struct s_140ae4550_35 *v40;
    struct s_140ae4550_36 *v41;
    struct s_140ae4550_37 *v42;
    struct s_140ae4550_38 *v51;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x1b0_64 == 0) {
        return;
    }
    v1 = (struct s_140afae90_0 *)this->f0x8_64;
    v2 = this->f0x124_32 == 0;
    local_c4 = v2;
    v3 = (struct s_140ae4550_32 *)sub_140afae90(v1, 0);
    v4 = a5;
    v5 = 1.0f / a3;
    v6 = a3 * as_f32((uint32_t)a4) + a2;
    v7 = as_f32(a6);
    v8 = (int32_t)f32_to_i32_nearest(v6 + v6 - 0.5f) >> 1;
    v9 = (struct s_140ae4550_33 *)this->f0x1b0_64;
    v10 = v2 ? 1 : (v8 >= v4 ? v8 : v4);
    local_c8 = v10;
    v11 = v9->f0x88_32 * this->f0x21c_32;
    local_c0 = v11;
    if (v10 < 1) {
        v12 = (uint32_t)v10;
    } else {
        v13 = this->f0x218_32;
        v14 = v10 < v13 ? v13 : v10;
        local_c8 = v14;
        v12 = (uint32_t)v14;
    }
    v15 = this->f0x124_32;
    if ((int32_t)(v15 + v12) > v11) {
        v16 = v11 - v15 - 1;
        v17 = v16 < 0 ? 0 : v16;
        local_c8 = v17;
        v12 = (uint32_t)v17;
    }
    v18 = v15 + v12;
    if (v18 < (int32_t)this->f0x128_32) {
        v19 = v11;
    } else {
        v20 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v18));
        if (0.0 > as_f64((uint64_t)v20)) {
            sqrt(v15, (uint32_t)v11, /*out xmm0*/ &v21) /* likely */;
            v22 = as_f64((uint64_t)v21);
        } else {
            v22 = as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v23 = (uint64_t)this->vt->vf6;
        if (!(0.25f > as_f32((uint32_t)a4))) {
            v24 = 0;
        } else {
            v24 = 1;
        }
        if ((uint32_t)((fn_t)v23)(this, f32_to_i32_trunc((float)v22) + 1 + v18, v24) /* likely */ != 1) {
            return;
        }
        v19 = local_c0;
    }
    shadow_0 = 0;
    if ((int32_t)v12 >= 1) {
        v25 = 0;
        do {
            v26 = this->f0x124_32;
            if (v26 + 1 >= v19) break;
            v27 = *(uint16_u *)(this->f0x60_64 + ((int64_t)v26 << 1));
            v28 = insert128(0x3f800000, as_u32(v5 * a2 + as_f32((uint32_t)a4) - v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)) * v5), 0, 32);
            v29 = (int32_t)this->f0x28_32;
            v30 = (void *)((int32_t)(v27 * this->f0x120_32) + this->f0x58_64);
            local_b8 = v29;
            v31 = v29 + (uint64_t)v30;
            this->vt->vf30(this, v30) /* likely */;
            if ((int32_t)v3->f0xb0_32 >= 1) {
                v32 = 0;
                v33 = 0;
                do {
                    v34 = *(ptr_u *)(v32 + v3->f0xa8_64);
                    if (v34 == NULL || (v34->f0x60_8 & 0x40) == 0) goto continue_b30;
                    v35 = sub_140520bc0((void *)this + 104, v34);
                    v36 = *(uint64_u *)(v34->f0x0_64 + 624);
                    if (v35 == 0) {
                        v37 = 0;
                    } else {
                        v37 = *(uint32_u *)v35;
                    }
                    ((fn_t)v36)(v34, this, v37, v36) /* likely */;
                continue_b30:
                    v38 = v33 + 1;
                    v32 = v32 + 8;
                    v33 = v38;
                } while (v33 < (int32_t)v3->f0xb0_32);
                v25 = shadow_0;
                v12 = local_c8;
            }
            v39 = v30 + 28;
            if (0.001f > 1.0f / *(float_u *)v39) {
                *(uint32_u *)v39 = 0x4479ffff;
            }
            v40 = (struct s_140ae4550_35 *)this->f0x1b8_64;
            if (v40 != NULL && (v40->f0x60_8 & 0x40) != 0) {
                VCALL(v40, 78)(v40, this, this->f0x1c0_32, a4) /* likely */;
            }
            v41 = (struct s_140ae4550_36 *)this->f0x1c8_64;
            if (v41 != NULL && (v41->f0x60_8 & 0x40) != 0) {
                VCALL(v41, 78)(v41, this, this->f0x1d0_32, a4) /* likely */;
            }
            v42 = (struct s_140ae4550_37 *)this->f0x1d8_64;
            if (v42 != NULL && (v42->f0x60_8 & 0x40) != 0) {
                VCALL(v42, 78)(v42, this, this->f0x1e0_32, a4) /* likely */;
            }
            v43 = (void *)v3->f0x80_64;
            if (v43 != NULL) {
                VCALL(v43, 78)(v43, this, this->f0x28_32, v28) /* likely */;
            }
            this->vt->vf32(this, v30, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v25 + 1))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12))), 0, 32), v28) /* likely */;
            v44 = (void *)(v31 + 4);
            *(uint32_u *)(this->f0x280_64 + ((int64_t)*(int32_u *)v44 << 2)) = 0;
            v45 = (int64_t)*(int32_u *)v44 * 12;
            v46 = this->f0x230_64 + v45;
            v47 = *(uint32_u *)(v46 + 8);
            v48 = this->f0x240_64 + v45;
            *(uint64_u *)v48 = *(uint64_u *)v46;
            *(uint32_u *)(v48 + 8) = v47;
            v49 = *(uint32_u *)(v30 + 24);
            v50 = this->f0x230_64 + (int64_t)*(int32_u *)v44 * 12;
            *(uint64_u *)v50 = *(uint64_u *)(v30 + 16);
            *(uint32_u *)(v50 + 8) = v49;
            *(uint32_u *)v31 = *(uint32_u *)v31 | 0xfffffff;
            v51 = (struct s_140ae4550_38 *)this->f0x10_64;
            v52 = v51->f0x100_f32 - this->f0x138_f32;
            v53 = v51->f0x104_f32 - this->f0x13c_f32;
            v54 = v51->f0x108_f32 - this->f0x140_f32;
            v55 = v53 * v53 + v52 * v52 + v54 * v54;
            if (!(v55 > 1e-8f)) {
                v56 = v54;
            } else {
                v57 = 1.0f / f32_sqrt(v55);
                v52 = v52 * v57;
                v53 = v53 * v57;
                v56 = v54 * v57;
            }
            v58 = (void *)(v31 + 24);
            *(float_u *)v58 = v52;
            *(float_u *)(v31 + 28) = v53;
            v59 = (void *)(v31 + 32);
            *(float_u *)v59 = v56;
            if (local_c4 == 0) {
                v60 = this->f0x124_32;
                if (v60 >= 1) {
                    v61 = (void *)this->f0x60_64;
                    v62 = 0;
                    do {
                        v63 = *(uint16_u *)v61;
                        if (v27 == v63) goto continue_b53;
                        v64 = (int32_t)(v63 * this->f0x120_32) + (int64_t)(int32_t)this->f0x28_32 + this->f0x58_64;
                        v65 = *(uint32_u *)v64;
                        if ((v65 & 0xf0000000) != 0x40000000) goto continue_b53;
                        v25 = shadow_0;
                        v66 = ((uint32_t)v27 << 14) & 0xfffc000;
                        v67 = v65 & 0x3fff;
                        if (v67 != 0x3fff) {
                            *(uint32_u *)v64 = (v67 | 0x20000000) ^ v66;
                        } else {
                            *(uint32_u *)v64 = v66 ^ 0x80003fff;
                        }
                        v68 = (((uint32_t)v63 & 0x3fff) ^ 0xfffc000) | 0x40000000;
                        goto L_b64;
                    continue_b53:
                        v69 = v62 + 1;
                        v61 = v61 + 2;
                        v62 = v69;
                    } while (v62 < v60);
                }
                v25 = shadow_0;
                goto continue_b55;
            }
            local_c4 = 0;
            v68 = 0x4fffffff;
        L_b64:
            *(uint32_u *)(v30 + local_b8) = v68;
            if ((this->f0x1e4_8 & 2) != 0) {
                *(uint64_u *)v58 = 0;
                *(uint32_u *)v59 = 0;
            }
            this->f0x124_32 = this->f0x124_32 + 1;
            this->f0x1e8_32 = v27;
        continue_b55:
            v19 = local_c0;
            v70 = (uint32_t)v25 + 1;
            shadow_0 = v70;
            v25 = (uint32_t)v70;
        } while (v70 < (int32_t)v12);
    }
    if ((int32_t)this->f0x1f4_32 >= 1) {
        this->f0x1f4_32 = 0;
    }
    return;
}
