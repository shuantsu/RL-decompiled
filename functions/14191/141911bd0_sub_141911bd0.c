/* sub_141911bd0 @ 0x141911bd0
 * 1453 bytes, 29 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141911bd0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141911bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[600];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[160];
    uint64_t f0x338_64; /* pointer */
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141911bd0_0) == 840, "");

// 0x141911bd0 sub_141911bd0 (1453 bytes)
// likely: the result (heuristic)
uint64_t sub_141911bd0(struct s_141911bd0_0 *a1)
{
    int64_t v1, v104;
    uint64_t v2, v3, v5, v6, v9, v19, v25, v26, v29, v37, v41, v42, v45, v53, v57, v58, v61, v69, v73,
        v74, v77, v85, v89, v90, v93, v101;
    void *v4, *v7, *v10, *v11, *v12, *v13, *v20, *v22, *v24, *v27, *v30, *v31, *v32, *v33, *v38, *v39,
        *v40, *v43, *v46, *v47, *v48, *v49, *v54, *v55, *v56, *v59, *v62, *v63, *v64, *v65, *v70, *v71,
        *v72, *v75, *v78, *v79, *v80, *v81, *v86, *v87, *v88, *v91, *v94, *v95, *v96, *v97, *v102, *v103;
    float v8, v14, v15, v16, v17, v18, v21, v23, v28, v34, v35, v36, v44, v50, v51, v52, v60, v66, v67,
        v68, v76, v82, v83, v84, v92, v98, v99, v100;
    uint32_t v105;

    v1 = a1->f0x340_64 - a1->f0x338_64;
    if ((uint32_t)(v1 / 48) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    }
    v2 = 0;
    do {
        v3 = v2 * 48 + a1->f0x338_64;
        if (!(0.0f > *(float_u *)(v3 + 16))) {
            v4 = (void *)a1->f0x278_64;
            v5 = *(uint32_u *)v3;
            if ((*(uint16_u *)(v4 + (v5 << 1)) & 0x402) == 0) {
                v6 = *(uint32_u *)(v3 + 4);
                if ((*(uint16_u *)(v4 + (v6 << 1)) & 0x402) == 0) {
                    v7 = (void *)a1->f0x290_64;
                    v8 = a1->f0x1c_f32 * 0.5f;
                    v9 = v6 * 12;
                    v10 = v7 + v9;
                    v11 = v7 + v5 * 12;
                    v12 = v11 + 4;
                    v13 = v11 + 8;
                    v14 = (*(float_u *)v10 - *(float_u *)v11) * v8;
                    v15 = (*(float_u *)(v10 + 4) - *(float_u *)v12) * v8;
                    v16 = (*(float_u *)(v10 + 8) - *(float_u *)v13) * v8;
                    v17 = v15 + *(float_u *)v12;
                    *(float_u *)v11 = v14 + *(float_u *)v11;
                    v18 = v16 + *(float_u *)v13;
                    *(float_u *)v12 = v17;
                    *(float_u *)v13 = v18;
                    v19 = a1->f0x290_64 + v9;
                    v20 = (void *)(v19 + 4);
                    v21 = *(float_u *)v20 - v15;
                    *(float_u *)v19 = *(float_u *)v19 - v14;
                    v22 = (void *)(v19 + 8);
                    v23 = *(float_u *)v22 - v16;
                    *(float_u *)v20 = v21;
                    *(float_u *)v22 = v23;
                }
            }
        }
        if (!(0.0f > *(float_u *)(v3 + 20))) {
            v24 = (void *)a1->f0x278_64;
            v25 = *(uint32_u *)v3;
            if ((*(uint16_u *)(v24 + (v25 << 1)) & 0x402) == 0) {
                v26 = *(uint32_u *)(v3 + 8);
                if ((*(uint16_u *)(v24 + (v26 << 1)) & 0x402) == 0) {
                    v27 = (void *)a1->f0x290_64;
                    v28 = a1->f0x1c_f32 * 0.5f;
                    v29 = v26 * 12;
                    v30 = v27 + v29;
                    v31 = v27 + v25 * 12;
                    v32 = v31 + 4;
                    v33 = v31 + 8;
                    v34 = (*(float_u *)v30 - *(float_u *)v31) * v28;
                    v35 = (*(float_u *)(v30 + 4) - *(float_u *)v32) * v28;
                    v36 = (*(float_u *)(v30 + 8) - *(float_u *)v33) * v28;
                    *(float_u *)v31 = v34 + *(float_u *)v31;
                    *(float_u *)v32 = v35 + *(float_u *)v32;
                    *(float_u *)v33 = v36 + *(float_u *)v33;
                    v37 = a1->f0x290_64 + v29;
                    *(float_u *)v37 = *(float_u *)v37 - v34;
                    v38 = (void *)(v37 + 4);
                    *(float_u *)v38 = *(float_u *)v38 - v35;
                    v39 = (void *)(v37 + 8);
                    *(float_u *)v39 = *(float_u *)v39 - v36;
                }
            }
        }
        if (!(0.0f > *(float_u *)(v3 + 24))) {
            v40 = (void *)a1->f0x278_64;
            v41 = *(uint32_u *)v3;
            if ((*(uint16_u *)(v40 + (v41 << 1)) & 0x402) == 0) {
                v42 = *(uint32_u *)(v3 + 12);
                if ((*(uint16_u *)(v40 + (v42 << 1)) & 0x402) == 0) {
                    v43 = (void *)a1->f0x290_64;
                    v44 = a1->f0x1c_f32 * 0.5f;
                    v45 = v42 * 12;
                    v46 = v43 + v45;
                    v47 = v43 + v41 * 12;
                    v48 = v47 + 4;
                    v49 = v47 + 8;
                    v50 = (*(float_u *)v46 - *(float_u *)v47) * v44;
                    v51 = (*(float_u *)(v46 + 4) - *(float_u *)v48) * v44;
                    v52 = (*(float_u *)(v46 + 8) - *(float_u *)v49) * v44;
                    *(float_u *)v47 = v50 + *(float_u *)v47;
                    *(float_u *)v48 = v51 + *(float_u *)v48;
                    *(float_u *)v49 = v52 + *(float_u *)v49;
                    v53 = a1->f0x290_64 + v45;
                    *(float_u *)v53 = *(float_u *)v53 - v50;
                    v54 = (void *)(v53 + 4);
                    *(float_u *)v54 = *(float_u *)v54 - v51;
                    v55 = (void *)(v53 + 8);
                    *(float_u *)v55 = *(float_u *)v55 - v52;
                }
            }
        }
        if (!(0.0f > *(float_u *)(v3 + 28))) {
            v56 = (void *)a1->f0x278_64;
            v57 = *(uint32_u *)(v3 + 4);
            if ((*(uint16_u *)(v56 + (v57 << 1)) & 0x402) == 0) {
                v58 = *(uint32_u *)(v3 + 8);
                if ((*(uint16_u *)(v56 + (v58 << 1)) & 0x402) == 0) {
                    v59 = (void *)a1->f0x290_64;
                    v60 = a1->f0x1c_f32 * 0.5f;
                    v61 = v58 * 12;
                    v62 = v59 + v61;
                    v63 = v59 + v57 * 12;
                    v64 = v63 + 4;
                    v65 = v63 + 8;
                    v66 = (*(float_u *)v62 - *(float_u *)v63) * v60;
                    v67 = (*(float_u *)(v62 + 4) - *(float_u *)v64) * v60;
                    v68 = (*(float_u *)(v62 + 8) - *(float_u *)v65) * v60;
                    *(float_u *)v63 = v66 + *(float_u *)v63;
                    *(float_u *)v64 = v67 + *(float_u *)v64;
                    *(float_u *)v65 = v68 + *(float_u *)v65;
                    v69 = a1->f0x290_64 + v61;
                    *(float_u *)v69 = *(float_u *)v69 - v66;
                    v70 = (void *)(v69 + 4);
                    *(float_u *)v70 = *(float_u *)v70 - v67;
                    v71 = (void *)(v69 + 8);
                    *(float_u *)v71 = *(float_u *)v71 - v68;
                }
            }
        }
        if (!(0.0f > *(float_u *)(v3 + 32))) {
            v72 = (void *)a1->f0x278_64;
            v73 = *(uint32_u *)(v3 + 4);
            if ((*(uint16_u *)(v72 + (v73 << 1)) & 0x402) == 0) {
                v74 = *(uint32_u *)(v3 + 12);
                if ((*(uint16_u *)(v72 + (v74 << 1)) & 0x402) == 0) {
                    v75 = (void *)a1->f0x290_64;
                    v76 = a1->f0x1c_f32 * 0.5f;
                    v77 = v74 * 12;
                    v78 = v75 + v77;
                    v79 = v75 + v73 * 12;
                    v80 = v79 + 4;
                    v81 = v79 + 8;
                    v82 = (*(float_u *)v78 - *(float_u *)v79) * v76;
                    v83 = (*(float_u *)(v78 + 4) - *(float_u *)v80) * v76;
                    v84 = (*(float_u *)(v78 + 8) - *(float_u *)v81) * v76;
                    *(float_u *)v79 = v82 + *(float_u *)v79;
                    *(float_u *)v80 = v83 + *(float_u *)v80;
                    *(float_u *)v81 = v84 + *(float_u *)v81;
                    v85 = a1->f0x290_64 + v77;
                    *(float_u *)v85 = *(float_u *)v85 - v82;
                    v86 = (void *)(v85 + 4);
                    *(float_u *)v86 = *(float_u *)v86 - v83;
                    v87 = (void *)(v85 + 8);
                    *(float_u *)v87 = *(float_u *)v87 - v84;
                }
            }
        }
        if (0.0f > *(float_u *)(v3 + 36)) goto continue_b26;
        v88 = (void *)a1->f0x278_64;
        v89 = *(uint32_u *)(v3 + 8);
        if ((*(uint16_u *)(v88 + (v89 << 1)) & 0x402) != 0) goto continue_b26;
        v90 = *(uint32_u *)(v3 + 12);
        if ((*(uint16_u *)(v88 + (v90 << 1)) & 0x402) == 0) {
            v91 = (void *)a1->f0x290_64;
            v92 = a1->f0x1c_f32 * 0.5f;
            v93 = v90 * 12;
            v94 = v91 + v93;
            v95 = v91 + v89 * 12;
            v96 = v95 + 4;
            v97 = v95 + 8;
            v98 = (*(float_u *)v94 - *(float_u *)v95) * v92;
            v99 = (*(float_u *)(v94 + 4) - *(float_u *)v96) * v92;
            v100 = (*(float_u *)(v94 + 8) - *(float_u *)v97) * v92;
            *(float_u *)v95 = v98 + *(float_u *)v95;
            *(float_u *)v96 = v99 + *(float_u *)v96;
            *(float_u *)v97 = v100 + *(float_u *)v97;
            v101 = a1->f0x290_64 + v93;
            *(float_u *)v101 = *(float_u *)v101 - v98;
            v102 = (void *)(v101 + 4);
            *(float_u *)v102 = *(float_u *)v102 - v99;
            v103 = (void *)(v101 + 8);
            *(float_u *)v103 = *(float_u *)v103 - v100;
        }
    continue_b26:
        v104 = a1->f0x340_64 - a1->f0x338_64;
        v105 = (uint32_t)v2 + 1;
        v2 = v105;
    } while (v105 < (uint32_t)(v104 / 48));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v104, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
}
