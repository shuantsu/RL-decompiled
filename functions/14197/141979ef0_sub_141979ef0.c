/* sub_141979ef0 @ 0x141979ef0
 * 1861 bytes, 16 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141979f49 sub_141958dd0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141979ef0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141979ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141979ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979ef0_0) == 2, "");

struct s_141979ef0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979ef0_32) == 56, "");

struct s_141979ef0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979ef0_33) == 96, "");

struct s_141979ef0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979ef0_34) == 96, "");

// 0x141979ef0 sub_141979ef0 (1861 bytes)
// likely: the result (heuristic)
__regs_t sub_141979ef0(struct s_141979ef0_0 *a1)
{
    uint64_t v1, v3;
    struct s_141979ef0_32 *v2;
    void *v4, *v19, *v25, *v27, *v38, *v41, *v46, *v48, *v65, *v70, *v73, *v83;
    struct s_141979ef0_33 *v5, *v102, *v110;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v42, v43, v44, v45, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v66, v67, v68, v69, v71, v72, v74, v75,
        v76, v77, v78, v80, v81, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117,
        v118, v119;
    struct s_141979ef0_34 *v47, *v84, *v92;
    uint128_t v60, v79, v82;
    uint32_t local_c8;
    uint32_t local_c4;

    v1 = (uint64_t)a1->f0x1_8 + 1;
    v2 = (void *)a1 + 88;
    v3 = v1;
    do {
        sub_141958dd0((void *)v2 - 88);
        v4 = (void *)v2 - 72;
        v5 = *(ptr_u *)v4;
        v6 = v2->f0x0_f32;
        v7 = v2->f0x4_f32;
        v8 = *(float_u *)((void *)v2 - 4);
        v9 = *(float_u *)((void *)v2 - 8);
        v10 = v6 + v6;
        v11 = v9 + v9;
        v12 = v8 + v8;
        v13 = v6 * v10;
        v14 = v6 * v11;
        v15 = v9 * v11;
        v16 = v8 * v11;
        v17 = v7 * v11;
        v18 = v7 * v10;
        v19 = (void *)v2 - 40;
        v20 = *(float_u *)v19;
        v21 = v8 * v12;
        v22 = v7 * v12;
        v23 = v6 * v12;
        v24 = v18 + v16;
        v25 = (void *)v2 - 32;
        v26 = *(float_u *)v25;
        v27 = (void *)v2 - 52;
        v28 = *(float_u *)v27;
        v29 = v14 - v22;
        v30 = v16 - v18;
        v31 = 1.0f - (v13 + v15);
        v32 = 1.0f - (v13 + v21);
        v33 = v20 * v5->f0x14_f32;
        v34 = v23 + v17;
        v35 = v23 - v17;
        v36 = v22 + v14;
        v37 = v26 * v5->f0x14_f32;
        v38 = (void *)v2 - 48;
        v39 = *(float_u *)v38;
        v40 = 1.0f - (v21 + v15);
        v41 = (void *)v2 - 36;
        v42 = *(float_u *)v41;
        v43 = v20 * v5->f0x18_f32 - v26 * v5->f0x10_f32 + v5->f0x4_f32;
        local_c4 = as_u32(v40);
        v44 = v37 - v42 * v5->f0x18_f32 + v5->f0x0_f32;
        v45 = v42 * v5->f0x10_f32 - v33 + v5->f0x8_f32;
        v46 = (void *)v2 - 80;
        v47 = *(ptr_u *)v46;
        local_c8 = as_u32(v44);
        v48 = (void *)v2 - 56;
        v49 = *(float_u *)v48;
        v50 = v2->f0x24_f32;
        v51 = v28 * v47->f0x10_f32 - v49 * v47->f0x14_f32 + v47->f0x8_f32 - v45;
        v52 = v49 * v47->f0x18_f32 - v39 * v47->f0x10_f32 + v47->f0x4_f32 - v43;
        v53 = v39 * v47->f0x14_f32 - v28 * v47->f0x18_f32 + v47->f0x0_f32 - v44;
        v54 = v2->f0x2c_f32;
        v55 = (v2->f0x34_f32 - (v24 * v52 + v32 * v53 + v29 * v51)) * v2->f0x8_f32 - v2->f0x18_f32;
        v56 = v50 + v55;
        if (!(v56 > v54)) {
            v57 = v2->f0x30_f32;
            if (v56 >= v57) {
                v2->f0x24_f32 = v56;
            } else {
                v2->f0x24_f32 = v57;
                v55 = v57 - v50;
            }
        } else {
            v2->f0x24_f32 = v54;
            v55 = v54 - v50;
        }
        v58 = v2->f0x24_f32;
        v59 = v32 * v55;
        v60 = insert128(0x3f800000, as_u32(v59), 0, 32);
        v61 = v24 * v55;
        v62 = v29 * v55;
        if (v58 > 0.0f) {
            v63 = *(float_u *)((void *)v2 - 44);
            if (f32_lessgreater(v63, 0.0f) || f32_lessgreater(0.0f, *(float_u *)((void *)v2 - 12))) {
                v64 = v58 * v63;
                v65 = (void *)v2 - 24;
                v66 = *(float_u *)v65;
                v67 = as_f32(as_u32((v31 * v52 + v30 * v53 + v34 * v51) * v2->f0xc_f32) ^ 0x80000000) - v2->f0x1c_f32;
                v68 = as_f32(as_u32((v35 * v52 + v36 * v53 + v40 * v51) * v2->f0x10_f32) ^ 0x80000000) - v2->f0x20_f32;
                v69 = v30 * v67 + v36 * v68;
                v70 = (void *)v2 - 16;
                v71 = v34 * v67 + v40 * v68;
                v72 = v31 * v67 + v35 * v68;
                v73 = (void *)v2 - 20;
                v74 = *(float_u *)v73;
                v75 = v66 + v69;
                v76 = *(float_u *)v70 + v71;
                v77 = v74 + v72;
                v78 = v77 * v77 + v75 * v75 + v76 * v76;
                if (!(v78 > v64 * v64)) {
                    v79 = (uint128_t)as_u32(v69);
                } else {
                    v80 = v58 * *(float_u *)((void *)v2 - 12) / f32_sqrt(v78);
                    v75 = v75 * v80;
                    v77 = v77 * v80;
                    v76 = v76 * v80;
                    v79 = (uint128_t)as_u32(v75 - v66);
                    v72 = v77 - v74;
                    v71 = v76 - *(float_u *)v70;
                }
                *(float_u *)v65 = v75;
                *(float_u *)v73 = v77;
                *(float_u *)v70 = v76;
                v61 = v72 + v61;
                v60 = insert128(v79, as_u32(as_f32((uint32_t)v79) + v59), 0, 32);
                v62 = v71 + v62;
            }
        }
        v81 = as_f32((uint32_t)v60) * as_f32((uint32_t)v60);
        if (!f32_lessgreater(v61 * v61 + v81 + v62 * v62, 0.0f)) {
            v82 = insert128(v60, as_u32(v81), 0, 32);
        } else {
            v83 = (void *)v2 - 86;
            v84 = *(ptr_u *)v46;
            v85 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v83 >> 4) & 1)));
            v86 = v61 * v85;
            v87 = v62 * v85;
            v88 = as_f32((uint32_t)v60) * v85;
            v89 = v84->f0x2c_f32;
            v90 = v87 * v89 + v84->f0x8_f32;
            v91 = v88 * v89 + v84->f0x0_f32;
            v84->f0x4_f32 = v86 * v89 + v84->f0x4_f32;
            v84->f0x8_f32 = v90;
            v84->f0x0_f32 = v91;
            v92 = *(ptr_u *)v46;
            v93 = *(float_u *)v38;
            v94 = *(float_u *)v48;
            v95 = *(float_u *)v27;
            v96 = v95 * v87 - v93 * v86;
            v97 = v94 * v86 - v95 * v88;
            v98 = v93 * v88 - v94 * v87;
            v99 = v97 * v92->f0x5c_f32 + (v96 * v92->f0x44_f32 + v98 * v92->f0x50_f32);
            v100 = v97 * v92->f0x58_f32 + (v96 * v92->f0x40_f32 + v98 * v92->f0x4c_f32) + v92->f0x14_f32;
            v92->f0x10_f32 = v97 * v92->f0x54_f32 + (v96 * v92->f0x3c_f32 + v98 * v92->f0x48_f32) + v92->f0x10_f32;
            v101 = v99 + v92->f0x18_f32;
            v92->f0x14_f32 = v100;
            v92->f0x18_f32 = v101;
            v102 = *(ptr_u *)v4;
            v103 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v83 >> 5) & 1)));
            v104 = as_f32((uint32_t)v60) * v103;
            v105 = v61 * v103;
            v106 = v62 * v103;
            v107 = v102->f0x2c_f32;
            v108 = v102->f0x4_f32 - v105 * v107;
            v102->f0x0_f32 = v102->f0x0_f32 - v104 * v107;
            v109 = v102->f0x8_f32;
            v102->f0x4_f32 = v108;
            v102->f0x8_f32 = v109 - v106 * v107;
            v110 = *(ptr_u *)v4;
            v111 = *(float_u *)v25;
            v112 = *(float_u *)v19;
            v113 = *(float_u *)v41;
            v114 = v113 * v106 - v111 * v105;
            v115 = v112 * v105 - v113 * v104;
            v116 = v111 * v104 - v112 * v106;
            v117 = v114 * v110->f0x44_f32 + v116 * v110->f0x50_f32 + v115 * v110->f0x5c_f32;
            v118 = v110->f0x14_f32 - (v114 * v110->f0x40_f32 + v116 * v110->f0x4c_f32 + v115 * v110->f0x58_f32);
            v110->f0x10_f32 = v110->f0x10_f32 - (v114 * v110->f0x3c_f32 + v116 * v110->f0x48_f32 + v115 * v110->f0x54_f32);
            v119 = v110->f0x18_f32 - v117;
            v110->f0x14_f32 = v118;
            v110->f0x18_f32 = v119;
            v82 = (uint128_t)as_u32(v119);
        }
        v2 = (void *)v2 + 144;
        v3 = v3 - 1;
    } while (v3 != 0);
    return __regs(/*rax*/ (uint32_t)(v1 * 9) << 4, /*xmm0*/ v82);
}
