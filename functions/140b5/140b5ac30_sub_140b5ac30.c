/* sub_140b5ac30 @ 0x140b5ac30
 * 2730 bytes, 66 blocks, 560 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5ac6b sub_140b587a0
 *   0x140b5af81 sub_140702670
 *   0x140b5af93 sub_140702670
 * structure: 37 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b5ac30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0xe4_32, f0xe8_32, f0xec_32, f0xf8_32, f0x110_64, f0x118_32, f0x120_64, f0x130_64, f0x138_32, f0x140_32, f0x160_32, f0x164_32, f0x168_32, f0x16c_32, f0x18c_32, … (19 in all) */

struct s_140b5ac30_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x10c[372];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[40];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[12];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5ac30_32) == 704, "");

// 0x140b5ac30 sub_140b5ac30 (2730 bytes)
// likely: the result (heuristic)
int32_t sub_140b5ac30(struct class_141d55638 *a1)
{
    uint128_t v1, v6, v9, v10, v12, v13, v23, v32, v46, v59;
    uint64_t v2, v19, v34, v39, v41, v44, v47, v50, v53, v57, v60, v63, v65, v66, v67, v68, v78, v79,
        v90, v91, v94, v95, v98, v99, v109, v111, v122, v123;
    void *v3, *v7, *v8, *v35, *v56, *v71, *v73, *v76, *v101, *v104, *v107;
    uint32_t v4, v5, v20, v21, v22, v27, v29, v31, v33, v40, v52, v70, v92, v100, v125;
    float v11, v15, v18, v26, v28, v37, v43, v45, v55, v58, v64, v72, v74, v75, v77, v80, v81, v82, v83,
        v84, v86, v87, v88, v89, v102, v103, v105, v106, v108, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121;
    bool v14, v24, v38, v62;
    int32_t v16, v17, v25, v30, v42, v48, v49, v54, v61, v69, v93, v96, v97, v124;
    struct s_140b5ac30_32 *v36, *v85, *v110;
    int64_t v51;
    uint8_t local_100[20];

    sub_140b587a0(a1, a1->f0x1c8_64);
    *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x12c0_32 << 3) + 4804) = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3) + 336);
    v1 = a1->f0x164_32;
    v2 = (int32_t)a1->f0x12c0_32;
    v3 = (void *)a1 + ((int64_t)(int32_t)a1->f0xe4_32 << 3);
    v4 = *(uint32_u *)(v3 + 336);
    v5 = *(uint32_u *)(v3 + 340);
    v6 = v_sitof32x4((uint128_t)a1->f0x160_32);
    v7 = (void *)a1 + v2 * 12;
    *(uint32_u *)&local_100[8] = *(uint32_u *)(v7 + 36);
    v8 = v7 + 28;
    v9 = v_sitof32x4((uint128_t)v4);
    v10 = v_sitof32x4((uint128_t)v5);
    v11 = as_f32((uint32_t)v_sitof32x4(v1));
    *(uint64_u *)local_100 = *(uint64_u *)v8;
    if (a1->f0x10_32 == 0) {
        v12 = *(uint32_u *)local_100;
        v13 = *(uint32_u *)&local_100[4];
    } else {
        v12 = (uint128_t)*(uint32_u *)v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = (uint128_t)*(uint32_u *)(v7 + 32) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v14 = !(as_f32((uint32_t)v12) > 0.0f);
    if (v14) {
        v15 = as_f32((uint32_t)v9) / as_f32((uint32_t)v6);
        v16 = 0;
        v17 = 1;
        v18 = 1.0f / as_f32((uint32_t)v6);
        v19 = 1;
        v20 = 1;
        v21 = 1;
    } else {
        v22 = a1->f0xe8_32;
        v21 = v22 - 1;
        v23 = v_sitof32x4((uint128_t)(v4 + v22));
        v15 = as_f32((uint32_t)v23) / as_f32((uint32_t)v6);
        v16 = v22;
        v17 = 0xffffffff;
        v18 = -1.0f / as_f32((uint32_t)v6);
        v19 = v21;
        v20 = 0xffffffff;
    }
    v24 = !(as_f32((uint32_t)v13) > 0.0f);
    if (v24) {
        v25 = 0;
        v26 = as_f32((uint32_t)v10) / v11;
        v27 = 1;
        v28 = 1.0f / v11;
        v29 = 1;
        v30 = 1;
    } else {
        v31 = a1->f0xec_32;
        v32 = v_sitof32x4((uint128_t)(v5 + v31));
        v25 = v31;
        v26 = as_f32((uint32_t)v32) / v11;
        v27 = 0xffffffff;
        v28 = -1.0f / v11;
        v29 = 0xffffffff;
        v30 = v31 - 1;
    }
    if (v14) {
        if (v24) {
            v33 = 0;
        } else {
            v33 = 1;
        }
    } else if (v24) {
        v33 = 1;
    } else {
        v33 = 0;
    }
    *(uint32_u *)((void *)a1 + (v2 << 2) + 8) = v33;
    v34 = (int32_t)a1->f0xe4_32;
    *(uint64_u *)&local_100[12] = 0;
    v35 = *(ptr_u *)((void *)a1 + (v34 << 3) + 208);
    v36 = (struct s_140b5ac30_32 *)a1->f0x130_64;
    if ((v36->f0x280_32 & 0x100) == 0 || a1->f0x140_32 == 0) {
        v37 = 0.0f;
    } else {
        v37 = as_f32(v36->f0x2ac_32);
    }
    v38 = !(as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32((uint32_t)(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    if (v38) {
        v39 = (uint64_t)a1 + ((int64_t)(int32_t)a1->f0x12c0_32 << 2) + 8;
        *(uint32_u *)v39 = *(uint32_u *)v39 == 0;
        if (v16 >= 0) {
            v40 = *(uint32_u *)&local_100[16];
            v41 = 0;
            for (;;) {
                if (v16 > (int32_t)a1->f0xe8_32) break;
                *(float_u *)&local_100[4] = v15;
                *(float_u *)&local_100[8] = v26;
                if (v25 < 0) goto continue_b50;
                v42 = v25;
                v43 = v26;
                v44 = v41 * 20;
                do {
                    if (v42 > (int32_t)a1->f0xec_32) break;
                    v41 = v41 + 1;
                    v45 = v43 + v28;
                    v46 = insert128(*(uint128_u *)local_100, as_u32(v37 * *(float_u *)(v35 + ((int64_t)(int32_t)(v42 * a1->f0x18c_32 + v16) << 2))), 0, 32);
                    v47 = a1->f0x1c0_64 + v44;
                    *(uint128_u *)v47 = v46;
                    *(uint32_u *)(v47 + 16) = v40;
                    v48 = v42 + v27;
                    *(uint128_u *)local_100 = v46;
                    *(float_u *)&local_100[8] = v45;
                    v42 = v48;
                    v43 = v45;
                    v44 = v44 + 20;
                } while (v42 > -1);
            continue_b50:
                v49 = v16 + v17;
                if (v49 <= -1) break;
                v16 = v49;
                v15 = v15 + v18;
            }
        }
    } else if (v25 >= 0) {
        v50 = 0;
        do {
            if (v25 > (int32_t)a1->f0xec_32) break;
            *(float_u *)&local_100[4] = v15;
            *(float_u *)&local_100[8] = v26;
            v51 = v16;
            if (v16 < 0) goto continue_b25;
            v52 = *(uint32_u *)&local_100[16];
            v53 = v17;
            v54 = v16;
            v55 = v15;
            v56 = v35 + (((int32_t)(v25 * a1->f0x18c_32) + v51) << 2);
            v57 = v50 * 20;
            do {
                if (v54 > (int32_t)a1->f0xe8_32) break;
                v58 = v55 + v18;
                v50 = v50 + 1;
                v59 = insert128(*(uint128_u *)local_100, as_u32(v37 * *(float_u *)v56), 0, 32);
                v60 = a1->f0x1c0_64 + v57;
                *(uint128_u *)v60 = v59;
                *(uint32_u *)(v60 + 16) = v52;
                v51 = v51 + v53;
                *(uint128_u *)local_100 = v59;
                *(float_u *)&local_100[4] = v58;
                v54 = v54 + v17;
                v55 = v58;
                v56 = v56 + (v53 << 2);
                v57 = v57 + 20;
            } while (v51 > -1);
            v27 = v29;
            v19 = v21;
        continue_b25:
            v61 = v25 + v27;
            v25 = v61;
            v26 = v26 + v28;
        } while (v25 > -1);
    }
    v62 = (*(uint32_u *)(a1->f0x130_64 + 640) & 0x10) == 0;
    if (!v62) {
        if (a1->f0x118_32 == 0) {
            sub_140702670((void *)a1 + 272, a1->f0x138_32);
            sub_140702670((void *)a1 + 288, a1->f0x138_32);
        }
    }
    v63 = (int32_t)a1->f0x12c0_32;
    v64 = v37 * *(float_u *)(a1->f0x130_64 + 700) / a1->f0xf8_f32;
    if (v38) {
        *(uint32_u *)((void *)a1 + (v63 << 2) + 20) = 0;
        if ((int32_t)v19 < 1) {
            return 1;
        }
        v65 = (int32_t)(a1->f0xec_32 + 2);
        do {
            if ((int32_t)v19 >= (int32_t)a1->f0xe8_32) break;
            if (v30 < 1) goto continue_b62;
            v66 = (uint32_t)(v30 - 1);
            v67 = v65 * 20;
            v68 = v65 * 12;
            do {
                v69 = v66 + 1;
                if (v69 >= (int32_t)a1->f0xec_32) break;
                v70 = a1->f0x18c_32;
                v71 = v35 + ((int64_t)(int32_t)(v70 * (uint32_t)v66 + (uint32_t)v19) << 2);
                v72 = *(float_u *)(v71 + 4);
                v73 = v35 + ((int64_t)(int32_t)((uint32_t)(v66 + 2) * v70 + (uint32_t)v19) << 2);
                v74 = *(float_u *)(v73 - 4);
                v75 = *(float_u *)(v73 + 4) - *(float_u *)(v71 - 4);
                v76 = v35 + ((int64_t)(int32_t)(v19 + v70 * v69) << 2);
                v77 = v75 + v72 - v74 + *(float_u *)(v76 + 4) - *(float_u *)(v76 - 4);
                v78 = a1->f0x1c0_64 + v67;
                *(float_u *)(v78 + 16) = v75 + v74 - v72 + *(float_u *)v73 - *(float_u *)v71;
                *(float_u *)(v78 + 12) = v77;
                if (!v62) {
                    v79 = v67 + a1->f0x1c0_64;
                    v80 = v64 * *(float_u *)(v79 + 16);
                    v81 = v64 * *(float_u *)(v79 + 12);
                    v82 = (*(float_u *)(v79 + 4) - 0.5f) * a1->f0x168_f32;
                    v83 = (*(float_u *)(v79 + 8) - 0.5f) * a1->f0x16c_f32;
                    v84 = v37 * *(float_u *)(v35 + ((int64_t)(int32_t)(v19 + v69 * a1->f0x18c_32) << 2));
                    v85 = (struct s_140b5ac30_32 *)a1->f0x130_64;
                    v86 = v80 * 0.0f - v81 * 6.0f;
                    v87 = v81 * 0.0f - v80 * 6.0f;
                    v88 = 1.0f / f32_sqrt(v87 * v87 + v86 * v86 + 1296.0f);
                    v89 = v83 * v85->f0xe8_f32 + v82 * v85->f0xd8_f32 + v84 * v85->f0xf8_f32 + v85->f0x108_f32;
                    v90 = a1->f0x110_64 + v68;
                    *(float_u *)v90 = v83 * v85->f0xe0_f32 + v82 * v85->f0xd0_f32 + v84 * v85->f0xf0_f32 + v85->f0x100_f32;
                    *(float_u *)((void *)v90 + 4) = v83 * v85->f0xe4_f32 + v82 * v85->f0xd4_f32 + v84 * v85->f0xf4_f32 + v85->f0x104_f32;
                    *(float_u *)(v90 + 8) = v89;
                    v91 = a1->f0x120_64 + v68;
                    *(float_u *)v91 = v88 * v86;
                    *(float_u *)(v91 + 4) = v88 * v87;
                    *(float_u *)(v91 + 8) = v88 * 36.0f;
                }
                v92 = (uint32_t)v66 + v27;
                v65 = v65 + 1;
                v66 = v92;
                v67 = v67 + 20;
                v68 = v68 + 12;
            } while ((int32_t)(v92 + 1) > 0);
            v17 = v20;
        continue_b62:
            v93 = (uint32_t)v19 + v17;
            v19 = (uint32_t)v93;
            v65 = v65 + 2;
        } while (v93 > 0);
    } else {
        *(uint32_u *)((void *)a1 + (v63 << 2) + 20) = 1;
        if (v30 < 1) {
            return 1;
        }
        v94 = (uint32_t)(v30 - 1);
        v95 = (int32_t)(a1->f0xe8_32 + 2);
        do {
            v96 = v94 + 1;
            if (v96 >= (int32_t)a1->f0xec_32) {
                return 1;
            }
            if ((int32_t)v19 < 1) goto continue_b41;
            v97 = v19;
            v98 = v95 * 20;
            v99 = v95 * 12;
            do {
                if (v97 >= (int32_t)a1->f0xe8_32) break;
                v100 = a1->f0x18c_32;
                v101 = v35 + ((int64_t)(int32_t)((uint32_t)v94 * v100 + v97) << 2);
                v102 = *(float_u *)(v101 + 4);
                v103 = *(float_u *)v101;
                v104 = v35 + ((int64_t)(int32_t)((uint32_t)(v94 + 2) * v100 + v97) << 2);
                v105 = *(float_u *)(v104 - 4);
                v106 = *(float_u *)(v104 + 4) - *(float_u *)(v101 - 4);
                v107 = v35 + ((int64_t)(int32_t)(v96 * v100 + v97) << 2);
                v108 = v105 + v106 - v102 + *(float_u *)v104;
                v109 = v98 + a1->f0x1c0_64;
                *(float_u *)(v109 + 12) = v102 + v106 - v105 + *(float_u *)(v107 + 4) - *(float_u *)(v107 - 4);
                *(float_u *)(v109 + 16) = v108 - v103;
                if (!v62) {
                    v110 = (struct s_140b5ac30_32 *)a1->f0x130_64;
                    v111 = v98 + a1->f0x1c0_64;
                    v112 = v64 * *(float_u *)(v111 + 16);
                    v113 = v64 * *(float_u *)(v111 + 12);
                    v114 = (*(float_u *)(v111 + 8) - 0.5f) * a1->f0x16c_f32;
                    v115 = (*(float_u *)(v111 + 4) - 0.5f) * a1->f0x168_f32;
                    v116 = v112 * 0.0f - v113 * 6.0f;
                    v117 = v37 * *(float_u *)(v35 + ((int64_t)(int32_t)(v96 * a1->f0x18c_32 + v97) << 2));
                    v118 = v113 * 0.0f - v112 * 6.0f;
                    v119 = v114 * v110->f0xe4_f32 + v115 * v110->f0xd4_f32 + v117 * v110->f0xf4_f32 + v110->f0x104_f32;
                    v120 = 1.0f / f32_sqrt(v118 * v118 + v116 * v116 + 1296.0f);
                    v121 = v114 * v110->f0xe8_f32 + v115 * v110->f0xd8_f32 + v117 * v110->f0xf8_f32 + v110->f0x108_f32;
                    v122 = a1->f0x110_64 + v99;
                    *(float_u *)v122 = v114 * v110->f0xe0_f32 + v115 * v110->f0xd0_f32 + v117 * v110->f0xf0_f32 + v110->f0x100_f32;
                    *(float_u *)(v122 + 4) = v119;
                    *(float_u *)(v122 + 8) = v121;
                    v123 = a1->f0x120_64 + v99;
                    *(float_u *)v123 = v120 * v116;
                    *(float_u *)(v123 + 4) = v120 * v118;
                    *(float_u *)(v123 + 8) = v120 * 36.0f;
                }
                v95 = v95 + 1;
                v124 = v97 + v17;
                v97 = v124;
                v98 = v98 + 20;
                v99 = v99 + 12;
            } while (v97 > 0);
            v27 = v29;
            v19 = v21;
        continue_b41:
            v125 = (uint32_t)v94 + v27;
            v94 = v125;
            v95 = v95 + 2;
        } while ((int32_t)(v125 + 1) > 0);
    }
    return 1;
}
