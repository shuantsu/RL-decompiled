/* sub_14190f880 @ 0x14190f880
 * 2938 bytes, 22 blocks, 556 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14190f8fe powf (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14190f880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14190f880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[7];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[484];
    uint64_t f0x260_64; /* pointer */
    uint8_t _pad_0x268[184];
    uint64_t f0x320_64; /* pointer */
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190f880_0) == 816, "");

// 0x14190f880 sub_14190f880 (2938 bytes)
// likely: the result (heuristic)
uint64_t sub_14190f880(struct s_14190f880_0 *a1)
{
    void *rax; // = rax at entry
    int64_t v1, v2, v4;
    uint128_t v3, v10, v12;
    uint32_t v5;
    uint64_t v6, v7, v9, v19, v24, v29, v96, v99;
    void *v8, *v13, *v14, *v17, *v20, *v25, *v30, *v89, *v100;
    float v11, v15, v16, v18, v21, v22, v23, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v97, v98;

    if ((a1->f0xc_8 & 0x40) == 0) {
        return (uint64_t)rax;
    }
    v1 = a1->f0x328_64 - a1->f0x320_64;
    v2 = v1 / 20;
    if ((uint32_t)v2 == 0) {
        rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v1, 0x6666666666666667) >> 3) >> 63);
        return (uint64_t)rax;
    }
    v3 = powf(insert128(0x3f800000, as_u32(1.0f - a1->f0x14_f32), 0, 32), v2) /* likely */;
    v4 = a1->f0x328_64 - a1->f0x320_64;
    v5 = v4 / 20;
    if (v5 == 0) {
        rax = (void *)((uint64_t)((int64_t)mulhi_s64((uint64_t)v4, 0x6666666666666667) >> 3) >> 63);
        return (uint64_t)rax;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = (void *)a1->f0x260_64;
        v9 = v6 + a1->f0x320_64;
        v10 = *(uint128_u *)v9;
        v11 = *(float_u *)(v9 + 16);
        v12 = v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        v13 = v8 + ((uint64_t)(uint32_t)v10 << 4);
        v14 = v13 + 4;
        v15 = *(float_u *)v14;
        v16 = *(float_u *)v13;
        v17 = v13 + 8;
        v18 = *(float_u *)v17;
        v19 = (uint64_t)(uint32_t)v12 << 4;
        v20 = v8 + v19;
        v21 = *(float_u *)(v20 + 4);
        v22 = *(float_u *)(v20 + 8);
        v23 = *(float_u *)v20;
        v24 = (uint64_t)v10 >> 32 << 4;
        v25 = v8 + v24;
        v26 = *(float_u *)(v25 + 4);
        v27 = *(float_u *)(v25 + 8);
        v28 = *(float_u *)v25;
        v29 = (uint64_t)v12 >> 32 << 4;
        v30 = v8 + v29;
        v31 = *(float_u *)v30;
        v32 = *(float_u *)(v30 + 12);
        v33 = *(float_u *)(v25 + 12);
        v34 = *(float_u *)(v30 + 4);
        v35 = *(float_u *)(v20 + 12);
        v36 = *(float_u *)(v30 + 8);
        v37 = v21 - v15;
        v38 = v22 - v18;
        v39 = v26 - v15;
        v40 = v27 - v18;
        v41 = v28 - v16;
        v42 = v23 - v16;
        v43 = v31 - v16;
        v44 = v34 - v15;
        v45 = v36 - v18;
        v46 = v38 * v39 - v37 * v40;
        v47 = v42 * v40 - v38 * v41;
        v48 = v37 * v41 - v42 * v39;
        v49 = v45 * v39 - v44 * v40;
        v50 = v43 * v40 - v45 * v41;
        v51 = v44 * v41 - v43 * v39;
        v52 = f32_sqrt(v47 * v47 + v46 * v46 + v48 * v48);
        v53 = f32_sqrt(v50 * v50 + v49 * v49 + v51 * v51);
        if (!(v52 >= 1e-6f) || !(v53 >= 1e-6f)) {
            rax = (void *)(uint64_t)as_u32(v11);
            goto continue_b15;
        }
        v54 = 1.0f / v52;
        v55 = v47 * v54;
        v56 = v48 * v54;
        v57 = v46 * v54;
        v58 = 1.0f / v53;
        v59 = v51 * v58;
        v60 = v49 * v58;
        v61 = v50 * v58;
        v62 = v61 * v55 + v60 * v57 + v59 * v56;
        if (!(v62 > 1.0f)) {
            if (!(v62 >= -1.0f)) {
                v62 = -1.0f;
            }
        } else {
            v62 = 1.0f;
        }
        v63 = v59 * v39;
        v64 = v57 * v40;
        v65 = v57 * v39;
        v66 = v55 * v40;
        v67 = v55 * v41;
        v68 = v56 * v39;
        v69 = v56 * v41;
        v70 = v61 * v40;
        v71 = v60 * v40;
        v72 = v59 * v41;
        v73 = v61 * v41;
        v74 = v60 * v39;
        v75 = (v63 - v70 + (v66 - v68) * v62) * v54;
        v76 = (v71 - v72 + (v69 - v64) * v62) * v54;
        v77 = (v73 - v74 + (v65 - v67) * v62) * v54;
        v78 = (v68 - v66 + (v70 - v63) * v62) * v58;
        v79 = (v64 - v69 + (v72 - v71) * v62) * v58;
        v80 = (v67 - v65 + (v74 - v73) * v62) * v58;
        v81 = as_f32(as_u32(v54) ^ 0x80000000);
        v82 = v81 * (v59 * v37 - v61 * v38 + (v55 * v38 - v56 * v37) * v62) - (v56 * v44 - v55 * v45 + (v61 * v45 - v59 * v44) * v62) * v58;
        v83 = v81 * (v60 * v38 - v59 * v42 + (v56 * v42 - v57 * v38) * v62) - (v57 * v45 - v56 * v43 + (v59 * v43 - v60 * v45) * v62) * v58;
        v84 = v81 * (v61 * v42 - v60 * v37 + (v57 * v37 - v55 * v42) * v62) - (v55 * v43 - v57 * v44 + (v60 * v44 - v61 * v43) * v62) * v58;
        v85 = as_f32(as_u32(v82) ^ 0x80000000) - v75 - v78;
        v86 = as_f32(as_u32(v83) ^ 0x80000000) - v76 - v79;
        v87 = as_f32(as_u32(v84) ^ 0x80000000) - v77 - v80;
        v88 = v86 * v86 + v85 * v85 + v87 * v87 + (v83 * v83 + v82 * v82 + v84 * v84) + (v76 * v76 + v75 * v75 + v77 * v77) + (v79 * v79 + v78 * v78 + v80 * v80);
        v89 = v13 + 12;
        v90 = v33 + *(float_u *)v89 + v35 + v32;
        if (!(v88 >= 1e-6f) || !(v90 >= 1e-6f)) {
            rax = (void *)(uint64_t)as_u32(v11);
        } else {
            v91 = v62 * v62;
            v92 = (1.5707964f - ((((v91 * 0.030381944f * v91 + 0.04464286f) * v91 + 0.075f) * v91 + 0.16666667f) * v91 + 1.0f) * v62 - v11) * (1.0f - as_f32((uint32_t)v3));
            v93 = f32_sqrt(1.0f - v91) * (v92 * (1.0f / (v90 * v88)));
            v94 = v93 * *(float_u *)v89;
            *(float_u *)v14 = v15 - v86 * v94;
            *(float_u *)v17 = v18 - v87 * v94;
            *(float_u *)v13 = v16 - v85 * v94;
            v95 = v93 * v33;
            v96 = a1->f0x260_64 + v24;
            *(float_u *)v96 = v28 - v82 * v95;
            v97 = v93 * v35;
            v98 = v93 * v32;
            *(float_u *)(v96 + 4) = v26 - v83 * v95;
            *(float_u *)(v96 + 8) = v27 - v84 * v95;
            v99 = a1->f0x260_64 + v19;
            *(float_u *)(v99 + 4) = v21 - v76 * v97;
            *(float_u *)(v99 + 8) = v22 - v77 * v97;
            *(float_u *)v99 = v23 - v75 * v97;
            rax = (void *)a1->f0x260_64;
            v100 = rax + v29;
            *(float_u *)v100 = v31 - v78 * v98;
            *(float_u *)(v100 + 4) = v34 - v79 * v98;
            *(float_u *)(v100 + 8) = v36 - v80 * v98;
        }
    continue_b15:
        v6 = v6 + 20;
        v7 = v7 - 1;
    } while (v7 != 0);
    return (uint64_t)rax;
}
