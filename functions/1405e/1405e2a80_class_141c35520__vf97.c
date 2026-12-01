/* class_141c35520::vf97 @ 0x1405e2a80
 * name: class_141c35520::vf97 (vtable); C name class_141c35520__vf97
 * 2902 bytes, 104 blocks, 724 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e2b01 (indirect)
 *   0x1405e2b3b sub_140601300
 *   0x1405e2be4 sub_1405dce20
 *   0x1405e2c09 sub_1402d7bd0
 *   0x1405e2c55 sub_140390380
 *   0x1405e2c9b memcpy (import)
 *   0x1405e2cd5 sub_1405ec370
 *   0x1405e2d12 (indirect)
 *   0x1405e2d47 sub_1405ee180
 *   0x1405e2d85 sub_1405e0b90
 *   0x1405e2dcc sinf (import)
 *   0x1405e2ea9 sub_140381b90
 *   0x1405e31d1 sub_1402d7bd0
 *   0x1405e321c sub_140390380
 *   0x1405e3268 sub_1405dcd00
 *   0x1405e32c9 sub_1402d7bd0
 *   0x1405e3315 sub_140390380
 *   0x1405e335d memcpy (import)
 *   0x1405e338c sub_1405dcd00
 *   0x1405e33e5 (indirect)
 *   0x1405e3425 sub_1405fc760
 *   0x1405e348c sub_1405d1330
 *   0x1405e34d2 sub_1405fcd90
 *   0x1405e3505 (indirect)
 *   0x1405e3525 sub_1405ee180
 *   0x1405e3568 sub_1405e0b90
 *   0x1405e3594 sub_1405fcd90
 *   0x1405e35a0 __security_check_cookie
 * structure: 53 ifs, 1 switches, 7 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa170 g_1424fa170 read 16
 *   0x1424fa180 g_1424fa180 read 16
 *   0x1424fa190 g_1424fa190 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424fa210 g_1424fa210 read 16
 * class: class_141c35520 (slot 97, overrides class_141c344f0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c35520 vtable_141c35520 [code]
 * interface:
 *   signature: void class_141c35520__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e2a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_2) == 12, "");

struct s_1405e2a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_1) == 8, "");

struct class_141c35520; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x144_8, f0x148_32, f0x158_8 */

struct s_1405e2a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_32) == 16, "");

struct s_1405e2a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e2a80_34 * */
    uint8_t _pad_0x288[628];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_33) == 1280, "");

struct s_1405e2a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_34) == 212, "");

struct s_1405e2a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint64_t f0x28_64; /* pointer */
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_35) == 57, "");

struct s_1405e2a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405e2a80_37 * */
    uint8_t _pad_0x58[248];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_36) == 344, "");

struct s_1405e2a80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405e2a80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_37) == 136, "");

struct s_1405e2a80_38 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e2a80_38) == 16, "");

struct s_1405d1330_1; /* likely: accessed elsewhere (types.h) */

// 0x1405e2a80 class_141c35520__vf97 (2902 bytes)
// likely: that there is no result (heuristic)
void class_141c35520__vf97(struct class_141c35520 *this, struct s_1405e2a80_1 *a2, struct s_1405e2a80_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v20, *v42, *v70, *v104, *v105, *v131;
    struct s_1405e2a80_32 *v2;
    uint32_t v3, v5, v22, v89, v108, v118;
    uint64_t v4, v7, v15, v17, v18, v24, v39, v41, v43, v48, v50, v53, v62, v64, v67, v69, v86, v90, v92,
        v93, v100, v102, v103, v109, v111, v112, v121, v122, v124, v125, v129, v130;
    int64_t v6;
    struct s_1405e2a80_36 *v8;
    struct s_1405e2a80_37 *v9;
    struct s_1405e2a80_35 *v10, *v19;
    int32_t v11, v12, v13, v14, v16, v37, v40, v59, v63, v82, v83, v85, v87, v88, v91, v94, v95, v96,
        v97, v98, v99, v101, v106, v107, v110, v113, v114, v115, v117, v119, v120, v123, v126, v127, v128;
    float v21, v25, v26, v27, v28, v29, v31, v33, v36;
    uint128_t v23, v30, v32, v34, v35, v38, v44, v45, v46, v47, v49, v51, v52, v54, v55, v56, v57, v58,
        v60, v61, v65, v66, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_1405e2a80_38 *v84;
    bool v116;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint32_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)a5;
    local_120 = (uint64_t)v1;
    v2 = (struct s_1405e2a80_32 *)a6;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(this->f0x88_64 + 640) + 208);
    *(uint32_u *)local_128 = v3;
    v4 = *(uint64_u *)(this->f0x130_64 + 40);
    local_118 = v4;
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
    } else {
        v7 = sub_140601300();
        v8 = (struct s_1405e2a80_36 *)local_118;
        if (v7 == 0) {
            v5 = v8->f0x150_64 == 0;
            v6 = *(uint32_u *)local_128;
        } else {
            v9 = (struct s_1405e2a80_37 *)v8->f0x50_64;
            if (v9 == NULL) {
                v5 = 0;
                v6 = *(uint32_u *)local_128;
            } else {
                while ((uint64_t)v9 != v7) {
                    v9 = (struct s_1405e2a80_37 *)v9->f0x80_64;
                    if (v9 == NULL) {
                        v5 = 0;
                        v6 = *(uint32_u *)local_128;
                        goto L_b9;
                    }
                }
                v5 = v8->f0x150_64 == 0;
                v6 = *(uint32_u *)local_128;
            }
        }
    }
L_b9:
    v10 = (struct s_1405e2a80_35 *)this->f0x130_64;
    if (!(1e-5f > v10->f0x30_f32) && v10->f0x28_64 != 0) {
        if (v5 == 0) {
            if ((this->f0x158_8 & 1) == 0 || (*(uint32_u *)(this->f0x88_64 + 1276) & 0x1000) != 0 || *(uint32_u *)&g_1423b8e00 != v5) {
                local_110 = 0;
                *(uint64_u *)local_108 = 0;
                sub_1405dce20(&local_110, v6);
                v11 = *(uint32_u *)local_108;
                v12 = *(uint32_u *)local_128 + v11;
                *(uint32_u *)local_108 = v12;
                v13 = *(uint32_u *)&local_108[4];
                if (v12 > v13) {
                    v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
                    *(uint32_u *)&local_108[4] = v14;
                    v15 = local_110;
                    *(uint64_u *)local_128 = v15;
                    if (v14 >= 1) {
                        v16 = v14 << 5;
                        v17 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        local_118 = v16;
                        v18 = v16 + v17;
                        if (v18 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v16 + 16));
                            v17 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                            v18 = local_118 + v17;
                            v15 = *(uint64_u *)local_128;
                        }
                        *(uint64_u *)&g_1423b0d30 = v18;
                        local_110 = v17;
                        if (v15 != 0 && v11 >= 1) {
                            memcpy(v17, v15, (int64_t)((v14 <= v11 ? v14 : v11) << 5)) /* likely */;
                        }
                    }
                    v1 = (void *)local_120;
                }
                local_f8 = 0;
                *(uint64_u *)local_f0 = 0;
                local_e8 = 0;
                *(uint64_u *)local_e0 = 0;
                sub_1405ec370(this, 0, a2, a3, a4, v1, &local_e8);
                v19 = (struct s_1405e2a80_35 *)this->f0x130_64;
                v20 = (void *)v19->f0x28_64;
                if (v20 == NULL) {
                    local_c8 = *(uint128_u *)&g_1424fa1f0;
                    local_b8 = *(uint128_u *)&g_1424fa200;
                    local_100 = 0;
                    sub_1405e0b90(&local_110, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
                } else if ((v19->f0x38_8 & 1) != 0) {
                    sub_1405ee180(this, &local_110, 1, a3, &local_c8, &local_100, &local_f8);
                } else {
                    VCALL(v20, 97)(v20, &local_110, a3, &local_c8, &local_100, &local_f8) /* likely */;
                }
                v21 = this->f0x148_f32;
                v22 = (uint32_t)this->f0x144_8 - 1;
                if (v22 > 5) {
                    v23 = (uint128_t)as_u32(v21);
                } else {
                    v24 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v22 << 2) + 5374883288) + 0x140000000;
                    switch ((int64_t)(int32_t)v22) {
                    case 0:
                        v25 = v21 * v21;
                        v26 = v21 * v25;
                        v27 = v26 + v26;
                        v28 = v25 * 3.0f;
                        v29 = (v26 - (v25 + v25) + v21) * 0.0f + (v27 - v28 + 1.0f) * 0.0f + (v26 - v25) * 0.0f + (v28 - v27);
                        if (0.0f > v29) {
                            v23 = 0;
                            goto L_b41;
                        }
                        v30 = (uint128_t)as_u32(v29);
                        v31 = 1.0f;
                        v23 = insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30), v31)), 0, 32);
                        goto L_b41;
                    case 1:
                        v32 = sinf(v24, 0x140000000) /* likely */;
                        v33 = (as_f32((uint32_t)v32) + 1.0f) * 0.5f;
                        if (0.0f > v33) {
                            v23 = 0;
                            goto L_b41;
                        }
                        v23 = insert128(v32, as_u32(f32_min_x86(v33, 1.0f)), 0, 32);
                        goto L_b41;
                    case 2:
                        v34 = 0x40000000;
                        break;
                    case 3:
                        v34 = 0x40400000;
                        break;
                    case 4:
                        v34 = 0x40800000;
                        break;
                    case 5:
                        v34 = 0x40a00000;
                        break;
                    default:
                        __unreachable();
                    }
                    v35 = sub_140381b90(0.0f, 1.0f, v21, v34) /* likely */;
                    if (0.0f > as_f32((uint32_t)v35)) {
                        v23 = 0;
                    } else {
                        v36 = 1.0f;
                        v23 = insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35), v36)), 0, 32);
                    }
                }
            L_b41:
                v37 = a3->f0x8_32;
                if (!(0.99999f > as_f32((uint32_t)v23))) {
                    if (v37 >= 1) {
                        v38 = *(uint128_u *)&g_1424fa1a0;
                        v39 = 0;
                        v40 = 0;
                        do {
                            v41 = (uint64_t)*(uint8_t *)(a3->f0x0_64 + v39) << 5;
                            v42 = (void *)a2->f0x0_64;
                            v43 = local_110 + v41;
                            v44 = *(uint128_u *)v43;
                            v45 = *(uint128_u *)(v43 + 16);
                            v46 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                            v47 = v_fcmp_olt32x4(v_fmul32x4(v46, v46), *(uint128_u *)&g_1424fa210);
                            if ((((uint8_t)((int128_t)v47 < 0) << 3) | (((uint8_t)((v47 >> 95) & 1) << 2) | (((uint8_t)((v47 >> 63) & 1) << 1) | ((v47 >> 31) & 1)))) != 0) {
                                v48 = v41 + (uint64_t)v42;
                                v49 = *(uint128_u *)v48;
                                *(uint128_u *)v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, v46), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 3, 2, 5, 4), v_shuffle32x4(v44, v44, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 3, 4, 5), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_shuffle32x4(v44, v44, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
                            }
                            v50 = v41 + (uint64_t)v42 + 16;
                            v51 = *(uint128_u *)v50;
                            v52 = v_fmul32x4(v51, v45);
                            *(uint128_u *)v50 = ((v_fadd32x4(v51, v45) ^ v52) & *(uint128_u *)&g_1424fa140) ^ v52;
                            v53 = a2->f0x0_64 + v41;
                            v54 = *(uint128_u *)v53;
                            v55 = v_fmul32x4(v54, v54);
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 3, 4, 5), v55);
                            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 1, 2, 7, 4), v56);
                            v58 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v57));
                            *(uint128_u *)v53 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v38, v_fmul32x4(v_fmul32x4(v58, v58), v_fmul32x4(v57, v38))), v58), v58), v54) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v57)) ^ *(uint128_u *)&g_1424fa150;
                            v59 = v40 + 1;
                            v39 = v39 + 1;
                            v40 = v59;
                        } while (v40 < (int32_t)a3->f0x8_32);
                    }
                } else {
                    v60 = v_shuffle32x4(v23, v23, 0, 0, 4, 4);
                    if (v37 >= 1) {
                        v61 = *(uint128_u *)&g_1424fa1a0;
                        v62 = 0;
                        v63 = 0;
                        do {
                            v64 = (uint64_t)*(uint8_t *)(a3->f0x0_64 + v62) << 5;
                            v65 = *(uint128_u *)&g_1424fa150;
                            v66 = v_fsub32x4(0, v65);
                            v67 = local_110 + v64;
                            v68 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v67 + 16), v65), v60), v65);
                            v69 = a2->f0x0_64 + v64;
                            v70 = (void *)(v69 + 16);
                            v71 = *(uint128_u *)v70;
                            v72 = v_fmul32x4(v71, v68);
                            v73 = ((v_fadd32x4(v71, v68) ^ v72) & *(uint128_u *)&g_1424fa140) ^ v72;
                            v74 = *(uint128_u *)&g_1424fa130;
                            v75 = v_fadd32x4(v_fmul32x4(v60, *(uint128_u *)v67), v_fmul32x4(v_fsub32x4(v74, v60), (v_fcmp_ole32x4(0, *(uint128_u *)v67) & (v66 ^ v65)) ^ v66));
                            v76 = v_fmul32x4(v75, v75);
                            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 2, 3, 4, 5), v76);
                            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 1, 2, 7, 4), v77);
                            v79 = v_fdiv32x4(v74, v_fsqrt32x4(v78));
                            v80 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v61, v_fmul32x4(v_fmul32x4(v78, v61), v_fmul32x4(v79, v79))), v79), v79), v75) ^ v65) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v78)) ^ v65;
                            v81 = *(uint128_u *)v69;
                            *(uint128_u *)v69 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), v81), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_shuffle32x4(v80, v80, 0, 0, 4, 4)), *(uint128_u *)&g_1424fa190)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 2, 3, 4, 5), v_shuffle32x4(v80, v80, 1, 1, 5, 5)), *(uint128_u *)&g_1424fa180)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_shuffle32x4(v80, v80, 2, 2, 6, 6)), *(uint128_u *)&g_1424fa170));
                            *(uint128_u *)v70 = v73;
                            v82 = v63 + 1;
                            v62 = v62 + 1;
                            v63 = v82;
                        } while (v63 < (int32_t)a3->f0x8_32);
                    }
                }
                if (*(uint32_u *)&g_1423b8e00 != 0 || (*(uint32_u *)(this->f0x88_64 + 1276) & 0x1000) != 0) {
                    local_138 = 0;
                    *(uint64_u *)local_130 = 1;
                    local_d8 = 0;
                    *(uint64_u *)local_d0 = 0;
                    v83 = (uint32_t)sub_1402d7bd0(1, 0, 16);
                    *(uint32_u *)&local_130[4] = v83;
                    if (v83 < 1) {
                        v84 = (struct s_1405e2a80_38 *)local_138;
                    } else {
                        v85 = v83 << 4;
                        v84 = (struct s_1405e2a80_38 *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                        local_118 = v85;
                        v86 = v85 + (uint64_t)v84;
                        if (v86 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v85 + 8));
                            v84 = (struct s_1405e2a80_38 *)((*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8);
                            *(ptr_u *)&g_1423b0d30 = (void *)v84 + local_118;
                            local_138 = (uint64_t)v84;
                        } else {
                            *(uint64_u *)&g_1423b0d30 = v86;
                            local_138 = (uint64_t)v84;
                        }
                    }
                    v84->f0x0_64 = 0;
                    v84->f0x8_64 = 0;
                    if ((void *)v84 != &local_e8) {
                        v87 = *(uint32_u *)local_e0;
                        if (v87 >= 1) {
                            sub_1405dcd00(v84, (uint32_t)v87);
                            v88 = *(uint32_u *)local_e0;
                            if (v88 < 1) {
                                v89 = v88;
                            } else {
                                v90 = 0;
                                v91 = 0;
                                do {
                                    v92 = v90 + local_e8;
                                    v93 = v90 + v84->f0x0_64;
                                    *(uint64_u *)v93 = *(uint64_u *)v92;
                                    *(uint32_u *)(v93 + 8) = *(uint32_u *)(v92 + 8);
                                    v94 = v91 + 1;
                                    v95 = *(uint32_u *)local_e0;
                                    v90 = v90 + 12;
                                    v91 = v94;
                                } while (v91 < v95);
                                v89 = v95;
                            }
                            v84->f0x8_32 = v89;
                        }
                    }
                    v96 = *(uint32_u *)local_130;
                    v97 = v96 + 1;
                    *(uint32_u *)local_130 = v97;
                    v98 = *(uint32_u *)&local_130[4];
                    if (v97 > v98) {
                        v99 = (uint32_t)sub_1402d7bd0((uint32_t)v97, (uint32_t)v98, 16);
                        *(uint32_u *)&local_130[4] = v99;
                        v100 = local_138;
                        *(uint64_u *)local_128 = v100;
                        if (v99 >= 1) {
                            v101 = v99 << 4;
                            v102 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                            local_118 = v101;
                            v103 = v101 + v102;
                            if (v103 > *(uint64_u *)&g_1423b0d38) {
                                sub_140390380(&g_1423b0d20, (uint32_t)(v101 + 8));
                                v102 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                                v103 = local_118 + v102;
                                v100 = *(uint64_u *)local_128;
                            }
                            *(uint64_u *)&g_1423b0d30 = v103;
                            local_138 = v102;
                            if (v100 != 0 && v96 >= 1) {
                                memcpy(v102, v100, (int64_t)((v99 <= v96 ? v99 : v96) << 4)) /* likely */;
                            }
                        }
                        v1 = (void *)local_120;
                    }
                    v104 = (void *)(((int64_t)v96 << 4) + local_138);
                    *(uint64_u *)v104 = 0;
                    v105 = v104 + 8;
                    *(uint64_u *)v105 = 0;
                    if ((void *)v104 != &local_f8) {
                        v106 = *(uint32_u *)local_f0;
                        if (v106 >= 1) {
                            sub_1405dcd00(v104, (uint32_t)v106);
                            v107 = *(uint32_u *)local_f0;
                            if (v107 < 1) {
                                v108 = v107;
                            } else {
                                v109 = 0;
                                v110 = 0;
                                do {
                                    v111 = v109 + local_f8;
                                    v112 = v109 + *(uint64_u *)v104;
                                    *(uint64_u *)v112 = *(uint64_u *)v111;
                                    *(uint32_u *)(v112 + 8) = *(uint32_u *)(v111 + 8);
                                    v113 = v110 + 1;
                                    v114 = *(uint32_u *)local_f0;
                                    v109 = v109 + 12;
                                    v110 = v113;
                                } while (v110 < v114);
                                v108 = v114;
                            }
                            *(uint32_u *)v105 = v108;
                        }
                    }
                    v115 = *(uint32_u *)local_130;
                    if (v115 < 2) {
                        v116 = v115 == 1;
                    } else {
                        if ((int32_t)this->vt->vf126(this, &local_138, &local_d8) /* likely */ >= 1) {
                            if ((void *)v2 == &local_d8) goto L_b92;
                            v117 = *(uint32_u *)local_d0;
                            if (v117 < 1) goto L_b92;
                            v118 = v2->f0x8_32;
                            v119 = v117 + v118;
                            if (v119 <= (int32_t)v2->f0xc_32) {
                                v120 = v117;
                            } else {
                                v2->f0xc_32 = v119;
                                sub_1405fc760(v2, v118, (uint32_t)v119, 12);
                                v120 = *(uint32_u *)local_d0;
                            }
                            if (v120 >= 1) {
                                v121 = 0;
                                v122 = 0;
                                v123 = 0;
                                do {
                                    v124 = v122 + local_d8;
                                    v125 = v2->f0x0_64 + ((int32_t)v2->f0x8_32 + v121) * 12;
                                    *(uint64_u *)v125 = *(uint64_u *)v124;
                                    *(uint32_u *)(v125 + 8) = *(uint32_u *)(v124 + 8);
                                    v126 = v123 + 1;
                                    v127 = *(uint32_u *)local_d0;
                                    v121 = v121 + 1;
                                    v122 = v122 + 12;
                                    v123 = v126;
                                } while (v123 < v127);
                                v120 = v127;
                            }
                            v2->f0x8_32 = v2->f0x8_32 + v120;
                            goto L_b92;
                        }
                        v116 = *(uint32_u *)local_130 == 1;
                    }
                    if (v116) {
                        sub_1405d1330(v2, local_138);
                    }
                L_b92:
                    v128 = *(uint32_u *)local_130;
                    if (v128 >= 1) {
                        v129 = 0;
                        v130 = v128;
                        do {
                            *(uint64_u *)(v129 + local_138 + 8) = 0;
                            v129 = v129 + 16;
                            v130 = v130 - 1;
                        } while (v130 != 0);
                    }
                }
                sub_1405fcd90(this, a2, a4, *(uint32_u *)v1, v2, a3->f0x8_32);
                return;
            }
        }
    }
    v131 = (void *)v10->f0x8_64;
    if (v131 == NULL) {
        *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
        *(uint32_u *)v1 = 0;
        sub_1405e0b90(a2, a3, *(uint64_u *)(this->f0x88_64 + 640) + 200);
    } else if ((v10->f0x18_8 & 1) != 0) {
        sub_1405ee180(this, a2, 0, a3, a4, v1, v2);
    } else {
        VCALL(v131, 97)(v131, a2, a3, a4, v1, v2) /* likely */;
    }
    if ((*(uint8_t *)(this->f0x130_64 + 24) & 1) != 0) {
        sub_1405fcd90(this, a2, a4, *(uint32_u *)v1, v2, a3->f0x8_32);
    }
    return;
}
