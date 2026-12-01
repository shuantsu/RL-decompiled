/* class_142074a38::vf3 @ 0x14179b4e0
 * name: class_142074a38::vf3 (vtable); C name class_142074a38__vf3
 * 2805 bytes, 98 blocks, 691 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14179b506 sub_141746350
 *   0x14179b52a sub_141791f80
 *   0x14179b5a3 sub_14179bfe0
 *   0x14179b5b6 sub_141791c90
 *   0x14179b5c9 sub_141791c90
 *   0x14179b5dc sub_141791c90
 *   0x14179b5ee sub_14179cb80
 *   0x14179b60a sub_141791c90
 *   0x14179b681 sub_141791c90
 *   0x14179b6a7 sub_141791c90
 *   0x14179b6c1 sub_141791ee0
 *   0x14179b6d4 sub_1417921f0
 *   0x14179b6e4 sub_141791c90
 *   0x14179b702 sub_141792220
 *   0x14179b712 sub_141791c00
 *   0x14179b724 sub_14179c9e0
 *   0x14179b84a asinf (import)
 *   0x14179b885 asinf (import)
 *   0x14179b8ba sub_141791c00
 *   0x14179b8ef sub_141791d20
 *   0x14179b904 sub_141791d20
 *   0x14179b919 sub_141791d20
 *   0x14179bb0b (indirect)
 *   0x14179bb42 (indirect)
 *   0x14179bb5b sub_141792430
 *   0x14179bb6c sub_141791c90
 *   0x14179bb87 sub_141792460
 *   0x14179bb95 sub_141791c90
 *   0x14179bba3 sub_141791c90
 *   0x14179bbd1 (indirect)
 *   0x14179bbe8 (indirect)
 *   0x14179bcc1 sub_141791ee0
 *   0x14179bcda asinf (import)
 *   0x14179bd15 asinf (import)
 *   0x14179bd4a sub_141791c00
 *   0x14179bd77 sub_141791ee0
 *   0x14179bd7c sub_141747170
 *   0x14179bd97 (indirect)
 *   0x14179be38 sub_141792430
 *   0x14179be49 sub_141791c90
 *   0x14179be63 sub_141792460
 *   0x14179bea8 sub_141792430
 *   0x14179beb9 sub_141791c90
 *   0x14179bed3 sub_141792460
 *   0x14179bedd sub_141747170
 *   0x14179beeb (indirect)
 *   0x14179beef sub_141747170
 *   0x14179bf0b (indirect)
 *   0x14179bf47 sub_1417921f0
 *   0x14179bf57 sub_141791c90
 *   0x14179bf70 sub_141792220
 *   0x14179bf8a sub_141747170
 *   0x14179bf98 (indirect)
 *   0x14179bfaf (indirect)
 *   0x14179bfc3 __security_check_cookie
 * structure: 49 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_142074a38 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142074a38 vtable_142074a38 [code]
 * interface:
 *   signature: i8@rax class_142074a38__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142071428; /* likely: a class, its layout is in types.h */

struct class_142074a38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16 */

struct s_14179b4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint64_t f0x54_64; /* pointer */
    uint64_t f0x5c_64; /* pointer */
    uint64_t f0x64_64; /* pointer */
    uint64_t f0x6c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179b4e0_32) == 116, "");

// 0x14179b4e0 class_142074a38__vf3 (2805 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_142074a38__vf3(struct class_142074a38 *this, struct class_142071428 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v6, v7, v10, v14, v18, v24, v46, v47, v48, v81, v82, v83, v86, v91, v92, v115, v117,
        v120, v122, v128, v130, v132;
    struct s_14179b4e0_32 *v3, *v13, *v16, *v17, *v19, *v20, *v45, *v84, *v88, *v89, *v113, *v118, *v126;
    uint32_t v4, v5, v8, v11, v12, v15, v22, v23, v30, v35, v43, v44, v80, v85, v87, v90, v97, v102, v110,
        v114, v116, v119, v121, v127, v129;
    void *v9, *v21, *v25, *v111, *v112, *v123, *v124, *v125, *v131;
    float v26, v27, v28, v38, v39, v40, v41, v93, v94, v95, v105, v106, v107, v108;
    bool v29, v34, v96, v101;
    uint128_t v31, v32, v33, v36, v37, v42, v98, v99, v100, v103, v104, v109;
    uint8_t v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[2];
    uint8_t local_10e[2];
    uint8_t local_10c[4];
    uint8_t local_108[4];
    uint8_t local_104[4];
    uint8_t local_100[4];
    uint8_t local_fc[4];
    uint8_t local_f8[4];
    uint8_t local_f4[4];
    uint8_t local_f0[4];

    v1 = sub_141746350();
    v2 = sub_141791f80(67, ((uint64_t)a2 & 0xffffffffffffff00) | 86, 72, 76, 5, (uint8_t)v1, a2) /* likely */;
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    if (*(uint32_u *)(this->f0x8_64 + 80) == 0) {
        sub_14179bfe0(this);
    }
    sub_141791c90(*(uint32_u *)(this->f0x8_64 + 20), (uint8_t)v1, a2);
    sub_141791c90(*(uint32_u *)(this->f0x8_64 + 8), (uint8_t)v1, a2);
    sub_141791c90(*(uint32_u *)(this->f0x8_64 + 80), (uint8_t)v1, a2);
    if (*(uint32_u *)(this->f0x8_64 + 52) == 0) {
        sub_14179cb80(this);
    }
    sub_141791c90(*(uint32_u *)(this->f0x8_64 + 52), (uint8_t)v1, a2);
    v3 = (struct s_14179b4e0_32 *)this->f0x8_64;
    v4 = v3->f0x34_32;
    if (v4 < 2) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = ((v4 - 2) >> 1) + 1;
        v9 = (void *)v3->f0x38_64;
        v7 = 0;
        v6 = 0;
        v10 = v8;
        do {
            v7 = (uint32_t)v7 + *(uint16_u *)v9;
            v6 = (uint32_t)v6 + *(uint16_u *)(v9 + 44);
            v9 = v9 + 88;
            v10 = v10 - 1;
        } while (v10 != 0);
        v5 = v8 << 1;
    }
    if (v5 >= v4) {
        v11 = 0;
    } else {
        v11 = *(uint16_u *)((uint64_t)v5 * 44 + v3->f0x38_64);
    }
    v12 = v11 + (uint32_t)(v6 + v7);
    *(uint32_u *)local_128 = v12;
    sub_141791c90(v12, (uint8_t)v1, a2);
    v13 = (struct s_14179b4e0_32 *)this->f0x8_64;
    v14 = v13->f0x64_64 + ((uint64_t)(v13->f0x50_32 - 1) << 3);
    v15 = *(uint16_u *)(v14 + 2) + *(uint32_u *)(v14 + 4);
    local_120 = v15;
    sub_141791c90(v15, (uint8_t)v1, a2);
    v16 = (struct s_14179b4e0_32 *)this->f0x8_64;
    sub_141791ee0(v16->f0x18_64, v16->f0x14_32 * 3, (uint8_t)v1, a2);
    v17 = (struct s_14179b4e0_32 *)this->f0x8_64;
    v18 = sub_1417921f0(v17->f0xc_64, v17->f0x8_32 * 3);
    sub_141791c90((uint32_t)v18, (uint8_t)v1, a2);
    v19 = (struct s_14179b4e0_32 *)this->f0x8_64;
    sub_141792220((uint32_t)v18, v19->f0x8_32 * 3, v19->f0xc_64, a2, (uint8_t)v1);
    sub_141791c00(this->f0x10_16, (uint8_t)v1, a2);
    if (*(uint64_u *)(this->f0x8_64 + 32) == 0) {
        sub_14179c9e0(this);
    }
    v20 = (struct s_14179b4e0_32 *)this->f0x8_64;
    v21 = (void *)v20->f0x20_64;
    *(ptr_u *)local_118 = v21;
    if (v21 == NULL) {
        v22 = v12;
    } else if (this->f0x10_16 != 0) {
        sub_141791ee0(v21, v20->f0x14_32 * 3, (uint8_t)v1, a2);
        v22 = v12;
    } else {
        if (v20->f0x14_32 != 0) {
            v23 = 0;
            do {
                v24 = v23;
                v25 = v21 + v24 * 12;
                v26 = *(float_u *)v25;
                v27 = *(float_u *)(v25 + 4);
                v28 = *(float_u *)(v25 + 8);
                v29 = !(v26 >= 0.0f);
                if (v27 >= 0.0f) {
                    v30 = v29;
                } else {
                    v30 = (uint32_t)v29 | 2;
                }
                if (!(v28 >= 0.0f)) {
                    v30 = v30 | 4;
                }
                v31 = (uint128_t)as_u32(v27) & 0x7fffffff;
                v32 = (uint128_t)as_u32(v26) & 0x7fffffff;
                v33 = (uint128_t)as_u32(v28) & 0x7fffffff;
                v34 = as_f32((uint32_t)v32) > as_f32((uint32_t)v31);
                if (!(as_f32((uint32_t)v31) > as_f32((uint32_t)v33))) {
                    v35 = v34;
                } else {
                    v35 = (uint32_t)v34 | 2;
                }
                if (as_f32((uint32_t)v33) > as_f32((uint32_t)v32)) {
                    v35 = v35 | 4;
                }
                if (as_f32((uint32_t)v32) > as_f32((uint32_t)v31)) {
                    v36 = v32;
                    v32 = v31;
                    v31 = v36;
                }
                if (as_f32((uint32_t)v31) > as_f32((uint32_t)v33)) {
                    v37 = v33;
                    v33 = v31;
                    v31 = v37;
                }
                if (!(as_f32((uint32_t)v31) > 1.0f)) {
                    if (as_f32((uint32_t)v31) >= -1.0f) {
                        v38 = as_f32((uint32_t)asinf(v24 * 3, 1) /* likely */);
                    } else {
                        v38 = -1.5707964f;
                    }
                } else {
                    v38 = 1.5707964f;
                }
                v39 = 1.0f - as_f32((uint32_t)v31) * as_f32((uint32_t)v31);
                v40 = f32_sqrt(v39);
                v41 = f32_min_x86(as_f32((uint32_t)v33), as_f32((uint32_t)v32)) / v40;
                if (!(v41 > 1.0f)) {
                    if (v41 >= -1.0f) {
                        v42 = asinf(insert128(v33, as_u32(v41), 0, 32), insert128(0x3f800000, as_u32(v39), 0, 32), v40) /* likely */;
                    } else {
                        v42 = 0xbfc90fdb;
                    }
                } else {
                    v42 = 0x3fc90fdb;
                }
                sub_141791c00((uint16_t)(((((((uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v42) * 39.470425f) << 5) | (uint16_t)f32_to_i32_trunc(v38 * 39.470425f)) << 3) | (uint16_t)v30) << 3) | (uint16_t)v35), (uint8_t)v1, a2);
                v43 = v23 + 1;
                v23 = v43;
                v21 = *(ptr_u *)local_118;
            } while (v23 < *(uint32_u *)(this->f0x8_64 + 20));
        }
        v22 = *(uint32_u *)local_128;
    }
    sub_141791d20(*(uint32_u *)(this->f0x8_64 + 40), (uint8_t)v1, a2);
    sub_141791d20(*(uint32_u *)(this->f0x8_64 + 44), (uint8_t)v1, a2);
    sub_141791d20(*(uint32_u *)(this->f0x8_64 + 48), (uint8_t)v1, a2);
    if (*(uint32_u *)(this->f0x8_64 + 52) != 0) {
        v44 = 0;
        do {
            v45 = (struct s_14179b4e0_32 *)this->f0x8_64;
            v46 = (uint64_t)v44 * 44 + v45->f0x38_64;
            v47 = *(uint64_u *)(v46 + 12) - v45->f0x48_64;
            v48 = *(uint64_u *)(v46 + 4) - v45->f0x40_64;
            *(uint16_u *)local_110 = *(uint16_u *)v46;
            *(uint16_u *)local_10e = *(uint16_u *)(v46 + 2);
            *(uint32_u *)local_108 = v47;
            *(uint32_u *)local_10c = v48;
            *(uint32_u *)local_104 = *(uint32_u *)(v46 + 20);
            *(uint32_u *)local_100 = *(uint32_u *)(v46 + 24);
            *(uint32_u *)local_fc = *(uint32_u *)(v46 + 28);
            *(uint32_u *)local_f8 = *(uint32_u *)(v46 + 32);
            *(uint32_u *)local_f4 = *(uint32_u *)(v46 + 36);
            *(uint32_u *)local_f0 = *(uint32_u *)(v46 + 40);
            *(uint64_u *)local_118 = v47;
            *(uint64_u *)local_128 = v48;
            if ((uint8_t)v1 != 0) {
                v49 = *(uint8_t *)local_110;
                *(uint8_t *)local_110 = *(uint8_t *)&local_110[1];
                v50 = *(uint8_t *)&local_10e[1];
                *(uint8_t *)&local_110[1] = v49;
                v51 = *(uint8_t *)local_10e;
                *(uint8_t *)local_10e = v50;
                *(uint8_t *)local_108 = *(uint8_t *)&local_118[3];
                v52 = *(uint8_t *)&local_108[2];
                *(uint8_t *)&local_10e[1] = v51;
                v53 = *(uint8_t *)&local_108[1];
                *(uint8_t *)&local_108[1] = v52;
                *(uint8_t *)local_10c = *(uint8_t *)&local_128[3];
                v54 = *(uint8_t *)&local_10c[2];
                *(uint8_t *)&local_108[2] = v53;
                v55 = *(uint8_t *)&local_10c[1];
                *(uint8_t *)&local_10c[1] = v54;
                v56 = *(uint8_t *)&local_104[3];
                *(uint8_t *)&local_10c[2] = v55;
                v57 = *(uint8_t *)local_104;
                *(uint8_t *)local_104 = v56;
                v58 = *(uint8_t *)&local_104[2];
                *(uint8_t *)&local_104[3] = v57;
                v59 = *(uint8_t *)&local_104[1];
                *(uint8_t *)&local_104[1] = v58;
                v60 = *(uint8_t *)&local_100[3];
                *(uint8_t *)&local_104[2] = v59;
                v61 = *(uint8_t *)local_100;
                *(uint8_t *)local_100 = v60;
                v62 = *(uint8_t *)&local_100[2];
                *(uint8_t *)&local_100[3] = v61;
                v63 = *(uint8_t *)&local_100[1];
                *(uint8_t *)&local_100[1] = v62;
                v64 = *(uint8_t *)&local_fc[3];
                *(uint8_t *)&local_100[2] = v63;
                v65 = *(uint8_t *)local_fc;
                *(uint8_t *)local_fc = v64;
                v66 = *(uint8_t *)&local_fc[2];
                *(uint8_t *)&local_fc[3] = v65;
                v67 = *(uint8_t *)&local_fc[1];
                *(uint8_t *)&local_fc[1] = v66;
                v68 = *(uint8_t *)&local_f8[3];
                *(uint8_t *)&local_fc[2] = v67;
                v69 = *(uint8_t *)local_f8;
                *(uint8_t *)local_f8 = v68;
                v70 = *(uint8_t *)&local_f8[2];
                *(uint8_t *)&local_f8[3] = v69;
                v71 = *(uint8_t *)&local_f8[1];
                *(uint8_t *)&local_f8[1] = v70;
                v72 = *(uint8_t *)&local_f4[3];
                *(uint8_t *)&local_f8[2] = v71;
                v73 = *(uint8_t *)local_f4;
                *(uint8_t *)local_f4 = v72;
                v74 = *(uint8_t *)&local_f4[2];
                *(uint8_t *)&local_f4[3] = v73;
                v75 = *(uint8_t *)&local_f4[1];
                *(uint8_t *)&local_f4[1] = v74;
                v76 = *(uint8_t *)&local_f0[3];
                *(uint8_t *)&local_f4[2] = v75;
                v77 = *(uint8_t *)local_f0;
                *(uint8_t *)local_f0 = v76;
                v78 = *(uint8_t *)&local_f0[2];
                *(uint8_t *)&local_f0[3] = v77;
                v79 = *(uint8_t *)&local_f0[1];
                *(uint8_t *)&local_f0[1] = v78;
                *(uint8_t *)&local_108[3] = v47;
                *(uint8_t *)&local_10c[3] = v48;
                *(uint8_t *)&local_f0[2] = v79;
            }
            a2->vt->vf12__purecall(a2, local_110, 36, v48) /* likely */;
            v80 = v44 + 1;
            v44 = v80;
        } while (v44 < *(uint32_u *)(this->f0x8_64 + 52));
    }
    if (v22 != 0) {
        v81 = 0;
        v82 = v22;
        do {
            a2->vt->vf7__purecall(a2, *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 64) + v81)) /* likely */;
            v81 = v81 + 1;
            v82 = v82 - 1;
        } while (v82 != 0);
    }
    v83 = sub_141792430(*(uint64_u *)(this->f0x8_64 + 72), v22);
    sub_141791c90((uint16_t)v83, (uint8_t)v1, a2);
    sub_141792460((uint16_t)v83, v22, *(uint64_u *)(this->f0x8_64 + 72), a2, (uint8_t)v1);
    sub_141791c90(0, (uint8_t)v1, a2);
    sub_141791c90(0, (uint8_t)v1, a2);
    v84 = (struct s_14179b4e0_32 *)this->f0x8_64;
    if (v84->f0x50_32 != 0) {
        v85 = 0;
        do {
            v86 = (uint64_t)v85 << 1;
            a2->vt->vf7__purecall(a2, *(uint8_t *)(v84->f0x54_64 + v86)) /* likely */;
            a2->vt->vf7__purecall(a2, *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 84) + v86 + 1)) /* likely */;
            v84 = (struct s_14179b4e0_32 *)this->f0x8_64;
            v87 = v85 + 1;
            v85 = v87;
        } while (v85 < v84->f0x50_32);
    }
    if (this->f0x10_16 != 0) {
        v88 = (struct s_14179b4e0_32 *)this->f0x8_64;
        sub_141791ee0(v88->f0x5c_64, v88->f0x50_32 * 3, (uint8_t)v1, a2);
    } else {
        v89 = (struct s_14179b4e0_32 *)this->f0x8_64;
        if (v89->f0x50_32 != 0) {
            v90 = 0;
            do {
                v91 = v90;
                v92 = v89->f0x5c_64 + v91 * 12;
                v93 = *(float_u *)v92;
                v94 = *(float_u *)(v92 + 4);
                v95 = *(float_u *)(v92 + 8);
                v96 = !(v93 >= 0.0f);
                if (v94 >= 0.0f) {
                    v97 = v96;
                } else {
                    v97 = (uint32_t)v96 | 2;
                }
                if (!(v95 >= 0.0f)) {
                    v97 = v97 | 4;
                }
                v98 = (uint128_t)as_u32(v94) & 0x7fffffff;
                v99 = (uint128_t)as_u32(v93) & 0x7fffffff;
                v100 = (uint128_t)as_u32(v95) & 0x7fffffff;
                v101 = as_f32((uint32_t)v99) > as_f32((uint32_t)v98);
                if (!(as_f32((uint32_t)v98) > as_f32((uint32_t)v100))) {
                    v102 = v101;
                } else {
                    v102 = (uint32_t)v101 | 2;
                }
                if (as_f32((uint32_t)v100) > as_f32((uint32_t)v99)) {
                    v102 = v102 | 4;
                }
                if (as_f32((uint32_t)v99) > as_f32((uint32_t)v98)) {
                    v103 = v99;
                    v99 = v98;
                    v98 = v103;
                }
                if (as_f32((uint32_t)v98) > as_f32((uint32_t)v100)) {
                    v104 = v100;
                    v100 = v98;
                    v98 = v104;
                }
                if (!(as_f32((uint32_t)v98) > 1.0f)) {
                    if (as_f32((uint32_t)v98) >= -1.0f) {
                        v105 = as_f32((uint32_t)asinf(v91 * 3, v89) /* likely */);
                    } else {
                        v105 = -1.5707964f;
                    }
                } else {
                    v105 = 1.5707964f;
                }
                v106 = 1.0f - as_f32((uint32_t)v98) * as_f32((uint32_t)v98);
                v107 = f32_sqrt(v106);
                v108 = f32_min_x86(as_f32((uint32_t)v100), as_f32((uint32_t)v99)) / v107;
                if (!(v108 > 1.0f)) {
                    if (v108 >= -1.0f) {
                        v109 = asinf(insert128(v100, as_u32(v108), 0, 32), insert128(0x3f800000, as_u32(v106), 0, 32), v107) /* likely */;
                    } else {
                        v109 = 0xbfc90fdb;
                    }
                } else {
                    v109 = 0x3fc90fdb;
                }
                sub_141791c00((uint16_t)(((((((uint16_t)f32_to_i32_trunc(as_f32((uint32_t)v109) * 39.470425f) << 5) | (uint16_t)f32_to_i32_trunc(v105 * 39.470425f)) << 3) | (uint16_t)v97) << 3) | (uint16_t)v102), (uint8_t)v1, a2);
                v89 = (struct s_14179b4e0_32 *)this->f0x8_64;
                v110 = v90 + 1;
                v90 = v110;
            } while (v90 < v89->f0x50_32);
        }
    }
    v111 = (void *)sub_141747170();
    v112 = (void *)VCALL(v111, 0)(v111, (uint64_t)*(uint32_u *)(this->f0x8_64 + 80) << 1, 1) /* likely */;
    v113 = (struct s_14179b4e0_32 *)this->f0x8_64;
    if (v113->f0x50_32 != 0) {
        v114 = 0;
        do {
            v115 = v114;
            v116 = v114 + 1;
            *(uint16_u *)(v112 + (v115 << 1)) = *(uint16_u *)(v113->f0x64_64 + (v115 << 3));
            v113 = (struct s_14179b4e0_32 *)this->f0x8_64;
            v114 = v116;
        } while (v114 < v113->f0x50_32);
    }
    v117 = sub_141792430(v112, *(uint32_u *)(this->f0x8_64 + 80));
    sub_141791c90((uint16_t)v117, (uint8_t)v1, a2);
    sub_141792460((uint16_t)v117, *(uint32_u *)(this->f0x8_64 + 80), v112, a2, (uint8_t)v1);
    v118 = (struct s_14179b4e0_32 *)this->f0x8_64;
    if (v118->f0x50_32 != 0) {
        v119 = 0;
        do {
            v120 = v119;
            v121 = v119 + 1;
            *(uint16_u *)(v112 + (v120 << 1)) = *(uint16_u *)(v118->f0x64_64 + (v120 << 3) + 2);
            v118 = (struct s_14179b4e0_32 *)this->f0x8_64;
            v119 = v121;
        } while (v119 < v118->f0x50_32);
    }
    v122 = sub_141792430(v112, *(uint32_u *)(this->f0x8_64 + 80));
    sub_141791c90((uint16_t)v122, (uint8_t)v1, a2);
    sub_141792460((uint16_t)v122, *(uint32_u *)(this->f0x8_64 + 80), v112, a2, (uint8_t)v1);
    if (v112 != NULL) {
        v123 = (void *)sub_141747170();
        VCALL(v123, 3)(v123, v112) /* likely */;
    }
    v124 = (void *)sub_141747170();
    v125 = (void *)VCALL(v124, 0)(v124, (uint64_t)*(uint32_u *)(this->f0x8_64 + 80) << 2, 1) /* likely */;
    v126 = (struct s_14179b4e0_32 *)this->f0x8_64;
    if (v126->f0x50_32 != 0) {
        v127 = 0;
        do {
            v128 = v127;
            v129 = v127 + 1;
            *(uint32_u *)(v125 + (v128 << 2)) = *(uint32_u *)(v126->f0x64_64 + (v128 << 3) + 4);
            v126 = (struct s_14179b4e0_32 *)this->f0x8_64;
            v127 = v129;
        } while (v127 < v126->f0x50_32);
    }
    v130 = sub_1417921f0(v125, *(uint32_u *)(this->f0x8_64 + 80));
    sub_141791c90((uint32_t)v130, (uint8_t)v1, a2);
    sub_141792220((uint32_t)v130, *(uint32_u *)(this->f0x8_64 + 80), v125, a2, (uint8_t)v1);
    if (v125 != NULL) {
        v131 = (void *)sub_141747170();
        VCALL(v131, 3)(v131, v125) /* likely */;
    }
    a2->vt->vf12__purecall(a2, *(uint64_u *)(this->f0x8_64 + 108), local_120, /*out rax*/ &v132) /* likely */;
    return (v132 & 0xffffffffffffff00) | 1;
}
