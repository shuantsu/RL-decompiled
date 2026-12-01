/* class_141d39978::vf28 @ 0x140ae3720
 * name: class_141d39978::vf28 (vtable); C name class_141d39978__vf28
 * 3622 bytes, 148 blocks, 811 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae3739 sub_140ae7d90
 *   0x140ae37d0 sub_1402f0540
 *   0x140ae381a sub_1402f0540
 *   0x140ae38f1 (indirect)
 *   0x140ae393f sqrt (import)
 *   0x140ae397a (indirect)
 *   0x140ae3a7e (indirect)
 *   0x140ae3e30 (indirect)
 *   0x140ae3e55 sub_140b268b0
 *   0x140ae3e61 sub_140b2b830
 *   0x140ae3ea3 (indirect)
 *   0x140ae3fc3 (indirect)
 *   0x140ae4008 (indirect)
 *   0x140ae402d sub_140ada4a0
 *   0x140ae406c (indirect)
 *   0x140ae4242 sqrt (import)
 * structure: 65 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x142508f98 g_142508f98 read|write 8
 * class: class_141d39978 (slot 28, overrides class_141d30380::vf28) [likely]
 * vtable slots:
 *   slot 28 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i64@rax class_141d39978__vf28(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf9 at 0x140ace27d, through class_141d30380::vf28
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x58_64, f0x60_64, f0x68_64, f0xa8_64, f0xb0_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x134_32, f0x1c0_32, f0x1d0_64, f0x200_64, … (17 in all) */

struct s_140ae3720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[20];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_32) == 152, "");

struct s_140ae3720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae3720_38 * */
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_33) == 180, "");

struct s_140ae3720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[488];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[184];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_34) == 964, "");

struct s_140ae3720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[7];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_35) == 144, "");

struct s_140ae3720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_36) == 28, "");

struct s_140ae3720_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_37) == 52, "");

struct s_140ae3720_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ae3720_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_38) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ae3720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae3720_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_39) == 136, "");

struct s_140ae3720_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ae3720_41 * */
    uint8_t _pad_0x8[88];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_40) == 97, "");

struct s_140ae3720_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_41) == 632, "");

struct s_140ae3720_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_42) == 28, "");

struct s_140ae3720_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_43) == 28, "");

struct s_140ae3720_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae3720_44) == 28, "");

// 0x140ae3720 class_141d39978__vf28 (3622 bytes)
// likely: the result (heuristic)
uint64_t class_141d39978__vf28(struct class_141d39978 *this, uint128_t a2)
{
    uint64_t v1, v18, v24, v25, v26, v33, v38, v59, v77, v81, v82, v90, v96, v97, v98, v99;
    struct s_140ae3720_33 *v2;
    float v3, v4, v6, v9, v10, v11, v12, v13, v15, v17, v40, v43, v44, v45, v46, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v66, v68, v69, v70, v71, v104, v107, v108, v111, v112, v113, v115, v121, v122,
        v123, v130, v131, v132, v133, v134, v135, v136, v137, v138;
    void *v5, *v31, *v34, *v41, *v73, *v92, *v94, *v102, *v103, *v106, *v109, *v114;
    uint128_t v7, v21, v22, v67, v116;
    struct s_140ae3720_34 *v8, *v48, *v53, *v64;
    int32_t v14, v16, v19, v20, v27, v37, v61, v78, v80, v93, v100, v101;
    double v23, v117;
    struct s_140ae3720_36 *v28, *v63;
    struct s_140ae3720_37 *v29, *v65, *v118, *v124, *v128;
    uint32_t v30, v32, v35, v36, v60, v62, v83, v84, v85, v86, v87, v88, v89, v91, v95, v105, v110, v119,
        v125, v129, v139;
    bool v39, v42;
    uint8_t v47;
    struct s_140ae3720_38 *v72, *v75, *v76;
    struct s_140ae3720_39 *v74;
    struct s_140ae3720_40 *v79;
    struct s_140ae3720_42 *v120;
    struct s_140ae3720_43 *v126;
    struct s_140ae3720_44 *v127;
    uint8_t local_118[8];

    v1 = sub_140ae7d90(this, a2);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    v3 = this->f0x12c_f32;
    v4 = as_f32((uint32_t)sub_1402f0540(v2->f0x88_64 + 160, this->f0x134_32, this->f0x10_64, 0));
    if (*(uint32_u *)&g_1422c3e08 != 2) {
        v4 = v4 * *(float_u *)(this->f0x8_64 + 148);
    }
    v5 = (void *)(v2->f0x88_64 + 120);
    if (!(0.0f > v4)) {
        v6 = f32_min_x86(v4, v4);
    } else {
        v6 = 0.0f;
    }
    v7 = sub_1402f0540(v5, this->f0x134_32, this->f0x10_64, 0);
    v8 = (struct s_140ae3720_34 *)this->f0x10_64;
    v9 = v8->f0x3b8_f32;
    v10 = as_f32((uint32_t)v7) * v6 + 0.0f;
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v11 = v3;
    } else {
        v12 = v8->f0x3bc_f32;
        if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
            v11 = v3;
        } else {
            v13 = v8->f0x3c0_f32;
            if (f32_unordered(v13, 0.0f) || f32_lessgreater(v13, 0.0f) || !(v10 >= 30.0f)) {
                v11 = v3;
            } else if (!(1.0f > v3)) {
                v11 = f32_min_x86(v3, v3);
            } else {
                v11 = 1.0f;
            }
        }
    }
    v14 = *(uint32_u *)(this->f0x218_64 + 124);
    v15 = v10 * as_f32((uint32_t)a2) + v11;
    v16 = (int32_t)f32_to_i32_nearest(v15 + v15 - 0.5f) >> 1;
    v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16));
    this->f0x12c_f32 = v15 - v17;
    if (v14 < 1) {
        v18 = (uint32_t)v16;
    } else {
        v19 = this->f0x124_32 - v14 + v16;
        if (v19 >= 1) {
            this->vt->vf57(this, 0, (uint32_t)v19) /* likely */;
        }
        v18 = (uint32_t)(v16 >= v14 ? v16 : v14);
    }
    v20 = this->f0x124_32 + (uint32_t)v18;
    if (v20 >= (int32_t)this->f0x128_32) {
        v21 = v_fconvert32to64x2((uint64_t)v_sitof32x4((uint128_t)(uint32_t)v20));
        if (0.0 > as_f64((uint64_t)v21)) {
            sqrt(v18, 0.0, /*out xmm0*/ &v22) /* likely */;
            v23 = as_f64((uint64_t)v22);
        } else {
            v23 = as_f64((uint64_t)v_fsqrt64x2(v21));
        }
        v24 = (uint64_t)this->vt->vf6;
        if (!(0.25f > as_f32((uint32_t)a2))) {
            v25 = 0;
        } else {
            v25 = 1;
        }
        v26 = ((fn_t)v24)(this, f32_to_i32_trunc((float)v23) + 1 + v20, v25) /* likely */;
        if ((uint32_t)v26 == 0) {
            return v26;
        }
    }
    v27 = this->f0x124_32;
    if (v27 < 1) {
        v28 = NULL;
        v29 = NULL;
        v30 = 0xffffffff;
    } else {
        v31 = (void *)this->f0x58_64;
        v32 = this->f0x120_32;
        v33 = (int32_t)this->f0x28_32;
        v34 = (void *)this->f0x60_64;
        v35 = 0;
        for (;;) {
            v30 = *(uint16_u *)v34;
            v28 = v31 + (int32_t)(v32 * v30);
            v29 = (void *)v28 + v33;
            if (*(uint32_u *)((void *)v29 + 4) != 0) goto continue_140ae39f1;
            v36 = v29->f0x0_32 & 0xf0000000;
            if (v36 == 0x40000000) break;
            if (v36 == 0x10000000) {
                return v36;
            }
        continue_140ae39f1:
            v37 = v35 + 1;
            if (v37 >= v27) {
                v28 = NULL;
                v29 = NULL;
                v30 = 0xffffffff;
                break;
            }
            v34 = v34 + 2;
            v35 = v37;
        }
    }
    v38 = v2->f0x90_64;
    v39 = v28 == NULL;
    v40 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(this->f0x218_64 + 140) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v38 == 0) {
        v26 = !(1e-8f > v40);
        v41 = NULL;
    } else {
        v26 = this->vt->vf19(this, v38) /* likely */;
        if (v26 == 0) {
            v41 = (void *)v26;
        } else {
            v26 = *(uint32_u *)v26 == 0 ? 0 : v26;
            v41 = (void *)v26;
        }
    }
    v42 = !(v10 > 0.0f);
    if (!v42 && v16 == 0 && !v39 && 30.0f > v10) {
        v26 = this->f0x10_64;
        v43 = as_f32((uint32_t)a2) * *(float_u *)(v26 + 764) + v28->f0x18_f32;
        v44 = as_f32((uint32_t)a2) * *(float_u *)(v26 + 756) + v28->f0x10_f32;
        v28->f0x14_f32 = as_f32((uint32_t)a2) * *(float_u *)(v26 + 760) + v28->f0x14_f32;
        v28->f0x18_f32 = v43;
        v28->f0x10_f32 = v44;
    }
    v45 = this->f0x1c0_f32;
    if (v42 || v16 < 1) {
        return v26;
    }
    v46 = 1.0f / v10;
    v47 = *(uint8_t *)(this->f0x218_64 + 132);
    if (v47 == 1) {
        v48 = (struct s_140ae3720_34 *)this->f0x10_64;
        v49 = v48->f0xe4_f32 * 0.0f + v48->f0xd4_f32 * 0.0f;
        *(float_u *)local_118 = v48->f0xe0_f32 * 0.0f + v48->f0xd0_f32 * 0.0f + v48->f0xf0_f32 + v48->f0x100_f32 * 0.0f;
        v50 = v48->f0xe8_f32 * 0.0f + v48->f0xd8_f32 * 0.0f;
        *(float_u *)&local_118[4] = v49 + v48->f0xf4_f32 + v48->f0x104_f32 * 0.0f;
        v51 = v50 + v48->f0xf8_f32 + v48->f0x108_f32 * 0.0f;
        v52 = (float)v16;
    } else if (v47 == 2 || v47 != 3) {
        *(uint64_u *)local_118 = 0;
        v52 = v17;
        v51 = 1.0f;
    } else {
        v53 = (struct s_140ae3720_34 *)this->f0x10_64;
        v54 = v53->f0x104_f32 * 0.0f;
        v55 = v53->f0xd4_f32 * 0.0f + v53->f0xe4_f32 + v53->f0xf4_f32 * 0.0f;
        v56 = v53->f0xf8_f32 * 0.0f;
        *(float_u *)local_118 = v53->f0xd0_f32 * 0.0f + v53->f0xe0_f32 + v53->f0xf0_f32 * 0.0f + v53->f0x100_f32 * 0.0f;
        v57 = v53->f0x108_f32 * 0.0f;
        v58 = v53->f0xd8_f32 * 0.0f + v53->f0xe8_f32;
        *(float_u *)&local_118[4] = v55 + v54;
        v51 = v58 + v56 + v57;
        v52 = (float)v16;
    }
    *(uint64_u *)local_118 = *(uint64_u *)local_118;
    v59 = 0;
    v60 = v39;
    v61 = 0;
    do {
        v62 = *(uint16_u *)(this->f0x60_64 + ((int64_t)(int32_t)this->f0x124_32 << 1));
        v63 = (struct s_140ae3720_36 *)((int32_t)(v62 * this->f0x120_32) + this->f0x58_64);
        v64 = (struct s_140ae3720_34 *)this->f0x10_64;
        v65 = (void *)v63 + (int32_t)this->f0x28_32;
        v66 = v64->f0x3b8_f32;
        if (f32_unordered(v66, 0.0f)) {
            v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
        } else if (f32_lessgreater(v66, 0.0f)) {
            v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
        } else {
            v68 = v64->f0x3bc_f32;
            if (f32_unordered(v68, 0.0f)) {
                v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
            } else if (f32_lessgreater(v68, 0.0f)) {
                v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
            } else {
                v69 = v64->f0x3c0_f32;
                if (f32_unordered(v69, 0.0f)) {
                    v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
                } else if (f32_lessgreater(v69, 0.0f)) {
                    v67 = (uint128_t)as_u32(0.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46 - v46);
                } else {
                    v67 = insert128(0x3f800000, as_u32(v46 * v11 + as_f32((uint32_t)a2) - v46 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59)) * v46), 0, 32);
                }
            }
        }
        v70 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v59 + 1))) * (1.0f / v52);
        if (!(0.0f > v70)) {
            v71 = f32_min_x86(v70, 1.0f);
        } else {
            v71 = 0.0f;
        }
        this->vt->vf30(this, v63) /* likely */;
        v72 = (struct s_140ae3720_38 *)v2->f0x80_64;
        if (v72 != NULL) {
            v73 = *(ptr_u *)&g_142508f98;
            if (v73 == NULL) {
                *(uint64_u *)&g_142508f98 = sub_140b268b0(u"Engine");
                sub_140b2b830();
                v73 = *(ptr_u *)&g_142508f98;
                if (v73 == NULL) {
                    VCALL(v72, 78)(v72, this, this->f0x28_32, v67) /* likely */;
                    goto L_b78;
                }
            }
            v74 = (struct s_140ae3720_39 *)v72->f0x50_64;
            if (v74 == NULL) {
                v75 = NULL;
                VCALL(v75, 78)(v75, this, this->f0x28_32, v67) /* likely */;
            } else {
                do {
                    if (v74 == v73) {
                        VCALL(v72, 78)(v72, this, this->f0x28_32, v67) /* likely */;
                        goto L_b78;
                    }
                    v74 = (struct s_140ae3720_39 *)v74->f0x80_64;
                } while (v74 != NULL);
                v76 = NULL;
                VCALL(v76, 78)(v76, this, this->f0x28_32, v67) /* likely */;
            }
        }
    L_b78:
        if ((int32_t)v2->f0xb0_32 >= 1) {
            v77 = 0;
            v78 = 0;
            do {
                v79 = *(ptr_u *)(v77 + v2->f0xa8_64);
                if ((v79->f0x60_8 & 0x40) == 0) goto continue_b89;
                v80 = this->f0xb0_32;
                if (v80 == 0) {
                    v81 = *(uint64_u *)(v79->f0x0_64 + 624);
                    v82 = 0;
                } else {
                    v83 = (0x9e3779b9 - (uint32_t)(uint64_t)v79) ^ ((uint32_t)(uint64_t)v79 << 8);
                    v84 = -(uint32_t)(v83 + (uint64_t)v79) ^ (v83 >> 13);
                    v85 = ((uint32_t)(uint64_t)v79 - v84 - v83) ^ (v84 >> 12);
                    v86 = (v83 - v85 - v84) ^ (v85 << 16);
                    v87 = (v84 - v85 - v86) ^ (v86 >> 5);
                    v88 = (v85 - v87 - v86) ^ (v87 >> 3);
                    v89 = (v88 << 10) ^ (v86 - v88 - v87);
                    v90 = this->f0xa8_64;
                    v91 = *(uint32_u *)(((v90 == 0 ? (uint64_t)this + 160 : 0) | v90) + ((((int32_t)(v87 - v89 - v88) ^ ((uint64_t)v89 >> 15)) & ((int64_t)v80 - 1)) << 2));
                    if (v91 != -1) {
                        v92 = (void *)this->f0x68_64;
                        v93 = v91;
                        for (;;) {
                            v94 = v92 + (int64_t)v93 * 24;
                            if (*(uint64_u *)v94 == (uint64_t)v79) break;
                            v95 = *(uint32_u *)(v94 + 16);
                            if (v95 == -1) {
                                v81 = *(uint64_u *)(v79->f0x0_64 + 624);
                                v82 = 0;
                                goto L_b88;
                            }
                            v93 = v95;
                        }
                        v96 = v94 == NULL ? 0 : (uint64_t)v94 + 8;
                        v97 = *(uint64_u *)(v79->f0x0_64 + 624);
                        if (v96 == 0) {
                            v98 = 0;
                            ((fn_t)v97)(v79, this, v98, v97) /* likely */;
                            goto continue_b89;
                        }
                        v99 = *(uint32_u *)v96;
                        ((fn_t)v97)(v79, this, v99, v97) /* likely */;
                        goto continue_b89;
                    }
                    v81 = *(uint64_u *)(v79->f0x0_64 + 624);
                    v82 = 0;
                }
            L_b88:
                ((fn_t)v81)(v79, this, v82, v81) /* likely */;
            continue_b89:
                v100 = v78 + 1;
                v77 = v77 + 8;
                v78 = v100;
            } while (v78 < (int32_t)v2->f0xb0_32);
        }
        v101 = v61 + 1;
        this->vt->vf32(this, v63, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v101)) / v17), 0, 32), v67) /* likely */;
        v102 = (void *)v63 + 80;
        v103 = (void *)v63 + 28;
        sub_140ada4a0(this, 0, v63, v60, v103, v102);
        v104 = as_f32((uint32_t)v67) * *(float_u *)v103;
        *(uint32_u *)((void *)v63 + 84) = *(uint32_u *)v102;
        v105 = *(uint32_u *)((void *)v63 + 88);
        *(uint64_u *)((void *)v63 + 64) = *(uint64_u *)v102;
        *(uint32_u *)((void *)v63 + 72) = v105;
        *(float_u *)((void *)v63 + 12) = v104;
        if (v41 != NULL) {
            v106 = (void *)v2->f0x90_64;
            VCALL(v106, 107)(v106, this, v41, v63) /* likely */;
        }
        v65->f0x0_32 = v65->f0x0_32 | 0xfffffff;
        *(uint32_u *)((void *)v65 + 4) = 0;
        v107 = as_f32((uint32_t)((uint128_t)*(uint32_u *)((void *)v63 + 56) ^ 0x80000000));
        v108 = as_f32((uint32_t)((uint128_t)*(uint32_u *)((void *)v63 + 52) ^ 0x80000000)) * as_f32((uint32_t)a2);
        v65->f0x28_f32 = as_f32(*(uint32_u *)((void *)v63 + 48) ^ 0x80000000) * as_f32((uint32_t)a2);
        v65->f0x2c_f32 = v108;
        v65->f0x30_f32 = v107 * as_f32((uint32_t)a2);
        v109 = (void *)v65 + 36;
        *(uint32_u *)v109 = *(uint32_u *)v109 & 0xfffffffc;
        *(float_u *)((void *)v65 + 16) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v61)) * v46;
        *(uint64_u *)((void *)v65 + 52) = *(uint64_u *)local_118;
        *(float_u *)((void *)v65 + 60) = v51;
        v65->f0xc_f32 = v71 * as_f32((uint32_t)a2) + v45;
        *(uint32_u *)((void *)v65 + 24) = 1;
        if (v60 == 0) {
            if (v28 == NULL) {
                v26 = (uint64_t)as_u32(v51);
                goto continue_b138;
            }
            v110 = v29->f0x0_32;
            if ((v110 & 0xf0000000) != 0x40000000 || (v110 & 0x3fff) != 0x3fff) {
                v29->f0x0_32 = ((v110 & 0x3fff) | 0x20000000) ^ ((v62 << 14) & 0xfffc000);
            } else {
                v29->f0x0_32 = ((v62 << 14) & 0xfffc000) ^ 0x80003fff;
            }
            v65->f0x0_32 = ((((v65->f0x0_32 & 0xffffc000) | 0xfffc000) ^ (v30 & 0x3fff)) & 0xfffffff) | 0x40000000;
        } else {
            v65->f0x0_32 = 0x4fffffff;
            *(uint32_u *)this->f0x200_64 = 0;
            *(uint32_u *)((void *)v65 + 20) = 0;
            v60 = 0;
        }
        if (!(1e-8f > v40)) {
            if (v28 != NULL) {
                v111 = v63->f0x14_f32 - v28->f0x14_f32;
                v112 = v63->f0x10_f32 - v28->f0x10_f32;
                v113 = v63->f0x18_f32 - v28->f0x18_f32;
                v114 = (void *)this->f0x200_64;
                v115 = v111 * v111 + v112 * v112 + v113 * v113;
                v116 = v_fconvert32to64x2((uint64_t)as_u32(v115));
                if (0.0 > as_f64((uint64_t)v116)) {
                    v117 = as_f64((uint64_t)sqrt(v116, v116, v115, -0.0f) /* likely */);
                } else {
                    v117 = as_f64((uint64_t)v_fsqrt64x2(v116));
                }
                *(float_u *)v114 = (float)v117 + *(float_u *)v114;
                *(float_u *)((void *)v65 + 20) = *(float_u *)this->f0x200_64 / *(float_u *)(this->f0x218_64 + 140);
            } else {
                *(uint32_u *)((void *)v65 + 20) = 0;
            }
        }
        this->f0x124_32 = this->f0x124_32 + 1;
        if (0.0001f > as_f32(v65->f0x28_32 & 0x7fffffff) && 0.0001f > as_f32(v65->f0x2c_32 & 0x7fffffff) && 0.0001f > as_f32(v65->f0x30_32 & 0x7fffffff)) {
            v118 = v65;
            for (;;) {
                v119 = v118->f0x0_32 & 0x3fff;
                if (v119 == 0x3fff) {
                    v120 = NULL;
                    v118 = NULL;
                    break;
                }
                v120 = (struct s_140ae3720_42 *)((int32_t)(v119 * this->f0x120_32) + this->f0x58_64);
                v118 = (void *)v120 + (int32_t)this->f0x28_32;
                if ((*(uint8_t *)((void *)v118 + 36) & 1) == 0) break;
            }
            if (v120 != NULL) {
                v121 = v63->f0x18_f32 - v120->f0x18_f32;
                v122 = 1.0f / (v65->f0xc_f32 - v118->f0xc_f32);
                v123 = (v63->f0x14_f32 - v120->f0x14_f32) * v122;
                v65->f0x28_f32 = (v63->f0x10_f32 - v120->f0x10_f32) * v122;
                v65->f0x2c_f32 = v123;
                v65->f0x30_f32 = v121 * v122;
            }
        }
        if (((uint8_t)*(uint32_u *)(this->f0x218_64 + 128) & 0x18) == 8) {
            v124 = v65;
            for (;;) {
                v125 = v124->f0x0_32 & 0x3fff;
                if (v125 == 0x3fff) {
                    v126 = NULL;
                    v124 = NULL;
                    break;
                }
                v126 = (struct s_140ae3720_43 *)((int32_t)(v125 * this->f0x120_32) + this->f0x58_64);
                v124 = (void *)v126 + (int32_t)this->f0x28_32;
                if ((*(uint8_t *)((void *)v124 + 36) & 1) == 0) break;
            }
            if (v126 != NULL) {
                if (v124 == NULL) {
                    v127 = NULL;
                    v128 = NULL;
                } else {
                    v128 = v124;
                    for (;;) {
                        v129 = v128->f0x0_32 & 0x3fff;
                        if (v129 == 0x3fff) {
                            v127 = NULL;
                            v128 = NULL;
                            break;
                        }
                        v127 = (struct s_140ae3720_44 *)((int32_t)(v129 * this->f0x120_32) + this->f0x58_64);
                        v128 = (void *)v127 + (int32_t)this->f0x28_32;
                        if ((*(uint8_t *)((void *)v128 + 36) & 1) == 0) break;
                    }
                }
                v130 = v63->f0x10_f32;
                v131 = v63->f0x14_f32;
                v132 = v63->f0x18_f32;
                v133 = v65->f0xc_f32;
                if (v127 == NULL) {
                    v134 = v133 - v124->f0xc_f32;
                    v135 = v130 - v126->f0x10_f32;
                    v136 = v131 - v126->f0x14_f32;
                    v137 = v132 - v126->f0x18_f32;
                } else {
                    v134 = v133 - v128->f0xc_f32;
                    v135 = v130 - v127->f0x10_f32;
                    v136 = v131 - v127->f0x14_f32;
                    v137 = v132 - v127->f0x18_f32;
                }
                v138 = 1.0f / v134;
                v124->f0x28_f32 = v135 * v138;
                v124->f0x2c_f32 = v138 * v136;
                v124->f0x30_f32 = v138 * v137;
            }
        }
        v139 = v65->f0xc_32;
        *(uint32_u *)this->f0x1d0_64 = v139;
        v28 = v63;
        v26 = v139;
        v29 = v65;
        v30 = v62;
    continue_b138:
        v59 = (uint32_t)v101;
        v61 = v101;
    } while (v61 < v16);
    return v26;
}
