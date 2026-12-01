/* sub_141128180 @ 0x141128180
 * 1578 bytes, 62 blocks, 380 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112826a sub_141130c40
 *   0x141128555 sub_14112ba20
 *   0x141128687 sub_141130d90
 *   0x141128726 sub_14112b940
 *   0x141128783 sub_1411302e0
 *   0x141128792 __security_check_cookie
 * structure: 26 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141128180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141128180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141128180_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_141128180_33 * */
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141128180_0) == 80, "");

struct s_141128180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141128180_32) == 24, "");

struct s_141128180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141128180_33) == 48, "");

struct s_141128180_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141128180_34) == 9, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x141128180 sub_141128180 (1578 bytes)
// likely: that there is no result (heuristic)
void sub_141128180(struct s_141128180_0 *a1, struct s_141130c40_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v16, v18, v19, v21, v23, v24, v25, v26,
        v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v46, v51, v59, v60, v64, v65, v67, v69,
        v71, v74, v77, v79, v85, v87, v91, v92, v94, v95, v97, v98, v100;
    int32_t v3, v15, v40, v43, v54, v62, v63, v68, v76, v78, v90;
    void *v10, *v20, *v48, *v73, *v75, *v80, *v81, *v86, *v88, *v96;
    struct s_141128180_33 *v17;
    uint32_t v22, v47, v49, v82, v83, v84, v93, v99;
    struct s_141128180_34 *v29, *v42, *v52, *v53, *v57, *v58, *v61;
    uint8_t v39, v89;
    int64_t v41, v44, v45, v50, v56, v66, v101, v102;
    bool v55, v70;
    uint128_t v72;
    uint8_t local_258[144];
    uint8_t local_1c8[400];

    v1 = (uint64_t)local_1c8 & 0xffffffffffffffc0;
    v2 = v1 + 384;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_258;
    v3 = a5;
    v4 = v1 + 136;
    *(uint64_u *)v4 = a6;
    v5 = a7;
    v6 = v1 + 120;
    *(ptr_u *)v6 = a1;
    v7 = v1 + 112;
    *(ptr_u *)v7 = a2;
    v8 = a10;
    v9 = v1 + 128;
    *(uint64_u *)v9 = v5;
    v10 = (void *)a9;
    v11 = v1 + 152;
    *(uint64_u *)v11 = v8;
    v12 = a11;
    v13 = v1 + 144;
    *(ptr_u *)v13 = v10;
    *(uint32_u *)v10 = 0xffffffff;
    v14 = v1 + 104;
    *(uint64_u *)v14 = v12;
    if (v3 <= 128) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_258) /* likely */;
        return;
    }
    v15 = *(uint32_u *)(a1->f0x10_64 + 20);
    if (v15 < 1) {
        v16 = 0x40000000;
    } else {
        v16 = (uint32_t)(v15 > 1073741824 ? 1073741824 : v15);
    }
    v17 = (struct s_141128180_33 *)a1->f0x20_64;
    v18 = v1 + 48;
    *(uint32_u *)v18 = v16 - 8;
    v19 = v1 + 160;
    sub_141130c40(v19, a2, (uint32_t)v3, a4, a1->f0x4c_32);
    v20 = (void *)v17->f0x8_64;
    v21 = v17->f0x18_64;
    v22 = v17->f0x24_32;
    v23 = v1 + 248;
    v24 = *(uint64_u *)v23;
    v25 = a8;
    v26 = v1 + 16;
    *(uint32_u *)v26 = 8;
    v27 = v1 + 336;
    *(uint32_u *)v27 = 8;
    v28 = v1 + 340;
    *(uint32_u *)v28 = 8;
    v29 = a4 + (v25 == 0 ? (uint32_t)8 : 0);
    v30 = v1 + 344;
    *(uint32_u *)v30 = 8;
    v31 = v17->f0x28_64;
    v32 = (int64_t)v3 - 16 + (uint64_t)a4;
    v33 = v1 + 64;
    *(uint64_u *)v33 = v32;
    v34 = v1 + 88;
    *(ptr_u *)v34 = a4 + ((int64_t)v3 - 8);
    v35 = v1 + 56;
    *(uint64_u *)v35 = v31;
    v36 = v1 + 72;
    *(ptr_u *)v36 = v20;
    v37 = v1 + 40;
    *(uint64_u *)v37 = v21;
    *(uint32_u *)v1 = v22;
    v38 = v1 + 32;
    *(uint64_u *)v38 = v24;
    v39 = v22;
    v40 = 8;
    v41 = 0xfffffffffffffff8;
    v42 = v29;
    for (;;) {
        v43 = *(uint32_u *)v28;
        v44 = 32;
        for (;;) {
            v45 = v44 >> 5;
            if ((int64_t)(v32 - (uint64_t)v29) > v45) {
                v46 = v29->f0x0_64;
                v47 = (uint32_t)(uint64_t)v29 - (uint32_t)v31;
                v48 = v20 + ((v46 * v21) >> (v39 & 0x3f) << 2);
                v49 = *(uint32_u *)v48;
                *(uint32_u *)v48 = v47;
                if ((uint16_t)v46 == *(uint16_u *)((void *)v29 - v43)) {
                    v50 = -v43;
                    v51 = 0xffffffff;
                } else {
                    if ((uint16_t)v46 != *(uint16_u *)((void *)v29 - v40)) {
                        if (((uint32_t)v46 ^ *(uint32_u *)((void *)v29 + v41)) < 256) {
                            *(uint32_u *)(v20 + ((*(uint64_u *)v37 * v29->f0x1_64) >> ((uint8_t)*(uint32_u *)v1 & 0x3f) << 2)) = v47 + 1;
                            v52 = (void *)v29 + 4;
                            v50 = v41;
                            v53 = (void *)v29 + 1;
                            v51 = 0;
                            break;
                        }
                        v54 = v47 - v49;
                        if (*(uint32_u *)((void *)v29 - v54) != (uint32_t)v46) goto continue_1411283ac;
                        if ((uint32_t)(v54 - 8) < *(uint32_u *)v18) {
                            v50 = (int32_t)(v49 - v47);
                            v51 = v54;
                        } else {
                            if ((uint32_t)v46 != *(uint32_u *)((void *)v29 - 8)) goto continue_1411283ac;
                            v50 = 0xfffffffffffffff8;
                            v51 = 8;
                        }
                        if ((uint64_t)v29 <= (uint64_t)v42) {
                            v55 = v29 == v42;
                        } else {
                            v56 = *(uint64_u *)v35 - (uint64_t)v29;
                            while (v56 < v50) {
                                v57 = (void *)v29 - 1;
                                if (*(uint8_t *)v57 != *(uint8_t *)((void *)v29 + v50 - 1)) break;
                                if ((uint64_t)v57 <= (uint64_t)v42) {
                                    v29 = v57;
                                    break;
                                }
                                v56 = v56 + 1;
                                v29 = v57;
                            }
                            v55 = v29 == v42;
                        }
                        if (v55 && (uint32_t)v51 == 0) {
                            v51 = -(uint32_t)v41;
                        }
                        v52 = (void *)v29 + 4;
                        v53 = v29;
                        break;
                    }
                    v50 = -v40;
                    v51 = 0xfffffffe;
                }
                v52 = (void *)v29 + 2;
                v53 = v29;
                break;
            }
        L_b60:
            sub_14112b940(v19, v42);
            sub_1411302e0(*(uint64_u *)v11, *(uint64_u *)v13, 0, *(uint64_u *)v4, *(uint64_u *)v9, *(uint64_u *)v6, *(uint64_u *)v7, v19, a8, *(uint64_u *)v14);
            __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_258) /* likely */;
            return;
        continue_1411283ac:
            v44 = v44 + 1;
            v32 = *(uint64_u *)v33;
            v29 = (void *)v29 + v45;
            v21 = *(uint64_u *)v37;
            v39 = *(uint32_u *)v1;
            v31 = *(uint64_u *)v35;
        }
        v58 = *(ptr_u *)v34;
        if ((uint64_t)v52 < (uint64_t)v58) {
            for (;;) {
                v59 = v52->f0x0_64;
                v60 = *(uint64_u *)((void *)v52 + v50);
                v61 = (void *)v52 + 8;
                if (v59 != v60) break;
                if ((uint64_t)v61 >= (uint64_t)v58) {
                    v52 = v61;
                    goto L_b38;
                }
                v52 = v61;
            }
            v52 = (void *)v52 + ((v60 == v59 ? v59 : ctz64(v60 ^ v59)) >> 3);
        }
    L_b38:
        v29 = (uint64_t)v52 < (uint64_t)v58 ? v52 : v58;
        v62 = (uint32_t)(uint64_t)v29 - (uint32_t)(uint64_t)v53;
        v63 = (uint32_t)(uint64_t)v53 - (uint32_t)(uint64_t)v42;
        if ((uint32_t)(uint64_t)v53 != (uint32_t)(uint64_t)v42) {
            if (v63 > 8) {
                sub_14112ba20(v19, v42, (uint32_t)v63);
                v64 = *(uint64_u *)v23;
                v65 = 3;
                v66 = __clobbered_r8;
            } else {
                v67 = *(uint64_u *)v38;
                v68 = v63 - 3;
                *(uint8_t *)v67 = v68;
                v69 = v42->f0x0_64;
                v70 = v68 > -1;
                v64 = v70 ? v67 + 1 : v67;
                *(uint64_u *)v23 = v64;
                v71 = v1 + 168;
                *(uint64_u *)*(uint64_u *)v71 = v69;
                v72 = v42->f0x0_64;
                v73 = (void *)v42 - *(int32_u *)(v1 + 296);
                v74 = v1 + 184;
                v75 = *(ptr_u *)v74;
                *(uint64_u *)v71 = *(uint64_u *)v71 + v63;
                *(uint64_u *)v74 = *(uint64_u *)v74 + v63;
                *(uint64_u *)v75 = v_sub8x16(v72, (uint128_t)*(uint64_u *)v73);
                v65 = (uint32_t)(v70 ? 3 : v63);
                v66 = (uint32_t)v63;
            }
            *(uint64_u *)v38 = v64;
        } else {
            v64 = *(uint64_u *)v38;
            v65 = 0;
            v66 = (uint32_t)v63;
        }
        v76 = v62 - 2;
        if (v76 < 15) {
            v77 = (uint32_t)v76;
        } else {
            v78 = v62 - 17;
            if (v78 > 254) {
                v79 = v1 + 264;
                v80 = *(ptr_u *)v79;
                *(uint8_t *)v64 = 255;
                *(uint64_u *)v79 = *(uint64_u *)v79 + 4;
                *(uint32_u *)v80 = v62 - 272;
                v81 = (void *)(v64 + 1);
            } else {
                *(uint8_t *)v64 = v78;
                v81 = (void *)(v64 + 1);
            }
            *(ptr_u *)v23 = v81;
            *(ptr_u *)v38 = v81;
            v77 = 15;
        }
        if ((int32_t)v51 > 0) {
            v82 = *(uint32_u *)v26;
            v83 = *(uint32_u *)v28;
            *(uint32_u *)v26 = v51;
            *(uint32_u *)v27 = v51;
            *(uint32_u *)v28 = v82;
            *(uint32_u *)v30 = v83;
            *(uint32_u *)(v1 + 296) = v51;
            if ((int32_t)v51 > 8388359) {
                sub_141130d90(v19, (uint32_t)v51, v66);
                *(uint64_u *)v38 = *(uint64_u *)v23;
            } else {
                v84 = v51 + 248;
                v85 = v1 + 216;
                v86 = *(ptr_u *)v85;
                *(uint64_u *)v85 = *(uint64_u *)v85 + 1;
                *(uint8_t *)v86 = (((uint8_t)(v84 == 0 ? (uint64_t)(uint32_t)v51 : (uint64_t)(31 - clz32(v84))) - 8) << 4) | ((uint8_t)v84 & 0xf);
                v87 = v1 + 232;
                v88 = *(ptr_u *)v87;
                *(uint64_u *)v87 = *(uint64_u *)v87 + 4;
                *(uint32_u *)v88 = v51;
            }
            v89 = 192;
            v40 = v83;
        } else {
            v90 = -(uint32_t)v51;
            v91 = v1 + ((int64_t)v90 << 2);
            v92 = v91 + 336;
            v93 = *(uint32_u *)v92;
            v94 = v91 + 332;
            *(uint32_u *)v92 = *(uint32_u *)v94;
            *(uint32_u *)v94 = *(uint32_u *)(v91 + 328);
            v40 = *(uint32_u *)v30;
            *(uint32_u *)v27 = v93;
            *(uint32_u *)v26 = v93;
            *(uint32_u *)(v1 + 296) = v93;
            v89 = v90 << 6;
        }
        v95 = v1 + 200;
        v96 = *(ptr_u *)v95;
        *(uint64_u *)v95 = *(uint64_u *)v95 + 1;
        v32 = *(uint64_u *)v33;
        v97 = v1 + 96;
        *(ptr_u *)v97 = v29;
        *(uint8_t *)v96 = (uint8_t)(v65 + (v77 << 2)) + v89;
        v98 = v1 + 80;
        *(uint64_u *)v98 = v50;
        if ((uint64_t)v29 >= v32) {
            v42 = v29;
            goto L_b60;
        }
        v31 = *(uint64_u *)v35;
        v99 = *(uint32_u *)v1;
        v20 = *(ptr_u *)v36;
        if (v62 < 2) {
            v42 = v29;
            goto continue_b6;
        }
        v100 = *(uint64_u *)v37;
        v101 = 1;
        do {
            v102 = v101 << 1;
            *(uint32_u *)(v20 + ((v100 * *(uint64_u *)((void *)v53 + v101)) >> ((uint8_t)v99 & 0x3f) << 2)) = (uint64_t)v53 - v31 + v101;
            v101 = v102;
        } while (v101 < v62);
        v32 = *(uint64_u *)v33;
        v42 = *(ptr_u *)v97;
    continue_b6:
        v21 = *(uint64_u *)v37;
        v39 = v99;
        v41 = *(uint64_u *)v98;
    }
}
