/* class_141b9f2c0::vf111 @ 0x140489e40
 * name: class_141b9f2c0::vf111 (vtable); C name class_141b9f2c0__vf111
 * 2450 bytes, 87 blocks, 514 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140489f62 sub_140539f40
 *   0x140489f6e sub_14053d900
 *   0x140489fb3 sub_140539f40
 *   0x140489fbf sub_14053d900
 *   0x14048a5c3 sqrt (import)
 *   0x14048a5ec asinf (import)
 *   0x14048a708 sub_14048c390
 *   0x14048a7ae sub_1405cb2f0
 * tail calls:
 *   class_141b7eaa0::vf111
 * structure: 41 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66e0 g_1424f66e0 read|write 8
 * class: class_141b9f2c0 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 * interface:
 *   signature: void class_141b9f2c0__vf111(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141b9f2c0; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_32, f0x208_64, f0x268_64, f0x290_32, f0x294_32, f0x298_32, f0x29c_32, f0x2a0_32, f0x2a4_32, f0x2a8_32, f0x2a8_64, f0x2ac_32, f0x2b0_32, f0x2b4_32, f0x2b4_64, … (24 in all) */

struct s_140489e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[615];
    uint64_t f0x300_64; /* struct s_14053b160_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_32) == 776, "");

struct s_140489e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_140489e40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_33) == 528, "");

struct s_140489e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140489e40_36 * */
    uint8_t _pad_0x58[76];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[432];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_34) == 608, "");

struct s_140489e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140489e40_37 * */
    uint8_t _pad_0x58[76];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[428];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_35) == 608, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140489e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140489e40_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_36) == 136, "");

struct s_140489e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140489e40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140489e40_37) == 136, "");

struct s_14053b160_0; /* likely: accessed elsewhere (types.h) */

// 0x140489e40 class_141b9f2c0__vf111 (2450 bytes)
// likely: that there is no result (heuristic)
void class_141b9f2c0__vf111(struct class_141b9f2c0 *this, uint128_t a2)
{
    struct s_140489e40_32 *v1;
    uint64_t v2, v68, v105;
    void *v3;
    int32_t v4, v56;
    struct s_140489e40_33 *v5;
    struct s_140489e40_34 *v6;
    float v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69,
        v70, v71, v72, v74, v75, v76, v77, v81, v82, v83, v84, v85, v87, v89, v90, v91, v92, v95, v98,
        v99, v100, v101, v102, v103, v106, v107, v108, v109, v110, v111;
    struct s_140489e40_36 *v10;
    struct s_140489e40_35 *v11, *v13;
    struct s_140489e40_37 *v12;
    uint128_t v73, v78, v79, v80, v86, v88, v93, v94, v96, v97;
    struct s_14053b160_0 *v104;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_140489e40_32 *)this->f0x268_64;
    if ((v1->f0x98_8 & 1) == 0) {
        class_141b7eaa0__vf111((struct class_141b7eaa0 *)this); return;
    }
    if (v1->f0x300_64 == 0) {
        class_141b7eaa0__vf111((struct class_141b7eaa0 *)this); return;
    }
    if ((int32_t)this->f0x178_32 >= 1) {
        v2 = 0;
        v3 = *(ptr_u *)&g_1424f66e0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + this->f0x170_64);
            if (v5 == NULL) goto continue_b44;
            v6 = (struct s_140489e40_34 *)v5->f0x208_64;
            if (v6 == NULL) goto continue_b44;
            if ((v5->f0xfc_32 & 0x20000000) == 0) goto continue_b44;
            v7 = v6->f0xa4_f32;
            v8 = v6->f0xa8_f32;
            v9 = *(float_u *)(this->f0x208_64 + 172);
            if (v3 == NULL) {
                *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                sub_14053d900();
                v3 = *(ptr_u *)&g_1424f66e0;
                if (v3 == NULL) goto L_b13;
            }
            v10 = (struct s_140489e40_36 *)v6->f0x50_64;
            if (v10 == NULL) {
                v6 = NULL;
            } else {
                while (v10 != v3) {
                    v10 = (struct s_140489e40_36 *)v10->f0x80_64;
                    if (v10 == NULL) {
                        v6 = NULL;
                        break;
                    }
                }
            }
        L_b13:
            v11 = (struct s_140489e40_35 *)this->f0x208_64;
            if (v11 != NULL) {
                if (v3 == NULL) {
                    *(uint64_u *)&g_1424f66e0 = sub_140539f40(u"Engine");
                    sub_14053d900();
                    v3 = *(ptr_u *)&g_1424f66e0;
                    if (v3 == NULL) goto L_b21;
                }
                v12 = (struct s_140489e40_37 *)v11->f0x50_64;
                if (v12 == NULL) {
                    v11 = NULL;
                } else {
                    while (v12 != v3) {
                        v12 = (struct s_140489e40_37 *)v12->f0x80_64;
                        if (v12 == NULL) {
                            v11 = NULL;
                            break;
                        }
                    }
                }
            }
        L_b21:
            if (v6 != NULL && v11 != NULL) {
                v13 = (struct s_140489e40_35 *)this->f0x208_64;
                v14 = this->f0x290_f32;
                v15 = this->f0x294_f32;
                v16 = this->f0x298_f32;
                v17 = v13->f0xa4_f32;
                v18 = v13->f0xa8_f32;
                v19 = v13->f0xac_f32;
                v20 = v17 + v17 - v14;
                v21 = v18 + v18 - v15;
                v22 = v19 + v19 - v16;
                v23 = v14 - v20;
                v24 = v15 - v21;
                v25 = v16 - v22;
                v26 = v24 * v24 + v23 * v23 + v25 * v25;
                v27 = ((v8 - v21) * v24 + (v7 - v20) * v23 + (v9 - v22) * v25) / v26;
                if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
                    if (!(1e-8f > v26)) {
                        v28 = 1.0f / f32_sqrt(v26);
                        v29 = v23 * v28;
                        v30 = v28 * v24;
                        v31 = v25 * v28;
                    } else {
                        v29 = 0.0f;
                        v30 = 0.0f;
                        v31 = 0.0f;
                    }
                } else {
                    v29 = v23;
                    v30 = v24;
                    v31 = v25;
                }
                v32 = v6->f0x25c_f32;
                v33 = v20 - (v27 * v23 + v20 + v29 * v32);
                v34 = v21 - (v27 * v24 + v21 + v30 * v32);
                v35 = v22 - (v27 * v25 + v22 + v32 * v31);
                v36 = v34 * v34 + v33 * v33 + v35 * v35;
                if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
                    if (!(1e-8f > v36)) {
                        v37 = 1.0f / f32_sqrt(v36);
                        v38 = v37 * v34;
                        v39 = v37 * v35;
                        v40 = v38;
                        v41 = v39;
                        v42 = v37 * v33;
                    } else {
                        v38 = 0.0f;
                        v40 = 0.0f;
                        v39 = 0.0f;
                        v41 = 0.0f;
                        v42 = 0.0f;
                    }
                } else {
                    v38 = v34;
                    v40 = v34;
                    v39 = v35;
                    v41 = v35;
                    v42 = v33;
                }
                v43 = v32 + v11->f0x25c_f32;
                v44 = this->f0x2c4_f32;
                v45 = this->f0x2d8_f32;
                v46 = as_f32((uint32_t)((uint128_t)as_u32(v45) ^ 0x80000000));
                v47 = as_f32((uint32_t)((uint128_t)as_u32(v33 - (v42 + v42) * v43) ^ 0x80000000));
                v48 = v47 * v44;
                v49 = as_f32((uint32_t)((uint128_t)as_u32(v35 - (v39 + v41) * v43) ^ 0x80000000));
                if (!(v46 > v48)) {
                    v50 = f32_min_x86(v48, v45);
                } else {
                    v50 = v46;
                }
                v51 = v44 * as_f32(as_u32(v34 - (v38 + v40) * v43) ^ 0x80000000);
                if (!(v46 > v51)) {
                    v52 = f32_min_x86(v51, v45);
                } else {
                    v52 = v46;
                }
                v53 = v49 * v44;
                if (!(v46 > v53)) {
                    v46 = f32_min_x86(v53, v45);
                }
                v54 = v52 + this->f0x2ac_f32;
                v55 = v46 + this->f0x2b0_f32;
                this->f0x2a8_f32 = v50 + this->f0x2a8_f32;
                this->f0x2ac_f32 = v54;
                this->f0x2b0_f32 = v55;
                v3 = *(ptr_u *)&g_1424f66e0;
            }
        continue_b44:
            v56 = v4 + 1;
            v2 = v2 + 8;
            v4 = v56;
        } while (v4 < (int32_t)this->f0x178_32);
        a2 = shadow_1;
    }
    v57 = as_f32(this->f0x2c8_32 ^ 0x80000000);
    v58 = v57 * this->f0x2b8_f32 + this->f0x2ac_f32;
    v59 = v57 * this->f0x2bc_f32 + this->f0x2b0_f32;
    v60 = v57 * this->f0x2b4_f32 + this->f0x2a8_f32;
    this->f0x2ac_f32 = v58;
    this->f0x2b0_f32 = v59;
    this->f0x2a8_f32 = v60;
    v61 = this->f0x2b4_f32;
    v62 = this->f0x2b8_f32;
    v63 = this->f0x2bc_f32;
    v64 = v62 * v62 + v61 * v61 + v63 * v63;
    if (f32_unordered(v64, 1.0f) || f32_lessgreater(v64, 1.0f)) {
        if (!(1e-8f > v64)) {
            v65 = 1.0f / f32_sqrt(v64);
            v66 = v62 * v65;
            v63 = v63 * v65;
            v67 = v61 * v65;
        } else {
            v66 = 0.0f;
            v63 = 0.0f;
            v67 = 0.0f;
        }
    } else {
        v68 = this->f0x2b4_64;
        *(uint64_u *)local_e8 = v68;
        v66 = as_f32((uint32_t)(v68 >> 32));
        v67 = as_f32((uint32_t)v68);
    }
    v69 = as_f32(this->f0x2cc_32 ^ 0x80000000) * v64;
    v70 = v66 * v69 + v58;
    v71 = v63 * v69 + v59;
    v72 = v67 * v69 + v60;
    this->f0x2ac_f32 = v70;
    this->f0x2b0_f32 = v71;
    this->f0x2a8_f32 = v72;
    v73 = (uint128_t)this->f0x2d0_32 ^ 0x80000000;
    v74 = v71 + as_f32((uint32_t)v73) * this->f0x2a4_f32;
    v75 = as_f32((uint32_t)v73) * this->f0x2a0_f32 + v70;
    v76 = as_f32((uint32_t)v73) * this->f0x29c_f32 + v72;
    this->f0x2b0_f32 = v74;
    this->f0x2ac_f32 = v75;
    v77 = this->f0x2dc_f32;
    v78 = (uint128_t)as_u32(v77) ^ 0x80000000;
    if (!(as_f32((uint32_t)v78) > v76)) {
        v79 = insert128(v73, as_u32(f32_min_x86(v76, v77)), 0, 32);
    } else {
        v79 = v78;
    }
    this->f0x2a8_32 = v79;
    if (!(as_f32((uint32_t)v78) > v75)) {
        v80 = insert128(v73, as_u32(f32_min_x86(v75, v77)), 0, 32);
    } else {
        v80 = v78;
    }
    this->f0x2ac_32 = v80;
    if (as_f32((uint32_t)v78) > v74) {
        v81 = as_f32((uint32_t)v78);
    } else {
        v81 = f32_min_x86(v74, v77);
    }
    v82 = as_f32((uint32_t)v79) * as_f32((uint32_t)a2) + this->f0x29c_f32;
    v83 = v81 * as_f32((uint32_t)a2) + this->f0x2a4_f32;
    v84 = as_f32((uint32_t)v80) * as_f32((uint32_t)a2) + this->f0x2a0_f32;
    this->f0x29c_f32 = v82;
    this->f0x2a4_f32 = v83;
    this->f0x2a0_f32 = v84;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = 0;
    if (!(-1000.0f > v82)) {
        v85 = f32_min_x86(v82, 1000.0f);
    } else {
        v85 = -1000.0f;
    }
    this->f0x29c_f32 = v85;
    if (!(-1000.0f > v84)) {
        v86 = insert128(v80, as_u32(f32_min_x86(v84, 1000.0f)), 0, 32);
    } else {
        v86 = 0xc47a0000;
    }
    v87 = this->f0x2a4_f32;
    this->f0x2a0_32 = v86;
    if (-1000.0f > v87) {
        v88 = 0xc47a0000;
    } else {
        v88 = (uint128_t)as_u32(f32_min_x86(v87, 1000.0f));
    }
    v89 = v85 * as_f32((uint32_t)a2) + this->f0x2b4_f32;
    this->f0x2a4_32 = v88;
    v90 = as_f32((uint32_t)v86) * as_f32((uint32_t)a2) + this->f0x2b8_f32;
    this->f0x2b4_f32 = v89;
    v91 = as_f32((uint32_t)v88) * as_f32((uint32_t)a2) + this->f0x2bc_f32;
    this->f0x2b8_f32 = v90;
    this->f0x2bc_f32 = v91;
    v92 = v90 * v90 + v89 * v89 + v91 * v91;
    v93 = v_fconvert32to64x2((uint64_t)insert128(v86, as_u32(v92), 0, 32));
    if (0.0 > as_f64((uint64_t)v93)) {
        v94 = sqrt(v93, v93, insert128(v79, as_u32(v82), 0, 32), v77) /* likely */;
    } else {
        v94 = v_fsqrt64x2(v93);
    }
    v95 = (float)as_f64((uint64_t)v94) / 100.0f;
    if (-1.0f > v95) {
        v96 = 0xbf800000;
    } else {
        v96 = insert128(v94, as_u32(f32_min_x86(v95, 1.0f)), 0, 32);
    }
    v97 = asinf(v96) /* likely */;
    if (!(v92 > 0.0001f)) {
        local_e0 = 0x3f800000;
        *(uint64_u *)local_e8 = 0;
    } else {
        v98 = v91 * 0.0f;
        v99 = v90 - v98;
        v100 = v98 - v89;
        v101 = v89 * 0.0f - v90 * 0.0f;
        v102 = v100 * v100 + v99 * v99 + v101 * v101;
        if (f32_unordered(v102, 1.0f) || f32_lessgreater(v102, 1.0f)) {
            if (!(1e-8f > v102)) {
                v103 = 1.0f / f32_sqrt(v102);
                *(float_u *)local_e8 = v103 * v99;
                *(float_u *)&local_e8[4] = v103 * v100;
                local_e0 = as_u32(v103 * v101);
            } else {
                local_e0 = 0;
                *(uint64_u *)local_e8 = 0;
            }
        } else {
            local_e0 = as_u32(v101);
            *(uint64_u *)local_e8 = v_shuffle32x4(insert128(v86, as_u32(v99), 0, 32), insert128(v88, as_u32(v100), 0, 32), 0, 4, 1, 5);
        }
    }
    v104 = (struct s_14053b160_0 *)v1->f0x300_64;
    v105 = *(uint64_u *)local_e8;
    local_c8 = v105;
    local_c4 = (uint32_t)(v105 >> 32);
    local_c0 = local_e0;
    local_bc = (uint32_t)v97 ^ 0x80000000;
    sub_14048c390(v104, (void *)this + 692, &local_c8);
    v106 = this->f0x2b4_f32;
    v107 = this->f0x2b8_f32;
    v108 = this->f0x2bc_f32;
    if (9.999999e-7f > v107 * v107 + v106 * v106 + v108 * v108) {
        v109 = this->f0x29c_f32;
        v110 = this->f0x2a0_f32;
        v111 = this->f0x2a4_f32;
        if (9.999999e-7f > v110 * v110 + v109 * v109 + v111 * v111) {
            sub_1405cb2f0(this, 1);
        }
    }
    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this); return;
}
