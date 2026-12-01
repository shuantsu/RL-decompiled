/* sub_1419116e0 @ 0x1419116e0
 * 1251 bytes, 24 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419116e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419116e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[600];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[64];
    uint64_t f0x2d8_64; /* pointer */
    uint64_t f0x2e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419116e0_0) == 744, "");

// 0x1419116e0 sub_1419116e0 (1251 bytes)
// likely: that there is no result (heuristic)
void sub_1419116e0(struct s_1419116e0_0 *a1)
{
    int64_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v7, v8, v10, v20, v24, v25, v27, v37, v41, v42, v44, v54, v58, v59, v61, v71, v74,
        v75, v77, v78, v80, v92;
    void *v6, *v9, *v11, *v13, *v14, *v15, *v16, *v21, *v22, *v23, *v26, *v28, *v30, *v31, *v32, *v33,
        *v38, *v39, *v40, *v43, *v45, *v47, *v48, *v49, *v50, *v55, *v56, *v57, *v60, *v62, *v64, *v65,
        *v66, *v67, *v72, *v73, *v76, *v79, *v81, *v83, *v84, *v85, *v86, *v93, *v95;
    float v12, v17, v18, v19, v29, v34, v35, v36, v46, v51, v52, v53, v63, v68, v69, v70, v82, v87, v88,
        v89, v90, v91, v94, v96;

    v1 = a1->f0x2e0_64 - a1->f0x2d8_64;
    if ((uint32_t)((uint64_t)v1 >> 3) < 4) {
        v2 = 0;
    } else {
        v3 = ((uint32_t)((v1 >> 3) - 4) >> 2) + 1;
        v4 = 0;
        v5 = v3;
        do {
            v6 = (void *)a1->f0x278_64;
            v7 = v4 + a1->f0x2d8_64;
            v8 = *(uint32_u *)v7;
            if ((*(uint16_u *)(v6 + (v8 << 1)) & 0x402) == 0) {
                v9 = (void *)(v7 + 4);
                v10 = *(uint32_u *)v9;
                if ((*(uint16_u *)(v6 + (v10 << 1)) & 0x402) == 0) {
                    v11 = (void *)a1->f0x290_64;
                    v12 = a1->f0x1c_f32 * 0.5f;
                    v13 = v11 + v10 * 12;
                    v14 = v11 + v8 * 12;
                    v15 = v14 + 4;
                    v16 = v14 + 8;
                    v17 = (*(float_u *)v13 - *(float_u *)v14) * v12;
                    v18 = (*(float_u *)(v13 + 4) - *(float_u *)v15) * v12;
                    v19 = (*(float_u *)(v13 + 8) - *(float_u *)v16) * v12;
                    *(float_u *)v14 = v17 + *(float_u *)v14;
                    *(float_u *)v15 = v18 + *(float_u *)v15;
                    *(float_u *)v16 = v19 + *(float_u *)v16;
                    v20 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v9 * 12;
                    *(float_u *)v20 = *(float_u *)v20 - v17;
                    v21 = (void *)(v20 + 4);
                    *(float_u *)v21 = *(float_u *)v21 - v18;
                    v22 = (void *)(v20 + 8);
                    *(float_u *)v22 = *(float_u *)v22 - v19;
                }
            }
            v23 = (void *)a1->f0x278_64;
            v24 = v4 + a1->f0x2d8_64;
            v25 = *(uint32_u *)(v24 + 8);
            if ((*(uint16_u *)(v23 + (v25 << 1)) & 0x402) == 0) {
                v26 = (void *)(v24 + 12);
                v27 = *(uint32_u *)v26;
                if ((*(uint16_u *)(v23 + (v27 << 1)) & 0x402) == 0) {
                    v28 = (void *)a1->f0x290_64;
                    v29 = a1->f0x1c_f32 * 0.5f;
                    v30 = v28 + v27 * 12;
                    v31 = v28 + v25 * 12;
                    v32 = v31 + 4;
                    v33 = v31 + 8;
                    v34 = (*(float_u *)v30 - *(float_u *)v31) * v29;
                    v35 = (*(float_u *)(v30 + 4) - *(float_u *)v32) * v29;
                    v36 = (*(float_u *)(v30 + 8) - *(float_u *)v33) * v29;
                    *(float_u *)v31 = v34 + *(float_u *)v31;
                    *(float_u *)v32 = v35 + *(float_u *)v32;
                    *(float_u *)v33 = v36 + *(float_u *)v33;
                    v37 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v26 * 12;
                    *(float_u *)v37 = *(float_u *)v37 - v34;
                    v38 = (void *)(v37 + 4);
                    *(float_u *)v38 = *(float_u *)v38 - v35;
                    v39 = (void *)(v37 + 8);
                    *(float_u *)v39 = *(float_u *)v39 - v36;
                }
            }
            v40 = (void *)a1->f0x278_64;
            v41 = v4 + a1->f0x2d8_64;
            v42 = *(uint32_u *)(v41 + 16);
            if ((*(uint16_u *)(v40 + (v42 << 1)) & 0x402) == 0) {
                v43 = (void *)(v41 + 20);
                v44 = *(uint32_u *)v43;
                if ((*(uint16_u *)(v40 + (v44 << 1)) & 0x402) == 0) {
                    v45 = (void *)a1->f0x290_64;
                    v46 = a1->f0x1c_f32 * 0.5f;
                    v47 = v45 + v44 * 12;
                    v48 = v45 + v42 * 12;
                    v49 = v48 + 4;
                    v50 = v48 + 8;
                    v51 = (*(float_u *)v47 - *(float_u *)v48) * v46;
                    v52 = (*(float_u *)(v47 + 4) - *(float_u *)v49) * v46;
                    v53 = (*(float_u *)(v47 + 8) - *(float_u *)v50) * v46;
                    *(float_u *)v48 = v51 + *(float_u *)v48;
                    *(float_u *)v49 = v52 + *(float_u *)v49;
                    *(float_u *)v50 = v53 + *(float_u *)v50;
                    v54 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v43 * 12;
                    *(float_u *)v54 = *(float_u *)v54 - v51;
                    v55 = (void *)(v54 + 4);
                    *(float_u *)v55 = *(float_u *)v55 - v52;
                    v56 = (void *)(v54 + 8);
                    *(float_u *)v56 = *(float_u *)v56 - v53;
                }
            }
            v57 = (void *)a1->f0x278_64;
            v58 = v4 + a1->f0x2d8_64;
            v59 = *(uint32_u *)(v58 + 24);
            if ((*(uint16_u *)(v57 + (v59 << 1)) & 0x402) != 0) goto continue_b14;
            v60 = (void *)(v58 + 28);
            v61 = *(uint32_u *)v60;
            if ((*(uint16_u *)(v57 + (v61 << 1)) & 0x402) == 0) {
                v62 = (void *)a1->f0x290_64;
                v63 = a1->f0x1c_f32 * 0.5f;
                v64 = v62 + v61 * 12;
                v65 = v62 + v59 * 12;
                v66 = v65 + 4;
                v67 = v65 + 8;
                v68 = (*(float_u *)v64 - *(float_u *)v65) * v63;
                v69 = (*(float_u *)(v64 + 4) - *(float_u *)v66) * v63;
                v70 = (*(float_u *)(v64 + 8) - *(float_u *)v67) * v63;
                *(float_u *)v65 = v68 + *(float_u *)v65;
                *(float_u *)v66 = v69 + *(float_u *)v66;
                *(float_u *)v67 = v70 + *(float_u *)v67;
                v71 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v60 * 12;
                *(float_u *)v71 = *(float_u *)v71 - v68;
                v72 = (void *)(v71 + 4);
                *(float_u *)v72 = *(float_u *)v72 - v69;
                v73 = (void *)(v71 + 8);
                *(float_u *)v73 = *(float_u *)v73 - v70;
            }
        continue_b14:
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v2 = v3 << 2;
    }
    if (v2 >= (uint32_t)((uint64_t)v1 >> 3)) {
        return;
    }
    v74 = (uint64_t)v2 << 3;
    v75 = (uint32_t)((uint64_t)v1 >> 3) - v2;
    do {
        v76 = (void *)a1->f0x278_64;
        v77 = v74 + a1->f0x2d8_64;
        v78 = *(uint32_u *)v77;
        if ((*(uint16_u *)(v76 + (v78 << 1)) & 0x402) != 0) goto continue_b21;
        v79 = (void *)(v77 + 4);
        v80 = *(uint32_u *)v79;
        if ((*(uint16_u *)(v76 + (v80 << 1)) & 0x402) == 0) {
            v81 = (void *)a1->f0x290_64;
            v82 = a1->f0x1c_f32 * 0.5f;
            v83 = v81 + v80 * 12;
            v84 = v81 + v78 * 12;
            v85 = v84 + 4;
            v86 = v84 + 8;
            v87 = (*(float_u *)v83 - *(float_u *)v84) * v82;
            v88 = (*(float_u *)(v83 + 4) - *(float_u *)v85) * v82;
            v89 = (*(float_u *)(v83 + 8) - *(float_u *)v86) * v82;
            v90 = v88 + *(float_u *)v85;
            *(float_u *)v84 = v87 + *(float_u *)v84;
            v91 = v89 + *(float_u *)v86;
            *(float_u *)v85 = v90;
            *(float_u *)v86 = v91;
            v92 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v79 * 12;
            v93 = (void *)(v92 + 4);
            v94 = *(float_u *)v93 - v88;
            *(float_u *)v92 = *(float_u *)v92 - v87;
            v95 = (void *)(v92 + 8);
            v96 = *(float_u *)v95 - v89;
            *(float_u *)v93 = v94;
            *(float_u *)v95 = v96;
        }
    continue_b21:
        v74 = v74 + 8;
        v75 = v75 - 1;
    } while (v75 != 0);
    return;
}
