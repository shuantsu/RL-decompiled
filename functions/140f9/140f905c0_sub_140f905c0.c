/* sub_140f905c0 @ 0x140f905c0
 * 2759 bytes, 102 blocks, 673 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f9062f sub_14038f5c0
 *   0x140f906b0 sub_140f90270
 *   0x140f906cc sub_140f90270
 *   0x140f9095f sub_14038f5c0
 *   0x140f90973 sub_14038f780
 *   0x140f90989 memset (import)
 *   0x140f90ee6 memcpy (import)
 *   0x140f90f27 memcpy (import)
 *   0x140f90f76 sub_140f90390
 *   0x140f91028 sub_14038f780
 * structure: 55 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14238f014 g_14238f014 read 2
 * interface:
 *   signature: i8@rax sub_140f905c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f905c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint64_t f0xc_64; /* pointer */
    uint64_t f0x14_64; /* pointer */
    uint64_t f0x1c_64; /* pointer */
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64; /* pointer */
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64; /* pointer */
    uint64_t f0x54_64; /* pointer */
    uint64_t f0x5c_64; /* pointer */
    uint64_t f0x64_64; /* pointer */
    uint64_t f0x6c_64; /* pointer */
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f905c0_0) == 180, "");

struct s_140f905c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f905c0_32) == 96, "");

// 0x140f905c0 sub_140f905c0 (2759 bytes)
// likely: the result (heuristic)
int8_t sub_140f905c0(struct s_140f905c0_0 *a1, void *a2, void *a3)
{
    int32_t v1, v2, v10, v16, v17, v33, v45, v46, v47, v48, v51, v53, v62, v64, v67, v70, v72, v75, v80,
        v85, v88, v92, v94, v95, v97, v99, v109, v116, v121, v125;
    void *v3, *v8, *v24, *v27, *v31, *v34, *v39, *v40, *v55, *v56, *v58, *v59, *v61, *v66, *v69, *v74,
        *v78, *v81, *v82, *v93, *v96, *v100, *v102, *v106, *v114, *v122;
    uint64_t v4, v7, v9, v11, v23, v25, v26, v32, v38, v41, v49, v57, v60, v63, v65, v68, v71, v73, v76,
        v79, v86, v87, v89, v90, v98, v104, v107, v111, v113, v118, v119, v120, v123, v124;
    uint32_t v5, v6, v15, v19, v20, v22, v37, v43, v50, v52, v101, v117;
    uint8_t v12, v13, v110, v126;
    bool v14, v21;
    uint16_t v18, v29, v35, v36, v42, v77, v84, v91, v103, v105, v108, v112, v115;
    int64_t v28, v30, v44, v83;
    struct s_140f905c0_32 *v54;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[8];

    v1 = a1->f0x28_32;
    if (v1 >= 7) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 > 65534) {
        return 0;
    }
    if (v2 == 0) {
        return 0;
    }
    if (a1->f0x0_64 == 0) {
        return 0;
    }
    if (a1->f0x24_32 == 0) {
        return 0;
    }
    if (a1->f0xc_64 == 0) {
        return 0;
    }
    if (a1->f0x2c_64 == 0) {
        return 0;
    }
    if (a1->f0x34_64 == 0) {
        return 0;
    }
    if (a1->f0x40_64 == 0) {
        return 0;
    }
    v3 = (void *)sub_14038f5c0(a1->f0x74_32 << 1) /* likely */;
    local_98 = (uint64_t)v3;
    if (v3 == NULL) {
        return 0;
    }
    local_a0 = 0;
    local_a8 = 0;
    if ((int32_t)a1->f0x74_32 < 1) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = 0;
        v8 = v3;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = (uint8_t)sub_140f90270(a1->f0x4c_64 + ((int64_t)(int32_t)v7 << 2), (void *)a1 + 132, (void *)a1 + 144);
            *(uint8_t *)v8 = v12;
            v13 = (uint8_t)sub_140f90270(a1->f0x4c_64 + ((int64_t)(int32_t)(v7 + 3) << 2), (void *)a1 + 132, (void *)a1 + 144);
            *(uint8_t *)(v8 + 1) = v13;
            v14 = v12 != 255;
            v15 = v14 ? (uint32_t)v9 : (uint32_t)(v9 + 1);
            v16 = v10 + 1;
            v5 = v13 != 255 ? v15 : v15 + 1;
            v6 = v14 ? (uint32_t)v11 : (uint32_t)(v11 + 1);
            v7 = (uint32_t)v7 + 6;
            v8 = v8 + 2;
            v9 = v5;
            v10 = v16;
            v11 = v6;
        } while (v10 < (int32_t)a1->f0x74_32);
        local_a0 = v6;
        v4 = v6;
    }
    v17 = a1->f0x24_32;
    v18 = *(uint16_u *)&g_14238f014;
    v19 = (uint32_t)v17 + v4;
    local_88 = v19;
    v20 = a1->f0x8_32 + (v4 << 1);
    local_a4 = v20;
    v21 = v17 < 1;
    if (v21) {
        v22 = 0;
        v23 = 0;
    } else {
        v24 = (void *)a1->f0xc_64;
        v23 = 0;
        v22 = 0;
        v25 = (uint32_t)v17;
        v26 = (uint32_t)v17;
        for (;;) {
            if (v1 < 1) {
                v26 = v25;
                goto continue_b35;
            }
            v27 = v24;
            v28 = 1;
            for (;;) {
                v29 = *(uint16_u *)v27;
                if (v29 == v18) break;
                if (v28 >= v1 || *(uint16_u *)(v27 + 2) == v18) {
                    v30 = 0;
                } else {
                    v30 = v28;
                }
                v31 = (void *)a1->f0x0_64;
                v23 = (uint32_t)v23 + 1;
                v32 = *(uint16_u *)(v24 + (v30 << 1));
                v33 = a1->f0xb0_32;
                if (v33 < 1) goto continue_b33;
                v34 = v31 + (uint64_t)v29 * 6;
                v35 = *(uint16_u *)v34;
                if (v35 != (uint32_t)v33 || *(uint16_u *)(v31 + v32 * 6) != (uint32_t)v33) {
                    v36 = *(uint16_u *)(v34 + 4);
                    if (v36 != (uint32_t)v33 || *(uint16_u *)(v31 + v32 * 6 + 4) != (uint32_t)v33) {
                        if ((v35 != 0 || *(uint16_u *)(v31 + v32 * 6) != 0) && (v36 != 0 || *(uint16_u *)(v31 + v32 * 6 + 4) != 0)) goto continue_b33;
                    }
                }
                v22 = v22 + 1;
            continue_b33:
                if (v28 < v1) {
                    v27 = v27 + 2;
                    v28 = v28 + 1;
                } else {
                    break;
                }
            }
        continue_b35:
            v25 = v26 - 1;
            local_90 = v25;
            if (v26 != 1) {
                v24 = v24 + ((int64_t)(v1 << 1) << 1);
                v26 = v25;
            } else {
                break;
            }
        }
    }
    v37 = v23 + ((uint64_t)(v5 + v22) << 1);
    local_9c = v37;
    if (v21) {
        v38 = 0;
    } else {
        v39 = (void *)(a1->f0x2c_64 + 2);
        v40 = (void *)a1->f0xc_64;
        v38 = 0;
        v41 = (uint32_t)v17;
        do {
            v42 = *(uint16_u *)v39;
            if (v1 < 1) {
                v43 = 0;
                goto continue_b43;
            }
            v44 = 0;
            v43 = 0;
            while (*(uint16_u *)(v40 + (v44 << 1)) != v18) {
                v43 = v43 + 1;
                v44 = v44 + 1;
                if (v44 >= v1) break;
            }
        continue_b43:
            v38 = (uint32_t)v38 + (v42 - v43);
            v39 = v39 + 8;
            v40 = v40 + ((int64_t)(v1 << 1) << 1);
            v41 = v41 - 1;
        } while (v41 != 0);
    }
    v45 = (uint32_t)(((uint64_t)(uint32_t)v17 << 3) + 3) & 0xfffffffc;
    v46 = (uint32_t)((v17 << 5) + 3) & 0xfffffffc;
    v47 = (uint32_t)(((uint64_t)(v37 * 3) << 2) + 3) & 0xfffffffc;
    v48 = ((v19 << 5) + 3) & 0xfffffffc;
    v49 = a1->f0x48_32;
    v50 = (uint32_t)(((uint64_t)(uint32_t)(v38 * 3) << 2) + 3) & 0xfffffffc;
    *(uint32_u *)local_78 = v50;
    v51 = (uint32_t)(((uint64_t)(v20 * 3) << 2) + 3) & 0xfffffffc;
    v52 = (uint32_t)((v49 << 2) + 3) & 0xfffffffc;
    *(uint32_u *)local_70 = v52;
    v53 = (((v6 << 5) + 3) & 0xfffffffc) + v46 + v52 + (v50 + 96) + v45 + v47 + v48 + v51;
    local_a8 = v53;
    v54 = (struct s_140f905c0_32 *)sub_14038f5c0((uint32_t)v53) /* likely */;
    local_80 = (uint64_t)v54;
    if (v54 != NULL) {
        memset(v54, 0, (int64_t)v53) /* likely */;
        v54->f0x0_32 = 0x444e4156;
        v55 = (void *)v54 + 96;
        v54->f0x4_32 = 4;
        v56 = v55 + v51;
        v57 = v47 + (v48 + (uint64_t)v56);
        v58 = (void *)(v57 + v45);
        v59 = v58 + *(int32_u *)local_78;
        v60 = *(int32_u *)local_70;
        *(ptr_u *)local_78 = v59;
        v61 = v59 + v60;
        *(ptr_u *)local_70 = v61;
        v54->f0x8_32 = a1->f0x7c_32;
        v54->f0xc_32 = a1->f0x80_32;
        v54->f0x10_32 = a1->f0x78_32;
        v54->f0x14_32 = v19;
        v54->f0x18_32 = v20;
        v54->f0x1c_32 = v37;
        v54->f0x44_32 = a1->f0x84_32;
        v54->f0x48_32 = a1->f0x88_32;
        v54->f0x4c_32 = a1->f0x8c_32;
        v54->f0x50_32 = a1->f0x90_32;
        v54->f0x54_32 = a1->f0x94_32;
        v54->f0x58_32 = a1->f0x98_32;
        v54->f0x20_32 = a1->f0x24_32;
        v54->f0x24_32 = v38;
        v54->f0x28_32 = a1->f0x48_32;
        v54->f0x5c_f32 = 1.0f / a1->f0xa8_f32;
        v54->f0x34_32 = a1->f0x24_32;
        v54->f0x38_32 = a1->f0x9c_32;
        v54->f0x3c_32 = a1->f0xa0_32;
        v54->f0x40_32 = a1->f0xa4_32;
        v54->f0x30_32 = v6;
        v54->f0x2c_32 = a1->f0x24_32 << 1;
        v62 = a1->f0x8_32;
        v63 = a1->f0x24_32;
        if (v62 >= 1) {
            v64 = 0;
            v65 = 0;
            v66 = (void *)v54 + 104;
            do {
                v67 = v64 + 1;
                v68 = v65 + a1->f0x0_64;
                *(float_u *)(v66 - 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)v68)) * a1->f0xa8_f32 + a1->f0x84_f32;
                *(float_u *)(v66 - 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v68 + 2))) * a1->f0xac_f32 + a1->f0x88_f32;
                *(float_u *)v66 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v68 + 4))) * a1->f0xa8_f32 + a1->f0x8c_f32;
                v64 = v67;
                v65 = v65 + 6;
                v66 = v66 + 12;
            } while (v64 < (int32_t)a1->f0x8_32);
        }
        if ((int32_t)a1->f0x74_32 >= 1) {
            v69 = v3;
            v70 = v62 * 3;
            v71 = 0;
            v72 = 0;
            do {
                if (*(uint8_t *)v69 == 255) {
                    v73 = v71 + a1->f0x4c_64;
                    v74 = v55 + ((int64_t)v70 << 2);
                    *(uint32_u *)v74 = *(uint32_u *)v73;
                    *(uint32_u *)(v74 + 4) = *(uint32_u *)(v73 + 4);
                    *(uint32_u *)(v74 + 8) = *(uint32_u *)(v73 + 8);
                    *(uint32_u *)(v74 + 12) = *(uint32_u *)(v73 + 12);
                    *(uint32_u *)(v74 + 16) = *(uint32_u *)(v73 + 16);
                    *(uint32_u *)(v74 + 20) = *(uint32_u *)(v73 + 20);
                    v70 = v70 + 6;
                }
                v75 = v72 + 1;
                v69 = v69 + 2;
                v71 = v71 + 24;
                v72 = v75;
            } while (v72 < (int32_t)a1->f0x74_32);
        }
        v76 = a1->f0xc_64;
        if ((int32_t)a1->f0x24_32 >= 1) {
            v77 = *(uint16_u *)&g_14238f014;
            v78 = v56 + 31;
            v79 = 0;
            v80 = 0;
            do {
                v81 = v78 - 1;
                *(uint8_t *)v81 = 0;
                *(uint16_u *)(v78 - 3) = *(uint16_u *)(a1->f0x14_64 + (v79 << 1));
                *(uint8_t *)v78 = *(uint8_t *)(v79 + a1->f0x1c_64) & 0x3f;
                if (v1 < 1) goto continue_140f90c90;
                v82 = (void *)(v76 + ((int64_t)v1 << 1));
                v83 = 0;
                do {
                    v84 = *(uint16_u *)(v82 + (-(int64_t)v1 << 1));
                    if (v84 == v77) break;
                    *(uint16_u *)(v78 + (((2 - (int64_t)v1) << 1) - v76) + (uint64_t)v82 - 31) = v84;
                    v83 = v83 + 1;
                    *(uint16_u *)(v78 + (((8 - (int64_t)v1) << 1) - v76) + (uint64_t)v82 - 31) = *(uint16_u *)v82 + 1;
                    *(uint8_t *)v81 = *(uint8_t *)v81 + 1;
                    v82 = v82 + 2;
                } while (v83 < v1);
            continue_140f90c90:
                v85 = v80 + 1;
                v78 = v78 + 32;
                v79 = v79 + 1;
                v76 = v76 + ((int64_t)(v1 << 1) << 1);
                v80 = v85;
            } while (v80 < (int32_t)a1->f0x24_32);
        }
        if ((int32_t)a1->f0x74_32 >= 1) {
            v86 = 0;
            v87 = 0;
            v88 = 0;
            do {
                v89 = v86 << 1;
                if (*(uint8_t *)(v3 + v89) == 255) {
                    v90 = ((int64_t)(int32_t)(v87 + v63) << 5) + (uint64_t)v56;
                    v91 = ((uint16_t)v87 << 1) + (uint16_t)v62;
                    *(uint8_t *)(v90 + 30) = 2;
                    *(uint16_u *)(v90 + 4) = v91;
                    *(uint16_u *)(v90 + 6) = v91 + 1;
                    *(uint16_u *)(v90 + 28) = *(uint16_u *)(a1->f0x5c_64 + v89);
                    *(uint8_t *)(v90 + 31) = (*(uint8_t *)(v86 + a1->f0x64_64) & 0x3f) | 0x40;
                    v87 = (uint32_t)v87 + 1;
                }
                v92 = v88 + 1;
                v86 = v86 + 1;
                v88 = v92;
            } while (v88 < (int32_t)a1->f0x74_32);
        }
        if ((int32_t)a1->f0xb0_32 >= 1 && (int32_t)a1->f0x24_32 >= 1) {
            v93 = v56 + 30;
            v94 = 0;
            v95 = 0;
            do {
                if (*(uint8_t *)v93 == 0) goto continue_b87;
                v96 = v93 - 14;
                v97 = 0;
                v98 = 3;
                do {
                    v99 = v97 + 1;
                    v100 = (void *)a1->f0x0_64;
                    v101 = a1->f0xb0_32;
                    v102 = v100 + (uint64_t)*(uint16_u *)(v96 - 12) * 6;
                    v103 = *(uint16_u *)v102;
                    v104 = *(uint16_u *)(v93 + ((v99 < *(uint8_t *)v93 ? v98 : 2) << 1) - 30);
                    if (v103 != v101 || *(uint16_u *)(v100 + v104 * 6) != v101) {
                        v105 = *(uint16_u *)(v102 + 4);
                        if (v105 != v101 || *(uint16_u *)(v100 + v104 * 6 + 4) != v101) {
                            if (v103 != 0 || *(uint16_u *)(v100 + v104 * 6) != v103) {
                                if (v105 == 0 && *(uint16_u *)(v100 + v104 * 6 + 4) == v105) {
                                    *(uint16_u *)v96 = 0x8006;
                                }
                            } else {
                                *(uint16_u *)v96 = 0x8004;
                            }
                        } else {
                            *(uint16_u *)v96 = 0x8002;
                        }
                    } else {
                        *(uint16_u *)v96 = 0x8000;
                    }
                    v96 = v96 + 2;
                    v97 = v99;
                    v98 = v98 + 1;
                } while (v97 < *(uint8_t *)v93);
                v94 = v95;
            continue_b87:
                v95 = v94 + 1;
                v93 = v93 + 32;
                v94 = v95;
            } while (v94 < (int32_t)a1->f0x24_32);
        }
        if ((int32_t)a1->f0x24_32 >= 1) {
            v106 = v56 + 30;
            v107 = 0;
            v108 = 0;
            v109 = 0;
            do {
                v110 = *(uint8_t *)v106;
                v111 = v107 + a1->f0x2c_64;
                v112 = *(uint16_u *)(v111 + 2);
                v113 = *(uint16_u *)v111;
                v114 = (void *)(v57 + v107);
                *(uint16_u *)v114 = v108;
                v115 = v112 - v110;
                *(uint16_u *)(v114 + 2) = v115;
                *(uint16_u *)(v114 + 4) = *(uint16_u *)(v107 + a1->f0x2c_64 + 4);
                *(uint16_u *)(v114 + 6) = *(uint16_u *)(v107 + a1->f0x2c_64 + 6);
                if (v112 != (uint32_t)v110) {
                    memcpy(v58 + (uint64_t)v108 * 12, a1->f0x34_64 + (v110 + v113) * 12, (int64_t)(int32_t)(v112 - (uint32_t)v110) * 12, v110) /* likely */;
                    v108 = v108 + v115;
                }
                v116 = v109 + 1;
                v106 = v106 + 32;
                v107 = v107 + 8;
                v109 = v116;
            } while (v109 < (int32_t)a1->f0x24_32);
        }
        memcpy(*(uint64_u *)local_78, a1->f0x40_64, (int64_t)(int32_t)a1->f0x48_32 << 2) /* likely */;
        v117 = a1->f0x24_32;
        sub_140f90390(a1->f0x0_64, (uint8_t)a1->f0x8_32, a1->f0xc_64, v117, v1, a1->f0xa8_32, a1->f0xac_32, v117 << 1, *(uint64_u *)local_70);
        if ((int32_t)a1->f0x74_32 >= 1) {
            v118 = 0;
            v119 = 0;
            v120 = 0;
            v121 = 0;
            do {
                v122 = v3 + (v118 << 1);
                if (*(uint8_t *)v122 == 255) {
                    v123 = ((int64_t)(int32_t)v119 << 5) + (v46 + (uint64_t)v61);
                    *(uint16_u *)(v123 + 28) = v119 + v63;
                    v124 = v120 + a1->f0x4c_64;
                    *(uint32_u *)v123 = *(uint32_u *)v124;
                    *(uint32_u *)(v123 + 4) = *(uint32_u *)(v124 + 4);
                    *(uint32_u *)(v123 + 8) = *(uint32_u *)(v124 + 8);
                    *(uint32_u *)(v123 + 12) = *(uint32_u *)(v124 + 12);
                    *(uint32_u *)(v123 + 16) = *(uint32_u *)(v124 + 16);
                    *(uint32_u *)(v123 + 20) = *(uint32_u *)(v124 + 20);
                    *(uint32_u *)(v123 + 24) = *(uint32_u *)(a1->f0x54_64 + (v118 << 2));
                    *(uint8_t *)(v123 + 30) = *(uint8_t *)(v118 + a1->f0x6c_64) != 0;
                    *(uint8_t *)(v123 + 31) = *(uint8_t *)(v122 + 1);
                    v119 = (uint32_t)v119 + 1;
                }
                v125 = v121 + 1;
                v118 = v118 + 1;
                v120 = v120 + 24;
                v121 = v125;
            } while (v121 < (int32_t)a1->f0x74_32);
        }
        sub_14038f780();
        *(ptr_u *)a2 = v54;
        *(uint32_u *)a3 = v53;
        v126 = 1;
    } else {
        sub_14038f780();
        v126 = 0;
    }
    return v126;
}
