/* sub_140058c1d @ 0x140058c1d
 * 2499 bytes, 50 blocks, 551 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140059220 sub_140055780
 *   0x140059289 sub_140055970
 *   0x140059356 sub_140055780
 *   0x140059411 sub_140055780
 *   0x1400594b4 sub_140055440
 *   0x1400594e4 sub_140055510
 *   0x140059524 sub_140055610
 * structure: 28 ifs, 0 switches, 9 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: void sub_140058c1d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140058c1d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058c1d_3) == 244, "");

// 0x140058c1d sub_140058c1d (2499 bytes)
// likely: that there is no result (heuristic)
void sub_140058c1d(void *a1, void *a2, uint64_t a3, struct s_140058c1d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *v1, *v5, *v11, *v17, *v39, *v43, *v52, *v53, *v74, *v88;
    uint32_t v2, v3, v10, v16, v37, v87;
    uint128_t v4, v8, v9, v12, v13, v14, v15, v29, v30, v31, v32, v33, v34, v35, v36, v40, v41, v42, v45,
        v47, v48, v49, v50, v51, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v75, v77, v78, v79, v80, v81, v82, v83, v85, v86, v89, v91, v93, v94;
    uint64_t v6, v7, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v38, v44, v46, v56, v76, v84,
        v90, v92, v95, v96, v97;
    uint8_t local_b8[176];

    v1 = (void *)a5;
    v2 = a6;
    if (a3 == 0) {
        return;
    }
    v3 = a4->f0xf0_32;
    if (v2 != 0) {
        v4 = *(uint128_u *)v1;
        if (a3 >= 16) {
            v5 = a1;
            a3 = a3 - 16;
            goto L_b4;
        }
    L_b9:
        v6 = a3;
        while (v6 != 0) {
            *(uint8_t *)a2 = *(uint8_t *)a1;
            v6 = v6 - 1;
            a1 = a1 + 1;
            a2 = a2 + 1;
        }
        v7 = 16 - a3;
        while (v7 != 0) {
            *(uint8_t *)a2 = 0;
            v7 = v7 - 1;
            a2 = a2 + 1;
        }
        v5 = a2 - 16;
        a2 = v5;
        a3 = 0;
        for (;;) {
        L_b4:
            a1 = v5 + 16;
            v8 = v4 ^ (*(uint128_u *)v5 ^ *(uint128_u *)a4);
            v9 = *(uint128_u *)((void *)a4 + 16);
            v10 = v3;
            v11 = (void *)a4 + 32;
            do {
                v8 = aesenc(v8, v9);
                v9 = *(uint128_u *)v11;
                v10 = v10 - 1;
                v11 = v11 + 16;
            } while (v10 != 0);
            v4 = aesenclast(v8, v9);
            *(uint128_u *)a2 = v4;
            a2 = a2 + 16;
            if (a3 > 15) {
                v5 = a1;
                a3 = a3 - 16;
            } else {
                break;
            }
        }
        if (a3 != 0) goto L_b9;
        *(uint128_u *)v1 = v4;
        return;
    }
    if (a3 == 16) {
        v12 = *(uint128_u *)a1;
        v13 = *(uint128_u *)v1;
        v14 = v12 ^ *(uint128_u *)a4;
        v15 = *(uint128_u *)((void *)a4 + 16);
        v16 = v3;
        v17 = (void *)a4 + 32;
        do {
            v14 = aesdec(v14, v15);
            v15 = *(uint128_u *)v17;
            v16 = v16 - 1;
            v17 = v17 + 16;
        } while (v16 != 0);
        *(uint128_u *)v1 = v12;
        *(uint128_u *)a2 = aesdeclast(v14, v15) ^ v13;
        return;
    }
    v18 = (uint64_t)local_b8 & 0xfffffffffffffff0;
    v19 = v18 + 16;
    *(uint128_u *)v19 = xmm6;
    v20 = v18 + 32;
    *(uint128_u *)v20 = xmm7;
    v21 = v18 + 48;
    *(uint128_u *)v21 = xmm8;
    v22 = v18 + 64;
    *(uint128_u *)v22 = xmm9;
    v23 = v18 + 80;
    *(uint128_u *)v23 = xmm10;
    v24 = v18 + 96;
    *(uint128_u *)v24 = xmm11;
    v25 = v18 + 112;
    *(uint128_u *)v25 = xmm12;
    v26 = v18 + 128;
    *(uint128_u *)v26 = xmm13;
    v27 = v18 + 144;
    *(uint128_u *)v27 = xmm14;
    v28 = v18 + 160;
    *(uint128_u *)v28 = xmm15;
    v29 = *(uint128_u *)v1;
    if (a3 >= 81) {
        v30 = *(uint128_u *)a4;
        v31 = *(uint128_u *)a1;
        v32 = *(uint128_u *)(a1 + 16);
        v33 = *(uint128_u *)(a1 + 32);
        v34 = *(uint128_u *)(a1 + 48);
        v35 = *(uint128_u *)(a1 + 64);
        v36 = *(uint128_u *)(a1 + 80);
        v37 = *(uint32_u *)&g_14255ce34;
        if (a3 >= 113) {
            if ((v37 & 0x4400000) == 0x400000) {
                v38 = a3 - 80;
                for (;;) {
                    v39 = a1 + 96;
                    sub_140055780(a4, /*out xmm7*/ &v40, /*out xmm6*/ &v41);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v31;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v32;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v33;
                    v42 = v40 ^ v35;
                    *(uint128_u *)(a2 + 64) = v41 ^ v34;
                    v43 = a2 + 80;
                    v44 = v38 - 96;
                    if (v38 <= 96) break;
                    *(uint128_u *)v43 = v42;
                    v29 = v36;
                    v31 = *(uint128_u *)v39;
                    a2 = a2 + 96;
                    v32 = *(uint128_u *)(a1 + 112);
                    v33 = *(uint128_u *)(a1 + 128);
                    v34 = *(uint128_u *)(a1 + 144);
                    v35 = *(uint128_u *)(a1 + 160);
                    v38 = v44;
                    v36 = *(uint128_u *)(a1 + 176);
                    a1 = v39;
                }
                a3 = v38 - 16;
                if (!((v38 == 16) | (((int64_t)a3 < 0) ^ add_overflow_s64(v44, 80)))) {
                    *(uint128_u *)v43 = v42;
                    a1 = v39;
                    v29 = v36;
                    a2 = a2 + 96;
                    goto L_b33;
                }
                v45 = v36;
            } else {
                v46 = a3 - 112;
                v47 = v31;
                v48 = v32;
                v49 = v33;
                v50 = v34;
                v51 = v35;
                for (;;) {
                    v52 = a1 + 96;
                    v53 = a1 + 112;
                    v54 = *(uint128_u *)((void *)a4 + 16);
                    v55 = *(uint128_u *)((void *)a4 + 32);
                    v56 = (((uint64_t)(v46 < 112) - 1) & 0x80) + (uint64_t)a1;
                    v57 = *(uint128_u *)((void *)a4 + 48);
                    v58 = *(uint128_u *)((void *)a4 + 64);
                    v59 = *(uint128_u *)((void *)a4 + 80);
                    v60 = *(uint128_u *)((void *)a4 + 96);
                    v61 = *(uint128_u *)((void *)a4 + 112);
                    v62 = *(uint128_u *)((void *)a4 + 128);
                    v63 = *(uint128_u *)((void *)a4 + 144);
                    v64 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v31 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v65 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v32 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v66 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v33 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v67 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v34 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v68 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v35 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v69 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(v36 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v70 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v52 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v71 = aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(aesdec(*(uint128_u *)v53 ^ v30, v54), v55), v57), v58), v59), v60), v61), v62);
                    v72 = *(uint128_u *)((void *)a4 + 160);
                    if (v3 >= 11) {
                        v73 = *(uint128_u *)((void *)a4 + 176);
                        v64 = aesdec(aesdec(v64, v63), v72);
                        v65 = aesdec(aesdec(v65, v63), v72);
                        v66 = aesdec(aesdec(v66, v63), v72);
                        v67 = aesdec(aesdec(v67, v63), v72);
                        v68 = aesdec(aesdec(v68, v63), v72);
                        v69 = aesdec(aesdec(v69, v63), v72);
                        v70 = aesdec(aesdec(v70, v63), v72);
                        v71 = aesdec(aesdec(v71, v63), v72);
                        v72 = *(uint128_u *)((void *)a4 + 192);
                        if (v3 == 11) {
                            v63 = v73;
                        } else {
                            v64 = aesdec(aesdec(v64, v73), v72);
                            v63 = *(uint128_u *)((void *)a4 + 208);
                            v65 = aesdec(aesdec(v65, v73), v72);
                            v66 = aesdec(aesdec(v66, v73), v72);
                            v67 = aesdec(aesdec(v67, v73), v72);
                            v68 = aesdec(aesdec(v68, v73), v72);
                            v69 = aesdec(aesdec(v69, v73), v72);
                            v70 = aesdec(aesdec(v70, v73), v72);
                            v71 = aesdec(aesdec(v71, v73), v72);
                            v72 = *(uint128_u *)((void *)a4 + 224);
                        }
                    }
                    v45 = *(uint128_u *)v53;
                    v74 = a1 + 128;
                    v31 = *(uint128_u *)v56;
                    v32 = *(uint128_u *)(v56 + 16);
                    v33 = *(uint128_u *)(v56 + 32);
                    v75 = aesdeclast(aesdec(v70, v63), *(uint128_u *)(a1 + 80) ^ v72);
                    v34 = *(uint128_u *)(v56 + 48);
                    v35 = *(uint128_u *)(v56 + 64);
                    v42 = aesdeclast(aesdec(v71, v63), *(uint128_u *)v52 ^ v72);
                    v36 = *(uint128_u *)(v56 + 80);
                    v30 = *(uint128_u *)a4;
                    *(uint128_u *)a2 = aesdeclast(aesdec(v64, v63), v29 ^ v72);
                    *(uint128_u *)(a2 + 16) = aesdeclast(aesdec(v65, v63), v47 ^ v72);
                    *(uint128_u *)(a2 + 32) = aesdeclast(aesdec(v66, v63), v48 ^ v72);
                    *(uint128_u *)(a2 + 48) = aesdeclast(aesdec(v67, v63), v49 ^ v72);
                    *(uint128_u *)(a2 + 64) = aesdeclast(aesdec(v68, v63), v50 ^ v72);
                    *(uint128_u *)(a2 + 80) = aesdeclast(aesdec(v69, v63), v51 ^ v72);
                    *(uint128_u *)(a2 + 96) = v75;
                    v43 = a2 + 112;
                    v76 = v46 - 128;
                    if (v46 <= 128) break;
                    *(uint128_u *)v43 = v42;
                    a1 = v74;
                    v46 = v76;
                    v29 = v45;
                    v47 = v31;
                    v48 = v32;
                    v49 = v33;
                    v50 = v34;
                    v51 = v35;
                    a2 = a2 + 128;
                }
                a3 = v46 - 16;
                if (!((v46 == 16) | (((int64_t)a3 < 0) ^ add_overflow_s64(v76, 112)))) {
                    *(uint128_u *)v43 = v42;
                    a2 = a2 + 128;
                    if (a3 < 81) {
                        a1 = v74;
                        v29 = v45;
                        goto L_b33;
                    }
                    v29 = v45;
                    a1 = v74;
                    goto L_b26;
                }
            }
            v36 = v45;
            a2 = v43;
            goto L_b45;
        }
    L_b26:
        if (a3 > 96) {
            sub_140055970(a4, /*out xmm8*/ &v77, /*out xmm7*/ &v78, /*out xmm6*/ &v79);
            v80 = *(uint128_u *)(a1 + 80);
            v36 = *(uint128_u *)(a1 + 96);
            *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
            *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v31;
            *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v32;
            *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v33;
            *(uint128_u *)(a2 + 64) = v79 ^ v34;
            *(uint128_u *)(a2 + 80) = v78 ^ v35;
            v42 = v77 ^ v80;
            a2 = a2 + 96;
            goto L_b45;
        }
        sub_140055780(a4, /*out xmm7*/ &v81, /*out xmm6*/ &v82);
        *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
        *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v31;
        *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v32;
        *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v33;
        *(uint128_u *)(a2 + 64) = v82 ^ v34;
        v42 = v81 ^ v35;
        a2 = a2 + 80;
        goto L_b45;
    }
L_b33:
    v83 = *(uint128_u *)a1;
    v84 = a3 - 16;
    if (a3 < 17) {
        v85 = v83 ^ *(uint128_u *)a4;
        v86 = *(uint128_u *)((void *)a4 + 16);
        v87 = v3;
        v88 = (void *)a4 + 32;
        do {
            v85 = aesdec(v85, v86);
            v86 = *(uint128_u *)v88;
            v87 = v87 - 1;
            v88 = v88 + 16;
        } while (v87 != 0);
        v36 = v83;
        a3 = v84;
        v42 = aesdeclast(v85, v86) ^ v29;
    } else {
        v89 = *(uint128_u *)(a1 + 16);
        v90 = a3 - 32;
        if (v84 < 17) {
            sub_140055440(a4);
            *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
            v36 = v89;
            a3 = v90;
            v42 = __clobbered_xmm3 ^ v83;
            a2 = a2 + 16;
        } else {
            v91 = *(uint128_u *)(a1 + 32);
            v92 = a3 - 48;
            if (v90 < 17) {
                sub_140055510(a4);
                *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v83;
                v36 = v91;
                a3 = v92;
                v42 = __clobbered_xmm4 ^ v89;
                a2 = a2 + 32;
            } else {
                v93 = *(uint128_u *)(a1 + 48);
                if (v92 < 17) {
                    sub_140055610(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v83;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v89;
                    v36 = v93;
                    a3 = a3 - 64;
                    v42 = __clobbered_xmm5 ^ v91;
                    a2 = a2 + 48;
                } else {
                    v36 = *(uint128_u *)(a1 + 64);
                    sub_140055780(a4, /*out xmm6*/ &v94);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v29;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v83;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v89;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v91;
                    a3 = a3 - 80;
                    v42 = v94 ^ v93;
                    a2 = a2 + 64;
                }
            }
        }
    }
L_b45:
    *(uint128_u *)v1 = v36;
    v95 = a3 & 0xf;
    if (v95 != 0) {
        *(uint128_u *)v18 = v42;
        v96 = 16 - v95;
        v97 = v18;
        while (v96 != 0) {
            *(uint8_t *)a2 = *(uint8_t *)v97;
            v96 = v96 - 1;
            v97 = v97 + 1;
            a2 = a2 + 1;
        }
        *(uint128_u *)v18 = 0;
    } else {
        *(uint128_u *)a2 = v42;
    }
    *(uint128_u *)v19 = 0;
    *(uint128_u *)v20 = 0;
    *(uint128_u *)v21 = 0;
    *(uint128_u *)v22 = 0;
    *(uint128_u *)v23 = 0;
    *(uint128_u *)v24 = 0;
    *(uint128_u *)v25 = 0;
    *(uint128_u *)v26 = 0;
    *(uint128_u *)v27 = 0;
    *(uint128_u *)v28 = 0;
    return;
}
