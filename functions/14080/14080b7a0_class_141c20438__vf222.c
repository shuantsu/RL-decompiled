/* class_141c20438::vf222 @ 0x14080b7a0
 * name: class_141c20438::vf222 (vtable); C name class_141c20438__vf222
 * 2353 bytes, 66 blocks, 518 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080b852 sub_1408171e0
 *   0x14080bfdd sub_1408171e0
 * structure: 30 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c20438 (slot 222, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 222 of 0x141c20438 vtable_141c20438 [code]
 *   slot 222 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 222 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 222 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 222 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 222 of 0x141eda310 vtable_141eda310 [code]
 *   slot 222 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 222 of 0x141edb440 vtable_141edb440 [code]
 *   slot 222 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 222 of 0x141edc570 vtable_141edc570 [code]
 *   slot 222 of 0x141edce08 vtable_141edce08 [code]
 *   slot 222 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf222(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf219 at 0x14081b0e7, through class_141c20438::vf222
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x2a0_64, f0x310_32, f0x348_32, f0x34c_32, f0x350_32, f0x354_32, f0x358_32 */

struct s_14080b7a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b7a0_3) == 12, "");

struct s_14080b7a0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14080b7a0_1) == 12, "");

struct s_14080b7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64; /* struct s_14080b7a0_33 * */
    uint8_t _pad_0x3c8[8];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b7a0_32) == 988, "");

struct s_14080b7a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14080b7a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b7a0_33) == 128, "");

struct s_14080b7a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080b7a0_34) == 156, "");

// 0x14080b7a0 class_141c20438__vf222 (2353 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf222(struct class_141c20438 *this, struct s_14080b7a0_1 *a2, float a3, struct s_14080b7a0_3 *a4)
{
    float v1, v2, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44,
        v45, v46, v49, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    uint64_t v3, v47, v84;
    struct s_14080b7a0_32 *v6, *v48, *v50;
    struct s_14080b7a0_34 *v13, *v57;
    uint128_t v41, v42;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = as_u32(a3);
    v1 = this->f0x358_f32;
    if (!(v1 > 0.0f)) {
        v2 = a3;
        v3 = (uint64_t)ret_addr;
    } else {
        v4 = v1 - this->f0x310_f32;
        this->f0x358_f32 = v4;
        if (!(0.0f >= v4)) {
            v5 = this->f0x354_f32;
            if (!(v5 > 0.0f)) {
                v2 = a3;
                v3 = (uint64_t)ret_addr;
            } else if (!(v5 + v5 > a3)) {
                v6 = (struct s_14080b7a0_32 *)this->f0x2a0_64;
                v7 = this->f0x94_f32;
                v8 = this->f0x90_f32;
                v9 = this->f0x98_f32;
                v10 = v6->f0x3d4_f32;
                v11 = v6->f0x3d0_f32;
                v12 = v6->f0x3d8_f32;
                v13 = *(ptr_u *)(v6->f0x3c0_64 + 120);
                v14 = v13->f0x90_f32;
                v15 = v9 - v13->f0x98_f32;
                v16 = v13->f0x94_f32;
                v17 = v8 - v14;
                v18 = v7 - v16;
                local_b4 = as_u32(v15);
                local_b8 = as_u32(v17);
                shadow_0 = as_u32(v18);
                v19 = v13->f0x98_f32;
                v20 = v10 * v18 + v11 * v17 + v12 * v15;
                v21 = a4->f0x0_f32 - v14;
                v22 = v8 - (v11 * v20 + v14);
                v23 = a4->f0x8_f32 - v19;
                v24 = v7 - (v10 * v20 + v16);
                v25 = v9 - (v12 * v20 + v19);
                v26 = a4->f0x4_f32 - v13->f0x94_f32;
                v27 = v26 * v26 + v21 * v21 + v23 * v23;
                if (f32_unordered(v27, 1.0f) || f32_lessgreater(v27, 1.0f)) {
                    if (!(1e-8f > v27)) {
                        v28 = 1.0f / f32_sqrt(v27);
                        v26 = v28 * v26;
                        v21 = v28 * v21;
                        v23 = v28 * v23;
                    } else {
                        v26 = 0.0f;
                        v21 = 0.0f;
                        v23 = 0.0f;
                    }
                }
                v29 = v5 * v5;
                v30 = v26 * as_f32(shadow_0) + v21 * as_f32(local_b8) + v23 * as_f32(local_b4);
                v31 = v8 - (v21 * v30 + v13->f0x90_f32);
                v32 = v7 - (v26 * v30 + v13->f0x94_f32);
                v33 = v9 - (v23 * v30 + v13->f0x98_f32);
                v34 = v24 * v24 + v22 * v22 + v25 * v25;
                if (v34 >= v29) {
                    if (f32_unordered(v34, 1.0f) || f32_lessgreater(v34, 1.0f)) {
                        if (!(1e-8f > v34)) {
                            v35 = 1.0f / f32_sqrt(v34);
                            v22 = v35 * v22;
                            v24 = v35 * v24;
                            v25 = v35 * v25;
                        } else {
                            v22 = 0.0f;
                            v24 = 0.0f;
                            v25 = 0.0f;
                        }
                    }
                    v36 = this->f0x348_f32;
                    v37 = this->f0x34c_f32;
                    v38 = this->f0x350_f32;
                    if (v22 * v36 + v24 * v37 + v25 * v38 > 0.0f) goto L_b25;
                }
                v39 = v32 * v32 + v31 * v31 + v33 * v33;
                if (v39 >= v29) {
                    if (f32_unordered(v39, 1.0f) || f32_lessgreater(v39, 1.0f)) {
                        if (!(1e-8f > v39)) {
                            v40 = 1.0f / f32_sqrt(v39);
                            v31 = v31 * v40;
                            v32 = v32 * v40;
                            v33 = v33 * v40;
                        } else {
                            v31 = 0.0f;
                            v32 = 0.0f;
                            v33 = 0.0f;
                        }
                    }
                    v36 = this->f0x348_f32;
                    v37 = this->f0x34c_f32;
                    v38 = this->f0x350_f32;
                    if (v31 * v36 + v32 * v37 + v33 * v38 > 0.0f) goto L_b25;
                }
                v41 = (uint128_t)as_u32(this->f0x34c_f32 * 0.2f + a2->f0x4_f32);
                v42 = (uint128_t)as_u32(this->f0x348_f32 * 0.2f + a2->f0x0_f32);
                v43 = this->f0x350_f32 * 0.2f + a2->f0x8_f32;
                goto L_b27;
            L_b25:
                v44 = this->f0x354_f32;
                v41 = (uint128_t)as_u32(a4->f0x4_f32 - this->f0x94_f32 + v37 * v44);
                v42 = (uint128_t)as_u32(a4->f0x0_f32 - this->f0x90_f32 + v36 * v44);
                v43 = a4->f0x8_f32 - this->f0x98_f32 + v38 * v44;
            L_b27:
                v45 = as_f32((uint32_t)v41) * as_f32((uint32_t)v41) + as_f32((uint32_t)v42) * as_f32((uint32_t)v42) + v43 * v43;
                if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                    if (!(1e-8f > v45)) {
                        v46 = 1.0f / f32_sqrt(v45);
                        v47 = v_shuffle32x4(insert128(0x3f800000, as_u32(v46 * as_f32((uint32_t)v42)), 0, 32), insert128(0x3f800000, as_u32(v46 * as_f32((uint32_t)v41)), 0, 32), 0, 4, 1, 5);
                        v3 = (uint64_t)as_u32(v46 * v43);
                    } else {
                        v47 = 0;
                        v3 = 0;
                    }
                } else {
                    v47 = v_shuffle32x4(v42, v41, 0, 4, 1, 5);
                    v3 = (uint64_t)as_u32(v43);
                }
                a2->f0x0_64 = v47;
                a2->f0x8_32 = v3;
                v2 = as_f32(shadow_2);
            } else {
                this->f0x358_32 = 0x4479c000;
                this->f0x354_32 = 0;
                v2 = a3;
                v3 = (uint64_t)ret_addr;
            }
        } else {
            v48 = (struct s_14080b7a0_32 *)this->f0x2a0_64;
            v3 = sub_1408171e0(this, (void *)v48 + 976, *(uint64_u *)(v48->f0x3c0_64 + 120) + 144);
            v2 = as_f32(shadow_2);
        }
    }
    if (!(0.0f >= this->f0x358_f32)) {
        return v3;
    }
    v49 = this->f0x354_f32;
    if (!(v49 + v49 > v2)) {
        v50 = (struct s_14080b7a0_32 *)this->f0x2a0_64;
        v51 = this->f0x94_f32;
        v52 = this->f0x90_f32;
        v53 = this->f0x98_f32;
        v54 = v50->f0x3d4_f32;
        v55 = v50->f0x3d0_f32;
        v56 = v50->f0x3d8_f32;
        v57 = *(ptr_u *)(v50->f0x3c0_64 + 120);
        v58 = v51 - v57->f0x94_f32;
        v59 = v53 - v57->f0x98_f32;
        v60 = v52 - v57->f0x90_f32;
        local_b8 = as_u32(v58);
        local_b0 = as_u32(v59);
        v61 = v54 * v58 + v55 * v60 + v56 * v59;
        v62 = a4->f0x4_f32 - v57->f0x94_f32;
        v63 = v51 - (v54 * v61 + v57->f0x94_f32);
        v64 = v53 - (v56 * v61 + v57->f0x98_f32);
        v65 = a4->f0x0_f32 - v57->f0x90_f32;
        v66 = v52 - (v55 * v61 + v57->f0x90_f32);
        v67 = a4->f0x8_f32 - v57->f0x98_f32;
        local_b4 = as_u32(v67);
        shadow_0 = as_u32(v62 * v62 + v65 * v65);
        v68 = as_f32(shadow_0) + v67 * v67;
        if (f32_unordered(v68, 1.0f) || f32_lessgreater(v68, 1.0f)) {
            if (!(1e-8f > v68)) {
                v69 = 1.0f / f32_sqrt(v68);
                v62 = v69 * v62;
                v67 = v69 * as_f32(local_b4);
                v65 = v69 * v65;
            } else {
                v62 = 0.0f;
                v67 = 0.0f;
                v65 = 0.0f;
            }
        }
        v70 = v49 * v49;
        v71 = v60 * v65 + as_f32(local_b8) * v62 + as_f32(local_b0) * v67;
        v72 = v52 - (v71 * v65 + v57->f0x90_f32);
        v73 = v53 - (v71 * v67 + v57->f0x98_f32);
        v74 = v51 - (v71 * v62 + v57->f0x94_f32);
        v75 = v63 * v63 + v66 * v66 + v64 * v64;
        if (v75 >= v70) {
            if (f32_unordered(v75, 1.0f) || f32_lessgreater(v75, 1.0f)) {
                if (!(1e-8f > v75)) {
                    v76 = 1.0f / f32_sqrt(v75);
                    v63 = v63 * v76;
                    v66 = v66 * v76;
                    v64 = v64 * v76;
                } else {
                    v63 = 0.0f;
                    v66 = 0.0f;
                    v64 = 0.0f;
                }
            }
            if (v63 * this->f0x34c_f32 + v66 * this->f0x348_f32 + v64 * this->f0x350_f32 > 0.0f) {
                v3 = sub_1408171e0(this, (void *)v50 + 976, (void *)v57 + 144);
                return v3;
            }
        }
        v77 = v74 * v74 + v72 * v72 + v73 * v73;
        if (v77 >= v70) {
            if (f32_unordered(v77, 1.0f) || f32_lessgreater(v77, 1.0f)) {
                if (!(1e-8f > v77)) {
                    v78 = 1.0f / f32_sqrt(v77);
                    v74 = v74 * v78;
                    v72 = v72 * v78;
                    v73 = v73 * v78;
                } else {
                    v74 = 0.0f;
                    v72 = 0.0f;
                    v73 = 0.0f;
                }
            }
            if (v74 * this->f0x34c_f32 + v72 * this->f0x348_f32 + v73 * this->f0x350_f32 > 0.0f) {
                v3 = sub_1408171e0(this, (void *)v50 + 976, (void *)v57 + 144);
                return v3;
            }
        }
        v79 = this->f0x348_f32 + a2->f0x0_f32;
        v80 = a2->f0x4_f32 + this->f0x34c_f32;
        v81 = a2->f0x8_f32 + this->f0x350_f32;
        v82 = v80 * v80 + v79 * v79 + v81 * v81;
        if (f32_unordered(v82, 1.0f) || f32_lessgreater(v82, 1.0f)) {
            if (!(1e-8f > v82)) {
                v83 = 1.0f / f32_sqrt(v82);
                v84 = v_shuffle32x4(insert128(0x3f800000, as_u32(v83 * v79), 0, 32), insert128(0x3f800000, as_u32(v83 * v80), 0, 32), 0, 4, 1, 5);
                v3 = (uint64_t)as_u32(v83 * v81);
            } else {
                v84 = 0;
                v3 = 0;
            }
        } else {
            v84 = ((uint64_t)as_u32(v80) << 32) | as_u32(v79);
            v3 = (uint64_t)as_u32(v81);
        }
        a2->f0x0_64 = v84;
        a2->f0x8_32 = v3;
    } else {
        this->f0x358_32 = 0x4479c000;
        this->f0x354_32 = 0;
    }
    return v3;
}
