/* sub_1400575dd @ 0x1400575dd
 * 2134 bytes, 30 blocks, 461 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140057b5b sub_140055780
 *   0x140057c33 sub_140055440
 *   0x140057c7b sub_140055510
 *   0x140057cd3 sub_140055610
 * structure: 15 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1400575dd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400575dd_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400575dd_3) == 244, "");

struct s_1400575dd_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400575dd_32) == 244, "");

// 0x1400575dd sub_1400575dd (2134 bytes)
// likely: that there is no result (heuristic)
void sub_1400575dd(void *a1, void *a2, uint64_t a3, struct s_1400575dd_3 *a4, uint64_t a5, uint64_t a6)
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
    void *v1, *v8, *v14, *v32, *v34, *v43, *v81, *v90, *v97, *v98, *v102, *v105;
    struct s_1400575dd_32 *v2;
    uint64_t v3, v10, v12, v13, v29, v30, v33, v47, v48, v49, v51, v59, v61, v70, v82, v85, v95, v103;
    uint32_t v4, v7, v31, v89, v96, v101;
    uint128_t v5, v6, v9, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v35,
        v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v50, v52, v53, v54, v55, v56, v57, v58, v60,
        v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v83,
        v84, v86, v87, v88, v91, v92, v93, v94, v99, v100, v106, v107;
    uint8_t v104;
    uint8_t local_118[112];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a6;
    v2 = (struct s_1400575dd_32 *)a5;
    v3 = (uint64_t)local_118 & 0xfffffffffffffff0;
    local_a8 = xmm6;
    local_98 = xmm7;
    local_88 = xmm8;
    local_78 = xmm9;
    local_68 = xmm10;
    local_58 = xmm11;
    local_48 = xmm12;
    local_38 = xmm13;
    local_28 = xmm14;
    local_18 = xmm15;
    v4 = a4->f0xf0_32;
    v5 = *(uint128_u *)v1 ^ *(uint128_u *)v2;
    v6 = *(uint128_u *)((void *)v2 + 16);
    v7 = v2->f0xf0_32;
    v8 = (void *)v2 + 32;
    do {
        v5 = aesenc(v5, v6);
        v6 = *(uint128_u *)v8;
        v7 = v7 - 1;
        v8 = v8 + 16;
    } while (v7 != 0);
    v9 = aesenclast(v5, v6);
    v10 = a3 - ((uint64_t)((a3 & 0xf) != 0) << 4);
    v11 = *(uint128_u *)a4;
    v12 = v4 << 4;
    v13 = v10 & 0xfffffffffffffff0;
    v14 = (void *)a4 + v12;
    v15 = v_shuffle32x4(v9, v9, 3, 3, 1, 1);
    v16 = v_add32x4(v15, v15);
    v17 = v9 ^ v11;
    v18 = v_add64x2(v9, v9) ^ (v_ashr32x4(v15, 31) & u128(0x1, 0x87));
    v19 = v_add32x4(v16, v16);
    v20 = v18 ^ v11;
    v21 = v_add64x2(v18, v18) ^ (v_ashr32x4(v16, 31) & u128(0x1, 0x87));
    v22 = v_add32x4(v19, v19);
    v23 = v21 ^ v11;
    v24 = v_add64x2(v21, v21) ^ (v_ashr32x4(v19, 31) & u128(0x1, 0x87));
    v25 = v24 ^ v11;
    v26 = v_add64x2(v24, v24) ^ (v_ashr32x4(v22, 31) & u128(0x1, 0x87));
    v27 = v26 ^ v11;
    v28 = v_add64x2(v26, v26) ^ (v_ashr32x4(v_add32x4(v22, v22), 31) & u128(0x1, 0x87));
    v29 = v3 + 96;
    *(uint128_u *)v29 = *(uint128_u *)(v14 + 16) ^ v11;
    v30 = v13 - 96;
    if (v13 < 96) {
        v31 = v4;
    } else {
        v32 = v14 + 32;
        v33 = 112 - v12;
        v34 = (void *)a4 + 16;
        v35 = *(uint128_u *)v34;
        for (;;) {
            v36 = aesdec(*(uint128_u *)a1 ^ v17, v35);
            v37 = aesdec(*(uint128_u *)(a1 + 16) ^ v20, v35);
            v38 = aesdec(*(uint128_u *)(a1 + 32) ^ v23, v35);
            v39 = v11 ^ v28;
            v40 = *(uint128_u *)v29;
            v41 = aesdec(*(uint128_u *)(a1 + 48) ^ v25, v35);
            v42 = *(uint128_u *)((void *)a4 + 32);
            v43 = a1 + 96;
            v44 = *(uint128_u *)(a1 + 80) ^ v39;
            v45 = aesdec(*(uint128_u *)(a1 + 64) ^ v27, v35);
            *(uint128_u *)v3 = v17 ^ v40;
            v46 = *(uint128_u *)((void *)a4 + 48);
            v47 = v3 + 16;
            *(uint128_u *)v47 = v20 ^ v40;
            v48 = v3 + 32;
            *(uint128_u *)v48 = v23 ^ v40;
            v49 = v3 + 64;
            *(uint128_u *)v49 = v27 ^ v40;
            v50 = *(uint128_u *)((void *)a4 + 64);
            v51 = v3 + 80;
            *(uint128_u *)v51 = v39 ^ v40;
            v52 = v_shuffle32x4(v28, v28, 3, 3, 1, 1);
            v53 = aesdec(v36, v42);
            v54 = aesdec(v37, v42);
            v55 = aesdec(v38, v42);
            v56 = aesdec(v41, v42);
            v57 = aesdec(v45, v42);
            v58 = aesdec(aesdec(v44, v35), v42);
            v59 = v33;
            for (;;) {
                v60 = *(uint128_u *)(v32 + v59 - 64);
                v61 = v59 + 32;
                v53 = aesdec(aesdec(v53, v46), v50);
                v54 = aesdec(aesdec(v54, v46), v50);
                v55 = aesdec(aesdec(v55, v46), v50);
                v56 = aesdec(aesdec(v56, v46), v50);
                v57 = aesdec(aesdec(v57, v46), v50);
                v58 = aesdec(aesdec(v58, v46), v50);
                v50 = *(uint128_u *)(v32 + v61 - 80);
                if (v59 != -32) {
                    v46 = v60;
                    v59 = v61;
                } else {
                    break;
                }
            }
            v62 = v_add32x4(v52, v52);
            v63 = *(uint128_u *)a4;
            v64 = v_add64x2(v28, v28) ^ (v_ashr32x4(v52, 31) & u128(0x1, 0x87));
            v65 = *(uint128_u *)(v14 - 32);
            v66 = v_add32x4(v62, v62);
            v17 = v63 ^ v64;
            v67 = v_add64x2(v64, v64) ^ (v_ashr32x4(v62, 31) & u128(0x1, 0x87));
            v68 = *(uint128_u *)(v14 - 16);
            v69 = v_add32x4(v66, v66);
            v20 = v63 ^ v67;
            v70 = v3 + 48;
            *(uint128_u *)v70 = v25 ^ v40;
            v71 = v_add64x2(v67, v67) ^ (v_ashr32x4(v66, 31) & u128(0x1, 0x87));
            v72 = *(uint128_u *)v14;
            v73 = v_add32x4(v69, v69);
            v23 = v63 ^ v71;
            v74 = v_add64x2(v71, v71) ^ (v_ashr32x4(v69, 31) & u128(0x1, 0x87));
            v25 = v63 ^ v74;
            v75 = v_add64x2(v74, v74) ^ (v_ashr32x4(v73, 31) & u128(0x1, 0x87));
            v11 = *(uint128_u *)a4;
            v35 = *(uint128_u *)v34;
            v27 = v63 ^ v75;
            v76 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v54, v60), v50), v65), v68), v72), *(uint128_u *)v47);
            v77 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v55, v60), v50), v65), v68), v72), *(uint128_u *)v48);
            v78 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v56, v60), v50), v65), v68), v72), *(uint128_u *)v70);
            v79 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v57, v60), v50), v65), v68), v72), *(uint128_u *)v49);
            v80 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v58, v60), v50), v65), v68), v72), *(uint128_u *)v51);
            v28 = v_add64x2(v75, v75) ^ (v_ashr32x4(v_add32x4(v73, v73), 31) & u128(0x1, 0x87));
            v81 = a2 + 96;
            *(uint128_u *)a2 = aesdeclast(aesdec(aesdec(aesdec(aesdec(aesdec(v53, v60), v50), v65), v68), v72), *(uint128_u *)v3);
            *(uint128_u *)(a2 + 16) = v76;
            *(uint128_u *)(a2 + 32) = v77;
            *(uint128_u *)(a2 + 48) = v78;
            *(uint128_u *)(a2 + 64) = v79;
            *(uint128_u *)(a2 + 80) = v80;
            v82 = v30 - 96;
            if (v30 > 95) {
                a1 = v43;
                a2 = v81;
                v30 = v82;
            } else {
                break;
            }
        }
        v31 = (112 - (uint32_t)v33) >> 4;
        v30 = v82;
        a1 = v43;
        a2 = v81;
    }
    v83 = v17 ^ v11;
    v84 = v20 ^ v11;
    v85 = v30 + 96;
    if (v30 != -96) {
        v86 = v23 ^ v11;
        if (v85 < 32) {
            v87 = *(uint128_u *)a1 ^ v83 ^ *(uint128_u *)a4;
            v88 = *(uint128_u *)((void *)a4 + 16);
            v89 = v31;
            v90 = (void *)a4 + 32;
            do {
                v87 = aesdec(v87, v88);
                v88 = *(uint128_u *)v90;
                v89 = v89 - 1;
                v90 = v90 + 16;
            } while (v89 != 0);
            *(uint128_u *)a2 = aesdeclast(v87, v88) ^ v83;
            a1 = a1 + 16;
            a2 = a2 + 16;
            v83 = v84;
            v84 = v86;
        } else {
            v91 = v25 ^ v11;
            if (v30 == -64) {
                sub_140055440(a4);
                *(uint128_u *)a2 = __clobbered_xmm2 ^ v83;
                *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                a1 = a1 + 32;
                v84 = v91;
                a2 = a2 + 32;
                v83 = v86;
            } else {
                v92 = v27 ^ v11;
                if (v85 < 64) {
                    sub_140055510(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v83;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v86;
                    a1 = a1 + 48;
                    v84 = v92;
                    a2 = a2 + 48;
                    v83 = v91;
                } else {
                    if (v30 != -32) {
                        sub_140055780(a4, /*out xmm6*/ &v93);
                        *(uint128_u *)a2 = __clobbered_xmm2 ^ v83;
                        *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                        *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v86;
                        *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v91;
                        v94 = v_slt32x4(v28, 0);
                        *(uint128_u *)(a2 + 64) = v93 ^ v92;
                        v95 = v10 & 0xf;
                        if (v95 == 0) goto L_b29;
                        a1 = a1 + 80;
                        v84 = (v_shuffle32x4(v94, v94, 3, 0, 1, 0) & u128(0x1, 0x87)) ^ v_add64x2(v28, v28);
                        a2 = a2 + 80;
                        goto L_b22;
                    }
                    sub_140055610(a4);
                    *(uint128_u *)a2 = __clobbered_xmm2 ^ v83;
                    *(uint128_u *)(a2 + 16) = __clobbered_xmm3 ^ v84;
                    *(uint128_u *)(a2 + 32) = __clobbered_xmm4 ^ v86;
                    *(uint128_u *)(a2 + 48) = __clobbered_xmm5 ^ v91;
                    a1 = a1 + 64;
                    v84 = v28;
                    a2 = a2 + 64;
                    v83 = v92;
                }
            }
        }
    }
    v95 = v10 & 0xf;
    if (v95 != 0) {
        v28 = v83;
    L_b22:
        v96 = v31;
        v97 = (void *)a4 + 16;
        v98 = (void *)a4 + 32;
        v99 = *(uint128_u *)a1 ^ v84 ^ *(uint128_u *)a4;
        v100 = *(uint128_u *)v97;
        v101 = v96;
        v102 = v98;
        do {
            v99 = aesdec(v99, v100);
            v100 = *(uint128_u *)v102;
            v101 = v101 - 1;
            v102 = v102 + 16;
        } while (v101 != 0);
        *(uint128_u *)a2 = aesdeclast(v99, v100) ^ v84;
        v103 = v95;
        do {
            v104 = *(uint8_t *)a2;
            *(uint8_t *)a2 = *(uint8_t *)(a1 + 16);
            *(uint8_t *)(a2 + 16) = v104;
            a2 = a2 + 1;
            a1 = a1 + 1;
            v103 = v103 - 1;
        } while (v103 != 0);
        v105 = a2 - v95;
        v106 = *(uint128_u *)v105 ^ v28 ^ *(uint128_u *)a4;
        v107 = *(uint128_u *)v97;
        do {
            v106 = aesdec(v106, v107);
            v107 = *(uint128_u *)v98;
            v96 = v96 - 1;
            v98 = v98 + 16;
        } while (v96 != 0);
        *(uint128_u *)v105 = aesdeclast(v106, v107) ^ v28;
    }
L_b29:
    *(uint128_u *)v3 = 0;
    *(uint128_u *)(v3 + 16) = 0;
    *(uint128_u *)(v3 + 32) = 0;
    *(uint128_u *)(v3 + 48) = 0;
    *(uint128_u *)(v3 + 64) = 0;
    *(uint128_u *)(v3 + 80) = 0;
    *(uint128_u *)v29 = 0;
    return;
}
