/* sub_141352c90 @ 0x141352c90
 * 1744 bytes, 26 blocks, 391 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141352c90(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141352c90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141352c90_32 * */
    uint64_t f0x18_64; /* struct s_141352c90_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352c90_0) == 64, "");

struct s_141352c90_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352c90_32) == 24, "");

struct s_141352c90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352c90_33) == 24, "");

// 0x141352c90 sub_141352c90 (1744 bytes)
// likely: that there is no result (heuristic)
void sub_141352c90(struct s_141352c90_0 *a1)
{
    struct s_141352c90_32 *v1;
    struct s_141352c90_33 *v2;
    void *v3, *v4, *v59, *v60, *v61, *v62, *v63, *v72, *v73, *v74, *v75, *v76;
    float v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v66, v67, v68, v69, v70, v71;
    uint64_t v8, v25, v26, v64, v65;
    uint32_t v9;

    v1 = (struct s_141352c90_32 *)a1->f0x10_64;
    v2 = (struct s_141352c90_33 *)a1->f0x18_64;
    v3 = (void *)a1->f0x0_64;
    v4 = (void *)a1->f0x8_64;
    v5 = v1->f0x0_f32;
    v6 = v1->f0x4_f32;
    v7 = v1->f0xc_f32;
    v8 = a1->f0x24_64;
    v9 = a1->f0x3c_32;
    v10 = v1->f0x8_f32;
    v11 = v1->f0x10_f32;
    v12 = v1->f0x14_f32;
    if (v2 != NULL) {
        v13 = v2->f0x10_f32;
        v14 = v2->f0x14_f32;
        v15 = v2->f0x0_f32;
        v16 = v2->f0x4_f32;
        v17 = v2->f0x8_f32;
        v18 = v2->f0xc_f32;
        if (v8 == 0) {
            return;
        }
        if (v9 == 0) {
            if (v8 < 4) {
                v19 = v5;
                v20 = v6;
                v21 = v10;
                v22 = v7;
                v23 = v11;
                v24 = v12;
            } else {
                v25 = ((v8 - 4) >> 2) + 1;
                v26 = v25;
                do {
                    v27 = *(float_u *)v3;
                    *(float_u *)v4 = v5 * v27;
                    v28 = v15 + v5;
                    v29 = v2->f0x10_f32;
                    *(float_u *)(v4 + 4) = v6 * v27;
                    v30 = v16 + v6;
                    v31 = v17 + v10;
                    *(float_u *)(v4 + 8) = v10 * v27;
                    v32 = v29 + v11;
                    *(float_u *)(v4 + 12) = v7 * v27;
                    v33 = v18 + v7;
                    v34 = v2->f0x14_f32;
                    v35 = v34 + v12;
                    v36 = *(float_u *)(v3 + 4);
                    *(float_u *)(v4 + 16) = v11 * v27;
                    *(float_u *)(v4 + 20) = v12 * v27;
                    v37 = v28 + v15;
                    v38 = v30 + v16;
                    *(float_u *)(v4 + 24) = v28 * v36;
                    v39 = v31 + v17;
                    *(float_u *)(v4 + 28) = v30 * v36;
                    v40 = v33 + v18;
                    *(float_u *)(v4 + 32) = v36 * v31;
                    v41 = v32 + v29;
                    *(float_u *)(v4 + 36) = v36 * v33;
                    v42 = v34 + v35;
                    *(float_u *)(v4 + 40) = v36 * v32;
                    v43 = v38 + v16;
                    *(float_u *)(v4 + 44) = v36 * v35;
                    v44 = v37 + v15;
                    v45 = *(float_u *)(v3 + 8);
                    v46 = v18 + v40;
                    *(float_u *)(v4 + 48) = v37 * v45;
                    v47 = v39 + v17;
                    *(float_u *)(v4 + 52) = v38 * v45;
                    *(float_u *)(v4 + 56) = v45 * v39;
                    *(float_u *)(v4 + 60) = v45 * v40;
                    *(float_u *)(v4 + 64) = v45 * v41;
                    *(float_u *)(v4 + 68) = v45 * v42;
                    v48 = *(float_u *)(v3 + 12);
                    v6 = v16 + v43;
                    v49 = v2->f0x10_f32 + v41;
                    v50 = v2->f0x14_f32 + v42;
                    v3 = v3 + 16;
                    v14 = v2->f0x14_f32;
                    v5 = v15 + v44;
                    v13 = v2->f0x10_f32;
                    *(float_u *)(v4 + 72) = v48 * v44;
                    v10 = v17 + v47;
                    *(float_u *)(v4 + 76) = v48 * v43;
                    v7 = v46 + v18;
                    *(float_u *)(v4 + 80) = v48 * v47;
                    v11 = v49 + v13;
                    *(float_u *)(v4 + 84) = v48 * v46;
                    v12 = v50 + v14;
                    *(float_u *)(v4 + 88) = v48 * v49;
                    *(float_u *)(v4 + 92) = v48 * v50;
                    v4 = v4 + 96;
                    v26 = v26 - 1;
                } while (v26 != 0);
                v8 = v8 + v25 * 0xfffffffffffffffc;
                v19 = v5;
                v20 = v6;
                v21 = v10;
                v22 = v7;
                v23 = v11;
                v24 = v12;
            }
            while (v8 != 0) {
                v51 = *(float_u *)v3;
                *(float_u *)v4 = v19 * v51;
                *(float_u *)(v4 + 4) = v20 * v51;
                *(float_u *)(v4 + 8) = v21 * v51;
                *(float_u *)(v4 + 12) = v22 * v51;
                *(float_u *)(v4 + 16) = v23 * v51;
                *(float_u *)(v4 + 20) = v24 * v51;
                v3 = v3 + 4;
                v19 = v19 + v15;
                v20 = v20 + v16;
                v4 = v4 + 24;
                v21 = v21 + v17;
                v22 = v22 + v18;
                v23 = v23 + v13;
                v24 = v24 + v14;
                v8 = v8 - 1;
            }
        } else {
            v52 = v5;
            v53 = v6;
            v54 = v10;
            v55 = v7;
            v56 = v11;
            v57 = v12;
            do {
                v58 = *(float_u *)v3;
                *(float_u *)v4 = v52 * v58 + *(float_u *)v4;
                v59 = v4 + 4;
                *(float_u *)v59 = v53 * v58 + *(float_u *)v59;
                v60 = v4 + 8;
                *(float_u *)v60 = v54 * v58 + *(float_u *)v60;
                v61 = v4 + 12;
                *(float_u *)v61 = v55 * v58 + *(float_u *)v61;
                v62 = v4 + 16;
                *(float_u *)v62 = v56 * v58 + *(float_u *)v62;
                v63 = v4 + 20;
                *(float_u *)v63 = v57 * v58 + *(float_u *)v63;
                v3 = v3 + 4;
                v52 = v52 + v15;
                v53 = v53 + v16;
                v4 = v4 + 24;
                v54 = v54 + v17;
                v55 = v55 + v18;
                v56 = v56 + v13;
                v57 = v57 + v14;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    } else {
        if (v8 == 0) {
            return;
        }
        if (v9 == 0) {
            if (v8 >= 4) {
                v64 = ((v8 - 4) >> 2) + 1;
                v65 = v64;
                do {
                    v66 = *(float_u *)v3;
                    *(float_u *)v4 = v5 * v66;
                    *(float_u *)(v4 + 4) = v6 * v66;
                    *(float_u *)(v4 + 8) = v10 * v66;
                    *(float_u *)(v4 + 12) = v7 * v66;
                    v67 = *(float_u *)(v3 + 4);
                    *(float_u *)(v4 + 16) = v11 * v66;
                    *(float_u *)(v4 + 20) = v12 * v66;
                    *(float_u *)(v4 + 24) = v5 * v67;
                    *(float_u *)(v4 + 28) = v6 * v67;
                    *(float_u *)(v4 + 32) = v10 * v67;
                    *(float_u *)(v4 + 36) = v7 * v67;
                    v68 = *(float_u *)(v3 + 8);
                    *(float_u *)(v4 + 40) = v11 * v67;
                    *(float_u *)(v4 + 44) = v12 * v67;
                    *(float_u *)(v4 + 48) = v5 * v68;
                    *(float_u *)(v4 + 52) = v6 * v68;
                    *(float_u *)(v4 + 56) = v10 * v68;
                    *(float_u *)(v4 + 60) = v7 * v68;
                    v69 = *(float_u *)(v3 + 12);
                    v3 = v3 + 16;
                    *(float_u *)(v4 + 64) = v11 * v68;
                    *(float_u *)(v4 + 68) = v12 * v68;
                    *(float_u *)(v4 + 72) = v5 * v69;
                    *(float_u *)(v4 + 76) = v6 * v69;
                    *(float_u *)(v4 + 80) = v10 * v69;
                    *(float_u *)(v4 + 84) = v7 * v69;
                    *(float_u *)(v4 + 88) = v11 * v69;
                    *(float_u *)(v4 + 92) = v12 * v69;
                    v4 = v4 + 96;
                    v65 = v65 - 1;
                } while (v65 != 0);
                v8 = v8 + v64 * 0xfffffffffffffffc;
            }
            while (v8 != 0) {
                v70 = *(float_u *)v3;
                *(float_u *)v4 = v5 * v70;
                *(float_u *)(v4 + 4) = v6 * v70;
                *(float_u *)(v4 + 8) = v10 * v70;
                *(float_u *)(v4 + 12) = v7 * v70;
                *(float_u *)(v4 + 16) = v11 * v70;
                *(float_u *)(v4 + 20) = v12 * v70;
                v3 = v3 + 4;
                v4 = v4 + 24;
                v8 = v8 - 1;
            }
        } else {
            do {
                v71 = *(float_u *)v3;
                *(float_u *)v4 = v5 * v71 + *(float_u *)v4;
                v72 = v4 + 4;
                *(float_u *)v72 = v6 * v71 + *(float_u *)v72;
                v73 = v4 + 8;
                *(float_u *)v73 = v10 * v71 + *(float_u *)v73;
                v74 = v4 + 12;
                *(float_u *)v74 = v7 * v71 + *(float_u *)v74;
                v75 = v4 + 16;
                *(float_u *)v75 = v11 * v71 + *(float_u *)v75;
                v76 = v4 + 20;
                *(float_u *)v76 = v12 * v71 + *(float_u *)v76;
                v3 = v3 + 4;
                v4 = v4 + 24;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
    }
    return;
}
