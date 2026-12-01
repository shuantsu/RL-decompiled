/* sub_1410c9c80 @ 0x1410c9c80
 * 1128 bytes, 25 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410c9c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {rcx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410c9c80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[768];
    uint16_t f0x314_16;
    uint16_t f0x316_16;
    uint16_t f0x318_16;
    uint16_t f0x31a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c9c80_0) == 796, "");

// 0x1410c9c80 sub_1410c9c80 (1128 bytes)
// likely: that there is no result (heuristic)
void sub_1410c9c80(struct s_1410c9c80_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13, v14, v18, v22, v23, v31, v45, v47, v54, v56, v57, v58,
        v59, v62, v64, v66, v69, v72, v75;
    uint16_t v2, v3, v28, v34, v36, v39, v41, v43, v50, v52, v68, v74;
    void *v4, *v7, *v8, *v17, *v26, *v27, *v30, *v32, *v33, *v35, *v37, *v38, *v40, *v42, *v46, *v48,
        *v49, *v51, *v53, *v55;
    uint64_t v15, v16, v21, v24, v25, v29, v44, v65, v67, v71, v73, v77, v78;
    uint128_t v19, v20, v60, v61, v63, v70, v76;

    v1 = a5;
    v2 = a1->f0x31a_16;
    v3 = a1->f0x318_16;
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)(v3 >= v2 ? v2 : v3) & 0xfffffffc;
    if (v1 == 0) {
        return;
    }
    v6 = v1;
    v7 = a3;
    v8 = a4;
    for (;;) {
        v9 = a1->f0x0_32;
        v10 = *(uint16_u *)((void *)a1 + ((uint64_t)a1->f0x314_16 << 1) + 532);
        v11 = *(uint16_u *)((void *)a1 + ((uint64_t)a1->f0x316_16 << 1) + 660);
        v12 = v9 - v10 < v9 - v11 ? v10 : v11;
        v13 = v9 - (v9 - a1->f0x10_32 < v9 - v12 ? a1->f0x10_32 : v12);
        v14 = v6 < v13 ? v6 : v13;
        if (v14 >= 4) {
            v15 = (uint64_t)v14 >> 2;
            v16 = v15;
            for (;;) {
                v17 = a2 + 16;
                *(uint128_u *)(v4 + ((uint64_t)a1->f0x10_32 << 2)) = *(uint128_u *)a2;
                a1->f0x10_32 = a1->f0x10_32 + 4;
                if (v5 == 0) {
                    v18 = 0;
                    v19 = 0;
                    v20 = 0;
                    v16 = v15;
                } else {
                    v21 = 2;
                    v22 = 0;
                    v19 = 0;
                    v20 = 0;
                    v23 = 2;
                    do {
                        v24 = (uint32_t)v21;
                        v25 = (uint32_t)(v21 - 1);
                        v26 = (void *)a1 + (v25 << 1);
                        v27 = v26 + 532;
                        v28 = *(uint16_u *)v27;
                        v29 = (uint32_t)(v21 + 1);
                        v30 = (void *)a1 + (v24 << 2);
                        v31 = *(uint32_u *)(v30 + 20);
                        v32 = (void *)a1 + (v24 << 1);
                        v33 = v32 + 532;
                        v34 = *(uint16_u *)v33;
                        v35 = v26 + 660;
                        v36 = *(uint16_u *)v35;
                        v37 = (void *)a1 + (v29 << 1);
                        v38 = v37 + 660;
                        v39 = *(uint16_u *)v38;
                        v40 = v37 + 532;
                        v41 = *(uint16_u *)v40;
                        v42 = v32 + 660;
                        v43 = *(uint16_u *)v42;
                        v44 = v22;
                        v45 = v22 + 4;
                        v46 = (void *)a1 + (v44 << 2);
                        v47 = *(uint32_u *)(v46 + 20);
                        v48 = (void *)a1 + (v44 << 1);
                        v49 = v48 + 532;
                        v50 = *(uint16_u *)v49;
                        v51 = v48 + 660;
                        v52 = *(uint16_u *)v51;
                        v53 = (void *)a1 + (v25 << 2);
                        v54 = *(uint32_u *)(v53 + 20);
                        v55 = (void *)a1 + (v29 << 2);
                        v56 = *(uint32_u *)(v55 + 20);
                        v57 = *(uint32_u *)(v30 + 276);
                        v19 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v19, v_fmul32x4(((uint128_t)v47 << 96) | (((uint128_t)v47 << 64) | (((uint64_t)v47 << 32) | v47)), *(uint128_u *)(v4 + ((uint64_t)v50 << 2)))), v_fmul32x4(((uint128_t)v54 << 96) | (((uint128_t)v54 << 64) | (((uint64_t)v54 << 32) | v54)), *(uint128_u *)(v4 + ((uint64_t)v28 << 2)))), v_fmul32x4(((uint128_t)v31 << 96) | (((uint128_t)v31 << 64) | (((uint64_t)v31 << 32) | v31)), *(uint128_u *)(v4 + ((uint64_t)v34 << 2)))), v_fmul32x4(((uint128_t)v56 << 96) | (((uint128_t)v56 << 64) | (((uint64_t)v56 << 32) | v56)), *(uint128_u *)(v4 + ((uint64_t)v41 << 2))));
                        v58 = *(uint32_u *)(v46 + 276);
                        v59 = *(uint32_u *)(v53 + 276);
                        v60 = v_fadd32x4(v_fadd32x4(v20, v_fmul32x4(((uint128_t)v58 << 96) | (((uint128_t)v58 << 64) | (((uint64_t)v58 << 32) | v58)), *(uint128_u *)(v4 + ((uint64_t)v52 << 2)))), v_fmul32x4(((uint128_t)v59 << 96) | (((uint128_t)v59 << 64) | (((uint64_t)v59 << 32) | v59)), *(uint128_u *)(v4 + ((uint64_t)v36 << 2))));
                        v61 = v_fmul32x4(((uint128_t)v57 << 96) | (((uint128_t)v57 << 64) | (((uint64_t)v57 << 32) | v57)), *(uint128_u *)(v4 + ((uint64_t)v43 << 2)));
                        v62 = *(uint32_u *)(v55 + 276);
                        v63 = *(uint128_u *)(v4 + ((uint64_t)v39 << 2));
                        *(uint16_u *)v40 = v41 + 4;
                        *(uint16_u *)v38 = v39 + 4;
                        v23 = v23 + 4;
                        *(uint16_u *)v35 = v36 + 4;
                        *(uint16_u *)v49 = v50 + 4;
                        *(uint16_u *)v27 = v28 + 4;
                        *(uint16_u *)v33 = v34 + 4;
                        v20 = v_fadd32x4(v_fadd32x4(v60, v61), v_fmul32x4(((uint128_t)v62 << 96) | (((uint128_t)v62 << 64) | (((uint64_t)v62 << 32) | v62)), v63));
                        *(uint16_u *)v51 = v52 + 4;
                        *(uint16_u *)v42 = v43 + 4;
                        v21 = v23;
                        v22 = v45;
                    } while (v22 < v5);
                    v18 = v45;
                    a3 = v7;
                    a4 = v8;
                }
                v64 = v18;
                while (v64 < a1->f0x318_16) {
                    v65 = v64;
                    v66 = v64 + 1;
                    v67 = (uint64_t)a1 + (v65 << 1) + 532;
                    v68 = *(uint16_u *)v67;
                    v69 = *(uint32_u *)((void *)a1 + (v65 << 2) + 20);
                    v70 = *(uint128_u *)(v4 + ((uint64_t)v68 << 2));
                    *(uint16_u *)v67 = v68 + 4;
                    v19 = v_fadd32x4(v19, v_fmul32x4(((uint128_t)v69 << 96) | (((uint128_t)v69 << 64) | (((uint64_t)v69 << 32) | v69)), v70));
                    v64 = v66;
                }
                if (v18 >= a1->f0x31a_16) goto continue_b14;
                do {
                    v71 = v18;
                    v72 = v18 + 1;
                    v73 = (uint64_t)a1 + (v71 << 1) + 660;
                    v74 = *(uint16_u *)v73;
                    v75 = *(uint32_u *)((void *)a1 + (v71 << 2) + 276);
                    v76 = *(uint128_u *)(v4 + ((uint64_t)v74 << 2));
                    *(uint16_u *)v73 = v74 + 4;
                    v20 = v_fadd32x4(v20, v_fmul32x4(((uint128_t)v75 << 96) | (((uint128_t)v75 << 64) | (((uint64_t)v75 << 32) | v75)), v76));
                    v18 = v72;
                } while (v18 < a1->f0x31a_16);
            continue_b14:
                *(uint128_u *)a3 = v19;
                a3 = a3 + 16;
                *(uint128_u *)a4 = v20;
                a4 = a4 + 16;
                v15 = v16 - 1;
                if (v16 != 1) {
                    a2 = v17;
                    v16 = v15;
                    v7 = a3;
                    v8 = a4;
                } else {
                    break;
                }
            }
            v6 = v1;
            a2 = v17;
            v7 = a3;
            v8 = a4;
        }
        v77 = (uint64_t)a1 + ((uint64_t)a1->f0x314_16 << 1) + 532;
        if (*(uint16_u *)v77 == a1->f0x0_32) {
            *(uint16_u *)v77 = 0;
            a1->f0x314_16 = (uint16_t)(a1->f0x314_16 + 1) % a1->f0x318_16;
        }
        v78 = (uint64_t)a1 + ((uint64_t)a1->f0x316_16 << 1) + 660;
        if (*(uint16_u *)v78 == a1->f0x0_32) {
            *(uint16_u *)v78 = 0;
            a1->f0x316_16 = (uint16_t)(a1->f0x316_16 + 1) % a1->f0x31a_16;
        }
        if (a1->f0x10_32 == a1->f0x0_32) {
            a1->f0x10_32 = 0;
        }
        v1 = v6 - v14;
        if (v6 != v14) {
            v6 = v1;
        } else {
            break;
        }
    }
    return;
}
