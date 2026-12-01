/* sub_141350570 @ 0x141350570
 * 1453 bytes, 22 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141350ae3 __security_check_cookie
 * structure: 13 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141350570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141350570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350570_0) == 64, "");

// 0x141350570 sub_141350570 (1453 bytes)
// likely: the result (heuristic)
uint64_t sub_141350570(struct s_141350570_0 *a1)
{
    uint64_t v1, v2, v6, v10, v14, v16, v18, v20, v21, v22, v23, v43, v61, v69, v82;
    void *v3, *v4, *v5, *v8;
    uint32_t v7, v11, v62;
    int64_t v9, v60;
    v256_t v12, v13, v15, v17, v19, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v83, v84, v85, v86, v87, v88;
    uint8_t local_308[32];
    uint8_t local_2e8[592];

    v1 = (uint64_t)local_2e8 & 0xffffffffffffffe0;
    v2 = v1 + 576;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_308;
    v3 = (void *)a1->f0x18_64;
    v4 = (void *)a1->f0x0_64;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    v8 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        v9 = 0;
        do {
            v10 = v1 + v9;
            *(uint32_u *)(v10 + 384) = *(uint32_u *)v8;
            *(uint32_u *)(v10 + 192) = *(uint32_u *)v3;
            *(uint32_u *)(v10 + 416) = *(uint32_u *)(v8 + 4);
            *(uint32_u *)(v10 + 224) = *(uint32_u *)(v3 + 4);
            *(uint32_u *)(v10 + 448) = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v10 + 256) = *(uint32_u *)(v3 + 8);
            *(uint32_u *)(v10 + 480) = *(uint32_u *)(v8 + 12);
            *(uint32_u *)(v10 + 288) = *(uint32_u *)(v3 + 12);
            *(uint32_u *)(v10 + 512) = *(uint32_u *)(v8 + 16);
            *(uint32_u *)(v10 + 320) = *(uint32_u *)(v3 + 16);
            *(uint32_u *)(v10 + 544) = *(uint32_u *)(v8 + 20);
            v11 = *(uint32_u *)(v3 + 20);
            *(uint32_u *)(v10 + 352) = v11;
            v9 = v9 + 4;
            v8 = v8 + 24;
            v3 = v3 + 24;
        } while (v9 < 32);
        v12 = *(v256_t *)(v1 + 416);
        *(v256_t *)v1 = *(v256_t *)(v1 + 384);
        v13 = *(v256_t *)(v1 + 448);
        v14 = v1 + 32;
        *(v256_t *)v14 = v12;
        v15 = *(v256_t *)(v1 + 480);
        v16 = v1 + 64;
        *(v256_t *)v16 = v13;
        v17 = *(v256_t *)(v1 + 512);
        v18 = v1 + 96;
        *(v256_t *)v18 = v15;
        v19 = *(v256_t *)(v1 + 544);
        v20 = v1 + 128;
        *(v256_t *)v20 = v17;
        v21 = v1 + 160;
        *(v256_t *)v21 = v19;
        if (v7 != 0) {
            if (v6 < 6) {
                v22 = v11;
            } else {
                v23 = v6 / 6;
                do {
                    v24 = zext256_32(*(uint32_u *)v4);
                    v25 = *(v256_t *)v1;
                    v26 = zext256_32(*(uint32_u *)(v4 + 4));
                    v27 = zext256_32(*(uint32_u *)(v4 + 8));
                    v28 = zext256_32(*(uint32_u *)(v4 + 12));
                    v29 = zext256_32(*(uint32_u *)(v4 + 16));
                    v30 = zext256_32(*(uint32_u *)(v4 + 20));
                    v31 = *(v256_t *)v14;
                    v32 = v_fadd32x8(v25, *(v256_t *)(v1 + 192));
                    v33 = *(v256_t *)v18;
                    *(v256_t *)v14 = v_fadd32x8(v31, *(v256_t *)(v1 + 224));
                    v34 = *(v256_t *)v16;
                    *(v256_t *)v1 = v32;
                    v35 = *(v256_t *)v21;
                    *(v256_t *)v16 = v_fadd32x8(v34, *(v256_t *)(v1 + 256));
                    *(v256_t *)v18 = v_fadd32x8(v33, *(v256_t *)(v1 + 288));
                    v36 = *(v256_t *)v20;
                    *(v256_t *)v20 = v_fadd32x8(v36, *(v256_t *)(v1 + 320));
                    *(v256_t *)v21 = v_fadd32x8(v35, *(v256_t *)(v1 + 352));
                    *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0), v35), v_fmul32x8(v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0), v36)), *(v256_t *)v5), v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), v33), v_fmul32x8(v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), v34)), v_fadd32x8(v_fmul32x8(v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0), v31), v_fmul32x8(v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), v25))));
                    v5 = v5 + 32;
                    v4 = v4 + 24;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v22 = v6 * 0xaaaaaaaaaaaaaaab;
            }
        } else if (v6 < 6) {
            v22 = v11;
        } else {
            v37 = *(v256_t *)(v1 + 192);
            v38 = *(v256_t *)(v1 + 224);
            v39 = *(v256_t *)(v1 + 256);
            v40 = *(v256_t *)(v1 + 288);
            v41 = *(v256_t *)(v1 + 320);
            v42 = *(v256_t *)(v1 + 352);
            v43 = v6 / 6;
            do {
                v44 = zext256_32(*(uint32_u *)v4);
                v45 = v_fmul32x8(v_shuffle32x8(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v1);
                v46 = zext256_32(*(uint32_u *)(v4 + 4));
                v47 = v_fmul32x8(v_shuffle32x8(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v14);
                v48 = zext256_32(*(uint32_u *)(v4 + 8));
                v49 = zext256_32(*(uint32_u *)(v4 + 12));
                v50 = v_fadd32x8(v37, *(v256_t *)v1);
                v51 = v_fadd32x8(v40, *(v256_t *)v18);
                v52 = zext256_32(*(uint32_u *)(v4 + 16));
                v53 = zext256_32(*(uint32_u *)(v4 + 20));
                *(v256_t *)v14 = v_fadd32x8(v38, *(v256_t *)v14);
                v54 = v_fadd32x8(v39, *(v256_t *)v16);
                *(v256_t *)v1 = v50;
                v55 = v_fmul32x8(v_shuffle32x8(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v16);
                v56 = v_fadd32x8(v42, *(v256_t *)v21);
                *(v256_t *)v16 = v54;
                v57 = v_fmul32x8(v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v18);
                v58 = v_fmul32x8(v_shuffle32x8(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v20);
                *(v256_t *)v18 = v51;
                *(v256_t *)v20 = v_fadd32x8(v41, *(v256_t *)v20);
                v59 = v_fmul32x8(v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_t *)v21);
                *(v256_t *)v21 = v56;
                *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fadd32x8(v57, v55), v_fadd32x8(v47, v45)), v_fadd32x8(v59, v58));
                v5 = v5 + 32;
                v4 = v4 + 24;
                v43 = v43 - 1;
            } while (v43 != 0);
            v22 = v6 * 0xaaaaaaaaaaaaaaab;
        }
    } else {
        v60 = 0;
        do {
            v61 = v1 + (v60 << 2);
            *(uint32_u *)(v61 + 192) = *(uint32_u *)v8;
            *(uint32_u *)(v61 + 224) = *(uint32_u *)(v8 + 4);
            *(uint32_u *)(v61 + 256) = *(uint32_u *)(v8 + 8);
            *(uint32_u *)(v61 + 288) = *(uint32_u *)(v8 + 12);
            *(uint32_u *)(v61 + 320) = *(uint32_u *)(v8 + 16);
            v62 = *(uint32_u *)(v8 + 20);
            *(uint32_u *)(v61 + 352) = v62;
            v60 = v60 + 1;
            v8 = v8 + 24;
        } while (v60 < 8);
        if (v7 != 0) {
            if (v6 < 6) {
                v22 = v62;
            } else {
                v63 = *(v256_t *)(v1 + 192);
                v64 = *(v256_t *)(v1 + 224);
                v65 = *(v256_t *)(v1 + 256);
                v66 = *(v256_t *)(v1 + 288);
                v67 = *(v256_t *)(v1 + 320);
                v68 = *(v256_t *)(v1 + 352);
                v69 = v6 / 6;
                do {
                    v70 = zext256_32(*(uint32_u *)(v4 + 4));
                    v71 = zext256_32(*(uint32_u *)(v4 + 12));
                    v72 = zext256_32(*(uint32_u *)(v4 + 16));
                    v73 = zext256_32(*(uint32_u *)(v4 + 20));
                    v74 = zext256_32(*(uint32_u *)v4);
                    v75 = zext256_32(*(uint32_u *)(v4 + 8));
                    *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0), v68), v_fmul32x8(v_shuffle32x8(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0), v67)), *(v256_t *)v5), v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0), v64), v_fmul32x8(v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0), v63)), v_fadd32x8(v_fmul32x8(v_shuffle32x8(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0), v65), v_fmul32x8(v_shuffle32x8(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0), v66))));
                    v5 = v5 + 32;
                    v4 = v4 + 24;
                    v69 = v69 - 1;
                } while (v69 != 0);
                v22 = v6 * 0xaaaaaaaaaaaaaaab;
            }
        } else if (v6 < 6) {
            v22 = v62;
        } else {
            v76 = *(v256_t *)(v1 + 192);
            v77 = *(v256_t *)(v1 + 224);
            v78 = *(v256_t *)(v1 + 256);
            v79 = *(v256_t *)(v1 + 288);
            v80 = *(v256_t *)(v1 + 320);
            v81 = *(v256_t *)(v1 + 352);
            v82 = v6 / 6;
            do {
                v83 = zext256_32(*(uint32_u *)(v4 + 16));
                v84 = zext256_32(*(uint32_u *)(v4 + 20));
                v85 = zext256_32(*(uint32_u *)(v4 + 8));
                v86 = zext256_32(*(uint32_u *)(v4 + 12));
                v87 = zext256_32(*(uint32_u *)v4);
                v88 = zext256_32(*(uint32_u *)(v4 + 4));
                *(v256_t *)v5 = v_fadd32x8(v_fadd32x8(v_fadd32x8(v_fmul32x8(v_shuffle32x8(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0), v77), v_fmul32x8(v_shuffle32x8(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0), v76)), v_fadd32x8(v_fmul32x8(v_shuffle32x8(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0), v78), v_fmul32x8(v_shuffle32x8(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0), v79))), v_fadd32x8(v_fmul32x8(v_shuffle32x8(v84, v84, 0, 0, 0, 0, 0, 0, 0, 0), v81), v_fmul32x8(v_shuffle32x8(v83, v83, 0, 0, 0, 0, 0, 0, 0, 0), v80)));
                v5 = v5 + 32;
                v4 = v4 + 24;
                v82 = v82 - 1;
            } while (v82 != 0);
            v22 = v6 * 0xaaaaaaaaaaaaaaab;
        }
    }
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_308) /* likely */;
    return v22;
}
