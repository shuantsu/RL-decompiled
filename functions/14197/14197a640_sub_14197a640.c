/* sub_14197a640 @ 0x14197a640
 * 1973 bytes, 20 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197a699 sub_141958dd0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14197a640(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197a640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197a640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197a640_0) == 2, "");

struct s_14197a640_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197a640_32) == 56, "");

struct s_14197a640_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197a640_33) == 96, "");

struct s_14197a640_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14197a640_34) == 96, "");

// 0x14197a640 sub_14197a640 (1973 bytes)
// likely: the result (heuristic)
__regs_t sub_14197a640(struct s_14197a640_0 *a1)
{
    uint64_t v1, v3;
    struct s_14197a640_32 *v2;
    void *v4, *v19, *v26, *v36, *v38, *v40, *v45, *v48, *v63, *v64, *v66, *v68, *v87;
    struct s_14197a640_33 *v5, *v106, *v114;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v37, v39, v41, v42, v43, v44, v47, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v61, v62, v65, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v113, v115, v116, v117,
        v118, v119, v120, v121, v122;
    struct s_14197a640_34 *v46, *v88, *v96;
    uint128_t v60, v86;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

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
        v19 = (void *)v2 - 32;
        v20 = *(float_u *)v19;
        v21 = v8 * v12;
        v22 = v7 * v12;
        v23 = v6 * v12;
        v24 = v18 + v16;
        v25 = v5->f0x14_f32;
        v26 = (void *)v2 - 52;
        v27 = *(float_u *)v26;
        v28 = v14 - v22;
        v29 = v16 - v18;
        v30 = 1.0f - (v13 + v15);
        v31 = 1.0f - (v13 + v21);
        v32 = v23 + v17;
        v33 = v23 - v17;
        v34 = v22 + v14;
        v35 = v5->f0x18_f32;
        v36 = (void *)v2 - 40;
        v37 = 1.0f - (v21 + v15);
        v38 = (void *)v2 - 36;
        v39 = *(float_u *)v38;
        v40 = (void *)v2 - 48;
        v41 = *(float_u *)v40;
        v42 = v39 * v5->f0x10_f32 - v25 * *(float_u *)v36 + v5->f0x8_f32;
        v43 = v20 * v25 - v39 * v35 + v5->f0x0_f32;
        v44 = v35 * *(float_u *)v36 - v20 * v5->f0x10_f32 + v5->f0x4_f32;
        v45 = (void *)v2 - 80;
        v46 = *(ptr_u *)v45;
        v47 = v41 * v46->f0x14_f32 - v27 * v46->f0x18_f32;
        local_c8 = as_u32(v47);
        v48 = (void *)v2 - 56;
        v49 = *(float_u *)v48;
        v50 = v2->f0x24_f32;
        v51 = v47 + v46->f0x0_f32 - v43;
        v52 = v49 * v46->f0x18_f32 - v41 * v46->f0x10_f32 + v46->f0x4_f32 - v44;
        v53 = v27 * v46->f0x10_f32 - v49 * v46->f0x14_f32 + v46->f0x8_f32 - v42;
        v54 = v2->f0x34_f32;
        local_c4 = as_u32(v53);
        v55 = v2->f0x2c_f32;
        v56 = (v54 - (v24 * v52 + v31 * v51 + v28 * v53)) * v2->f0x8_f32 - v2->f0x18_f32;
        v57 = v50 + v56;
        if (!(v57 > v55)) {
            v58 = v2->f0x30_f32;
            if (v57 >= v58) {
                v2->f0x24_f32 = v57;
            } else {
                v2->f0x24_f32 = v58;
                v56 = v58 - v50;
            }
        } else {
            v2->f0x24_f32 = v55;
            v56 = v55 - v50;
        }
        v59 = v31 * v56;
        v60 = insert128(0x3f800000, as_u32(v59), 0, 32);
        v61 = v24 * v56;
        v62 = v28 * v56;
        if (v2->f0x24_f32 > 0.0f) {
            v63 = (void *)v2 - 44;
            if (f32_lessgreater(*(float_u *)v63, 0.0f) || f32_lessgreater(0.0f, *(float_u *)((void *)v2 - 12)) || f32_lessgreater(0.0f, *(float_u *)((void *)v2 - 28)) || f32_lessgreater(0.0f, v2->f0x14_f32)) {
                v64 = (void *)v2 - 20;
                v65 = *(float_u *)v64;
                v66 = (void *)v2 - 16;
                v67 = *(float_u *)v66;
                v68 = (void *)v2 - 24;
                v69 = *(float_u *)v68;
                v70 = as_f32(as_u32((v30 * v52 + v29 * v51 + v32 * v53) * v2->f0xc_f32) ^ 0x80000000) - v2->f0x1c_f32;
                v71 = as_f32(as_u32((v33 * v52 + v34 * v51 + v37 * v53) * v2->f0x10_f32) ^ 0x80000000) - v2->f0x20_f32;
                v72 = v69 * v29 + v65 * v30 + v67 * v32;
                v73 = v2->f0x24_f32;
                v74 = v72 + v70;
                v75 = v73 * *(float_u *)((void *)v2 - 28);
                v76 = v69 * v34 + v65 * v33 + v67 * v37;
                local_c4 = as_u32(v74);
                v77 = as_f32(as_u32(v74) & 0x7fffffff);
                v78 = v73 * *(float_u *)v63;
                local_c8 = as_u32(v75);
                v79 = v76 + v71;
                local_c0 = as_u32(v79);
                if (v77 > v78) {
                    v70 = v73 * *(float_u *)((void *)v2 - 12) / v77 * v74 - v72;
                }
                v80 = as_f32(as_u32(v79) & 0x7fffffff);
                if (v80 > v75) {
                    v71 = v73 * v2->f0x14_f32 / v80 * v79 - v76;
                }
                v81 = v32 * v70 + v37 * v71;
                v82 = v29 * v70 + v34 * v71;
                v83 = v30 * v70 + v33 * v71;
                *(float_u *)v68 = v69 + v82;
                v84 = v81 + *(float_u *)v66;
                *(float_u *)v64 = v83 + *(float_u *)v64;
                *(float_u *)v66 = v84;
                v61 = v83 + v61;
                v60 = (uint128_t)as_u32(v82 + v59);
                v62 = v81 + v62;
            }
        }
        v85 = as_f32((uint32_t)v60) * as_f32((uint32_t)v60);
        if (!f32_lessgreater(v61 * v61 + v85 + v62 * v62, 0.0f)) {
            v86 = insert128(v60, as_u32(v85), 0, 32);
        } else {
            v87 = (void *)v2 - 86;
            v88 = *(ptr_u *)v45;
            v89 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v87 >> 4) & 1)));
            v90 = v61 * v89;
            v91 = v62 * v89;
            v92 = as_f32((uint32_t)v60) * v89;
            v93 = v88->f0x2c_f32;
            v94 = v91 * v93 + v88->f0x8_f32;
            v95 = v92 * v93 + v88->f0x0_f32;
            v88->f0x4_f32 = v90 * v93 + v88->f0x4_f32;
            v88->f0x8_f32 = v94;
            v88->f0x0_f32 = v95;
            v96 = *(ptr_u *)v45;
            v97 = *(float_u *)v40;
            v98 = *(float_u *)v48;
            v99 = *(float_u *)v26;
            v100 = v99 * v91 - v97 * v90;
            v101 = v98 * v90 - v99 * v92;
            v102 = v97 * v92 - v98 * v91;
            v103 = v101 * v96->f0x5c_f32 + (v100 * v96->f0x44_f32 + v102 * v96->f0x50_f32);
            v104 = v101 * v96->f0x58_f32 + (v100 * v96->f0x40_f32 + v102 * v96->f0x4c_f32) + v96->f0x14_f32;
            v96->f0x10_f32 = v101 * v96->f0x54_f32 + (v100 * v96->f0x3c_f32 + v102 * v96->f0x48_f32) + v96->f0x10_f32;
            v105 = v103 + v96->f0x18_f32;
            v96->f0x14_f32 = v104;
            v96->f0x18_f32 = v105;
            v106 = *(ptr_u *)v4;
            v107 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v87 >> 5) & 1)));
            v108 = as_f32((uint32_t)v60) * v107;
            v109 = v61 * v107;
            v110 = v62 * v107;
            v111 = v106->f0x2c_f32;
            v112 = v106->f0x4_f32 - v109 * v111;
            v106->f0x0_f32 = v106->f0x0_f32 - v108 * v111;
            v113 = v106->f0x8_f32;
            v106->f0x4_f32 = v112;
            v106->f0x8_f32 = v113 - v110 * v111;
            v114 = *(ptr_u *)v4;
            v115 = *(float_u *)v19;
            v116 = *(float_u *)v38;
            v117 = v116 * v110 - v115 * v109;
            v118 = v109 * *(float_u *)v36 - v116 * v108;
            v119 = v115 * v108 - v110 * *(float_u *)v36;
            v120 = v117 * v114->f0x44_f32 + v119 * v114->f0x50_f32 + v118 * v114->f0x5c_f32;
            v121 = v114->f0x14_f32 - (v117 * v114->f0x40_f32 + v119 * v114->f0x4c_f32 + v118 * v114->f0x58_f32);
            v114->f0x10_f32 = v114->f0x10_f32 - (v117 * v114->f0x3c_f32 + v119 * v114->f0x48_f32 + v118 * v114->f0x54_f32);
            v122 = v114->f0x18_f32 - v120;
            v114->f0x14_f32 = v121;
            v114->f0x18_f32 = v122;
            v86 = (uint128_t)as_u32(v122);
        }
        v2 = (void *)v2 + 144;
        v3 = v3 - 1;
    } while (v3 != 0);
    return __regs(/*rax*/ (uint32_t)(v1 * 9) << 4, /*xmm0*/ v86);
}
