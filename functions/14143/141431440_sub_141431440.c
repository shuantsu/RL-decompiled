/* sub_141431440 @ 0x141431440
 * 933 bytes, 76 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141431721 floorf (import)
 *   0x141431775 floorf (import)
 * structure: 35 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141431440(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141431440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431440_0) == 200, "");

struct s_141431440_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431440_32) == 8, "");

// 0x141431440 sub_141431440 (933 bytes)
// likely: that there is no result (heuristic)
void sub_141431440(struct s_141431440_0 *a1, float a2, float a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r10; // = r10 at entry
    uint64_t v1, v4, v9, v12, v13, v14, v17, v25, v34, v59, v61, v62, v65, v67, v68;
    uint32_t v2, v5, v6, v7, v8, v11, v16, v33, v42, v49, v52, v60, v64, v66, v70;
    void *v3, *v23, *v31, *v40;
    struct s_141431440_32 *v10, *v50;
    float v15, v18, v20, v21, v22, v24, v26, v28, v29, v30, v32, v35, v37, v38, v39, v41, v43, v45, v46,
        v47, v48, v51, v53, v55, v56, v57, v58;
    bool v19, v27, v36, v44, v54;
    uint128_t v63, v69;

    if (a1->f0xa8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x98_64;
        r10 = (r10 & 0xffffffffffffff00) | 0;
        rbp = (rbp & 0xffffffffffffff00) | 0;
        v4 = *(uint64_u *)(a1->f0xc0_64 + (v1 >> 4 << 3)) + ((uint64_t)((uint32_t)v1 & 0xf) << 3);
        v5 = *(uint32_u *)v4;
        v6 = *(uint32_u *)(v4 + 4);
        v7 = v6 & 0xfffffff;
        if ((v6 >> 29) & 1) {
            v8 = v5 - 1 + v7;
            v9 = 0;
            v10 = (struct s_141431440_32 *)(((uint64_t)(v8 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v8 >> 4 << 3)));
        } else {
            v9 = 1;
            v10 = (struct s_141431440_32 *)(((uint64_t)(v5 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v5 >> 4 << 3)));
        }
        if ((uint32_t)v9 >= v7) goto continue_b73;
        v11 = v7 - (uint32_t)v9;
        if (v11 >= 4) {
            v12 = ((v11 - 4) >> 2) + 1;
            v13 = v5 + 1 + (uint32_t)v9;
            v14 = v12;
            do {
                v15 = v10->f0x0_f32;
                v16 = v13 - 1;
                v17 = ((uint64_t)(v16 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v16 >> 4 << 3));
                v18 = *(float_u *)v17;
                v19 = f32_unordered(v15, v18);
                if (!v19 && !f32_lessgreater(v15, v18)) {
                    v20 = v10->f0x4_f32;
                    v21 = *(float_u *)(v17 + 4);
                    if (f32_unordered(v20, v21) || f32_lessgreater(v20, v21)) {
                        r10 = (r10 & 0xffffffffffffff00) | 1;
                    }
                }
                v22 = v10->f0x4_f32;
                v23 = (void *)(v17 + 4);
                v24 = *(float_u *)v23;
                if (!f32_unordered(v22, v24) && !f32_lessgreater(v22, v24)) {
                    if (v19 || f32_lessgreater(v15, v18)) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    }
                }
                v25 = ((uint64_t)((uint32_t)v13 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v13 >> 4 << 3));
                v26 = *(float_u *)v25;
                v27 = f32_unordered(v18, v26);
                if (!v27 && !f32_lessgreater(v18, v26)) {
                    v28 = *(float_u *)v23;
                    v29 = *(float_u *)(v25 + 4);
                    if (f32_unordered(v28, v29) || f32_lessgreater(v28, v29)) {
                        r10 = (r10 & 0xffffffffffffff00) | 1;
                    }
                }
                v30 = *(float_u *)v23;
                v31 = (void *)(v25 + 4);
                v32 = *(float_u *)v31;
                if (!f32_unordered(v30, v32) && !f32_lessgreater(v30, v32)) {
                    if (v27 || f32_lessgreater(v18, v26)) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    }
                }
                v33 = v13 + 1;
                v34 = ((uint64_t)(v33 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v33 >> 4 << 3));
                v35 = *(float_u *)v34;
                v36 = f32_unordered(v26, v35);
                if (!v36 && !f32_lessgreater(v26, v35)) {
                    v37 = *(float_u *)v31;
                    v38 = *(float_u *)(v34 + 4);
                    if (f32_unordered(v37, v38) || f32_lessgreater(v37, v38)) {
                        r10 = (r10 & 0xffffffffffffff00) | 1;
                    }
                }
                v39 = *(float_u *)v31;
                v40 = (void *)(v34 + 4);
                v41 = *(float_u *)v40;
                if (!f32_unordered(v39, v41) && !f32_lessgreater(v39, v41)) {
                    if (v36 || f32_lessgreater(v26, v35)) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    }
                }
                v42 = v13 + 2;
                v10 = (struct s_141431440_32 *)(((uint64_t)(v42 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v42 >> 4 << 3)));
                v43 = v10->f0x0_f32;
                v44 = f32_unordered(v35, v43);
                if (!v44 && !f32_lessgreater(v35, v43)) {
                    v45 = *(float_u *)v40;
                    v46 = v10->f0x4_f32;
                    if (f32_unordered(v45, v46) || f32_lessgreater(v45, v46)) {
                        r10 = (r10 & 0xffffffffffffff00) | 1;
                    }
                }
                v47 = *(float_u *)v40;
                v48 = v10->f0x4_f32;
                if (f32_unordered(v47, v48) || f32_lessgreater(v47, v48)) goto continue_b47;
                if (v44 || f32_lessgreater(v35, v43)) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                }
            continue_b47:
                v13 = (uint32_t)v13 + 4;
                v14 = v14 - 1;
            } while (v14 != 0);
            v9 = (uint32_t)(v9 + (v12 << 2));
        }
        v49 = v9;
        for (; v49 < v7; v49 = (uint32_t)v9 + 1, v9 = v49) {
            v50 = v10;
            v51 = v50->f0x0_f32;
            v52 = v9 + v5;
            v10 = (struct s_141431440_32 *)(((uint64_t)(v52 & 0xf) << 4) + *(uint64_u *)(v3 + ((uint64_t)v52 >> 4 << 3)));
            v53 = v10->f0x0_f32;
            v54 = f32_unordered(v51, v53);
            if (!v54 && !f32_lessgreater(v51, v53)) {
                v55 = v50->f0x4_f32;
                v56 = v10->f0x4_f32;
                if (f32_unordered(v55, v56) || f32_lessgreater(v55, v56)) {
                    r10 = (r10 & 0xffffffffffffff00) | 1;
                }
            }
            v57 = v50->f0x4_f32;
            v58 = v10->f0x4_f32;
            if (f32_unordered(v57, v58) || f32_lessgreater(v57, v58)) continue;
            if (v54 || f32_lessgreater(v51, v53)) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
        }
        if ((uint8_t)r10 != 0) {
            if (v7 != 0) {
                v59 = 0;
                do {
                    v60 = v59 + v5;
                    v61 = (uint64_t)v60 >> 4;
                    v62 = *(uint64_u *)(a1->f0x98_64 + (v61 << 3)) + ((uint64_t)(v60 & 0xf) << 4);
                    v63 = floorf(v61) /* likely */;
                    v64 = (uint32_t)v59 + 1;
                    *(float_u *)v62 = as_f32((uint32_t)v63) + a2;
                    v59 = v64;
                } while (v64 < v7);
                r10 = __clobbered_r10;
            }
        }
        if ((uint8_t)rbp == 0) goto continue_b73;
        if (v7 == 0) goto continue_b73;
        v65 = 0;
        do {
            v66 = v65 + v5;
            v67 = (uint64_t)v66 >> 4;
            v68 = *(uint64_u *)(a1->f0x98_64 + (v67 << 3)) + ((uint64_t)(v66 & 0xf) << 4) + 4;
            v69 = floorf(v67) /* likely */;
            v70 = (uint32_t)v65 + 1;
            *(float_u *)v68 = as_f32((uint32_t)v69) + a3;
            v65 = v70;
        } while (v70 < v7);
        r10 = __clobbered_r10;
    continue_b73:
        v1 = v2 + 1;
        v2 = v1;
    } while (v1 < a1->f0xa8_64);
    return;
}
