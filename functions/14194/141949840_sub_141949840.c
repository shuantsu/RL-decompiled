/* sub_141949840 @ 0x141949840
 * 1458 bytes, 51 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_141949840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141949840_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141949840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[112];
    uint8_t f0xf0_8;
    uint16_t f0xf1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949840_0) == 243, "");

struct s_141949840_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141949840_1) == 12, "");

// 0x141949840 sub_141949840 (1458 bytes)
// likely: that there is no result (heuristic)
void sub_141949840(struct s_141949840_0 *a1, struct s_141949840_1 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v7, v8, v9, v18, v19, v20;
    float v2, v3, v4, v5, v6, v14, v15, v16, v28, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42,
        v43, v44, v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63, v64, v70, v71, v72,
        v73, v74, v75, v76;
    uint64_t v10, v11, v12, v13, v21, v22, v23, v24, v25, v27, v35, v37, v45, v47, v55, v57, v65, v66,
        v67, v69;
    void *v17;
    int32_t v26, v36, v46, v56, v68;

    v1 = a5;
    if (a1->f0xf0_8 == 0) {
        return;
    }
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = f32_sqrt(v2 * v2 + v3 * v3 + v4 * v4);
    if (f32_lessgreater(v5, 0.0f)) {
        v6 = 1.0f / v5;
        v2 = v2 * v6;
        v3 = v3 * v6;
        v4 = v4 * v6;
    }
    v7 = (uint32_t)((a1->f0x68_64 - a1->f0x60_64) >> 2) - 1;
    v8 = a3 < v7 ? a3 : v7;
    if (v8 == 0) {
        a1->f0xf1_16 = 257;
        return;
    }
    v9 = 0;
    v10 = 0;
    v11 = 4;
    v12 = v8;
    do {
        v13 = v9 + (uint64_t)a4;
        v14 = *(float_u *)(v13 + 8);
        v15 = *(float_u *)v13;
        v16 = *(float_u *)(v13 + 4);
        v17 = (void *)a1->f0x60_64;
        v18 = *(uint32_u *)(v17 + v10);
        v19 = *(uint32_u *)(v17 + v11);
        if (v18 >= v19) goto continue_b47;
        v20 = v19 - v18;
        if (v20 < 4) {
            v21 = v18;
        } else {
            v22 = ((v20 - 4) >> 2) + 1;
            v23 = (uint64_t)v18 * 12;
            v24 = v22;
            do {
                v25 = v23 + a1->f0x78_64;
                v26 = *(uint32_u *)v25;
                if (v26 >= 0) {
                    v27 = v26 * v1 + (uint64_t)a4;
                    v28 = *(float_u *)v27 - v15;
                    v29 = *(float_u *)(v27 + 4) - v16;
                    v30 = *(float_u *)(v27 + 8) - v14;
                    v31 = f32_sqrt(v29 * v29 + v28 * v28 + v30 * v30);
                    if (f32_lessgreater(v31, 0.0f)) {
                        v32 = 1.0f / v31;
                        v28 = v28 * v32;
                        v29 = v29 * v32;
                        v30 = v30 * v32;
                    }
                    v33 = v28 * v2 + v29 * v3 + v30 * v4;
                    if (!(v33 > 0.0f)) {
                        v34 = (v33 * 100.0f + 101.0f) * *(float_u *)(v25 + 4);
                    } else {
                        v34 = 3.4028235e38f;
                    }
                    *(float_u *)(v25 + 8) = v34;
                }
                v35 = v23 + a1->f0x78_64;
                v36 = *(uint32_u *)(v35 + 12);
                if (v36 >= 0) {
                    v37 = v36 * v1 + (uint64_t)a4;
                    v38 = *(float_u *)v37 - v15;
                    v39 = *(float_u *)(v37 + 4) - v16;
                    v40 = *(float_u *)(v37 + 8) - v14;
                    v41 = f32_sqrt(v39 * v39 + v38 * v38 + v40 * v40);
                    if (f32_lessgreater(v41, 0.0f)) {
                        v42 = 1.0f / v41;
                        v38 = v38 * v42;
                        v39 = v39 * v42;
                        v40 = v40 * v42;
                    }
                    v43 = v38 * v2 + v39 * v3 + v40 * v4;
                    if (!(v43 > 0.0f)) {
                        v44 = (v43 * 100.0f + 101.0f) * *(float_u *)(v35 + 16);
                    } else {
                        v44 = 3.4028235e38f;
                    }
                    *(float_u *)(v35 + 20) = v44;
                }
                v45 = v23 + a1->f0x78_64;
                v46 = *(uint32_u *)(v45 + 24);
                if (v46 >= 0) {
                    v47 = v46 * v1 + (uint64_t)a4;
                    v48 = *(float_u *)v47 - v15;
                    v49 = *(float_u *)(v47 + 4) - v16;
                    v50 = *(float_u *)(v47 + 8) - v14;
                    v51 = f32_sqrt(v49 * v49 + v48 * v48 + v50 * v50);
                    if (f32_lessgreater(v51, 0.0f)) {
                        v52 = 1.0f / v51;
                        v48 = v48 * v52;
                        v49 = v49 * v52;
                        v50 = v50 * v52;
                    }
                    v53 = v48 * v2 + v49 * v3 + v50 * v4;
                    if (!(v53 > 0.0f)) {
                        v54 = (v53 * 100.0f + 101.0f) * *(float_u *)(v45 + 28);
                    } else {
                        v54 = 3.4028235e38f;
                    }
                    *(float_u *)(v45 + 32) = v54;
                }
                v55 = v23 + a1->f0x78_64;
                v56 = *(uint32_u *)(v55 + 36);
                if (v56 < 0) goto continue_b36;
                v57 = v56 * v1 + (uint64_t)a4;
                v58 = *(float_u *)v57 - v15;
                v59 = *(float_u *)(v57 + 4) - v16;
                v60 = *(float_u *)(v57 + 8) - v14;
                v61 = f32_sqrt(v59 * v59 + v58 * v58 + v60 * v60);
                if (f32_lessgreater(v61, 0.0f)) {
                    v62 = 1.0f / v61;
                    v58 = v58 * v62;
                    v59 = v59 * v62;
                    v60 = v60 * v62;
                }
                v63 = v58 * v2 + v59 * v3 + v60 * v4;
                if (!(v63 > 0.0f)) {
                    v64 = (v63 * 100.0f + 101.0f) * *(float_u *)(v55 + 40);
                } else {
                    v64 = 3.4028235e38f;
                }
                *(float_u *)(v55 + 44) = v64;
            continue_b36:
                v23 = v23 + 48;
                v24 = v24 - 1;
            } while (v24 != 0);
            v21 = (uint32_t)(v18 + (v22 << 2));
        }
        if ((uint32_t)v21 >= v19) goto continue_b47;
        v65 = v21 * 12;
        v66 = v19 - (uint32_t)v21;
        do {
            v67 = v65 + a1->f0x78_64;
            v68 = *(uint32_u *)v67;
            if (v68 < 0) goto continue_b46;
            v69 = v68 * v1 + (uint64_t)a4;
            v70 = *(float_u *)v69 - v15;
            v71 = *(float_u *)(v69 + 4) - v16;
            v72 = *(float_u *)(v69 + 8) - v14;
            v73 = f32_sqrt(v71 * v71 + v70 * v70 + v72 * v72);
            if (f32_lessgreater(v73, 0.0f)) {
                v74 = 1.0f / v73;
                v70 = v70 * v74;
                v71 = v71 * v74;
                v72 = v72 * v74;
            }
            v75 = v70 * v2 + v71 * v3 + v72 * v4;
            if (!(v75 > 0.0f)) {
                v76 = (v75 * 100.0f + 101.0f) * *(float_u *)(v67 + 4);
            } else {
                v76 = 3.4028235e38f;
            }
            *(float_u *)(v67 + 8) = v76;
        continue_b46:
            v65 = v65 + 12;
            v66 = v66 - 1;
        } while (v66 != 0);
    continue_b47:
        v9 = v9 + v1;
        v10 = v10 + 4;
        v11 = v11 + 4;
        v12 = v12 - 1;
    } while (v12 != 0);
    a1->f0xf1_16 = 257;
    return;
}
