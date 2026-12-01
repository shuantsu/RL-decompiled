/* sub_141715110 @ 0x141715110
 * 3005 bytes, 127 blocks, 670 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141715140 sub_14170e7b0
 *   0x14171514d sub_14170e6d0
 *   0x141715162 sub_14170e840
 *   0x141715179 sub_14170e840
 *   0x1417151d5 sub_14170e6d0
 *   0x14171524b sub_141714f80
 *   0x141715252 sub_141715cd0
 *   0x1417153af sub_14170e6d0
 *   0x1417153c2 sub_14170e6d0
 *   0x1417153de sub_14170e6d0
 *   0x1417153f1 sub_14170e6d0
 *   0x14171540d sub_14170e6d0
 *   0x14171542c sub_14170e6d0
 *   0x1417155b1 sub_14170d4a0
 *   0x1417155d5 sub_1417117f0
 *   0x14171567f sub_14170e840
 *   0x141715692 sub_14170e890
 *   0x1417156a1 sub_14170e840
 *   0x1417156b4 sub_14170e890
 *   0x1417156c5 sub_14170e6d0
 *   0x1417156d7 sub_14170e5a0
 *   0x1417156ec sub_14170e5a0
 *   0x141715701 sub_14170e5a0
 *   0x141715732 sub_14170e6d0
 *   0x141715744 sub_14170e5a0
 *   0x141715756 sub_14170e5a0
 *   0x141715768 sub_14170e5a0
 *   0x141715978 sub_14170e840
 *   0x14171598b sub_14170e890
 *   0x14171599a sub_14170e840
 *   0x1417159ad sub_14170e890
 *   0x1417159be sub_14170e6d0
 *   0x1417159c8 sub_14170e6d0
 *   0x1417159e2 sub_14170e600
 *   0x141715a00 sub_14170e600
 *   0x141715a7c sub_14170e600
 *   0x141715a95 sub_14170e600
 *   0x141715aae sub_14170e600
 *   0x141715acc sub_14170e600
 *   0x141715ae5 sub_14170e600
 *   0x141715afe sub_14170e600
 *   0x141715cc7 sub_141711240
 * structure: 64 ifs, 0 switches, 6 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bcd8 "libpng does not support gamma+background+rgb_to_gray"
 *   0x14206bd10 "invalid background gamma type"
 * interface:
 *   signature: void sub_141715110(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141715110_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[251];
            uint64_t f0x258_64; /* pointer */
            uint16_t f0x260_16;
            uint8_t _pad_0x262[6];
            uint16_t f0x268_16;
            uint8_t _pad_0x26a[5];
            uint8_t f0x26f_8;
            uint8_t f0x270_8;
            uint8_t _pad_0x271[15];
            uint8_t f0x280_8;
            uint8_t _pad_0x281[3];
            uint32_t f0x284_32;
            uint64_t f0x288_64;
            uint16_t f0x290_16;
            uint64_t f0x292_64;
            uint16_t f0x29a_16;
            uint8_t _pad_0x29c[24];
            uint32_t f0x2b4_32;
            uint32_t f0x2b8_32;
            uint8_t _pad_0x2bc[4];
            uint64_t f0x2c0_64; /* pointer */
            uint8_t _pad_0x2c8[8];
            uint64_t f0x2d0_64; /* pointer */
            uint64_t f0x2d8_64; /* pointer */
            uint8_t _pad_0x2e0[16];
            uint8_t f0x2f0_8;
            uint8_t f0x2f1_8;
            uint8_t f0x2f2_8;
            uint8_t _pad_0x2f3[13];
            uint64_t f0x300_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
            uint8_t _pad1_0x160[298];
            uint8_t f0x28a_8;
            uint8_t _pad1_0x28b[1];
            uint8_t f0x28c_8;
            uint8_t _pad1_0x28d[1];
            uint8_t f0x28e_8;
            uint8_t _pad1_0x28f[5];
            uint16_t f0x294_16;
            uint16_t f0x296_16;
            uint16_t f0x298_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[650];
            uint16_t f0x28a_16;
            uint16_t f0x28c_16;
            uint16_t f0x28e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141715110_0) == 776, "");

// 0x141715110 sub_141715110 (3005 bytes)
// likely: that there is no result (heuristic)
void sub_141715110(struct s_141715110_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v21, v24, v26, v27, v35, v36, v57, v58, v82, v85, v87, v94;
    uint16_t v6, v10, v11, v16, v28, v43, v44, v45, v56, v75, v96;
    uint8_t v12, v13, v15, v19, v22, v25, v34, v54, v60, v66, v76, v80, v84, v86, v95, v100, v104;
    void *v14, *v18, *v20, *v23, *v29, *v31, *v32, *v33, *v55, *v70, *v74, *v79, *v81, *v83, *v90, *v91;
    int64_t v17, v30, v78, v98, v102, v106;
    uint64_t v37, v38, v39, v40, v46, v47, v48, v49, v50, v51, v52, v53, v59, v61, v62, v63, v64, v65,
        v67, v68, v69, v71, v72, v73, v88, v89, v92, v93, v97, v99, v101, v103, v105, v107;
    bool v41, v42;
    int32_t v77;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[2]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x2b4_32;
    if (v1 == 0) {
        v2 = a1->f0x2b8_32;
        if (v2 == 0) {
            a1->f0x2b4_32 = 0x186a0;
            a1->f0x2b8_32 = 0x186a0;
            a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
        } else {
            a1->f0x2b4_32 = (uint32_t)sub_14170e840(v2) /* likely */;
            a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
        }
    } else {
        v3 = a1->f0x2b8_32;
        if (v3 == 0) {
            a1->f0x2b8_32 = (uint32_t)sub_14170e840(v1) /* likely */;
            a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
        } else if ((uint32_t)sub_14170e7b0(shadow_0, v1, v3, 0x186a0) == 0) {
            a1->f0x15c_32 = a1->f0x15c_32 | 0x2000;
        } else if ((uint32_t)sub_14170e6d0(*(uint32_u *)shadow_0) == 0) {
            a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
        } else {
            a1->f0x15c_32 = a1->f0x15c_32 | 0x2000;
        }
    }
    v4 = a1->f0x15c_32;
    if ((v4 & 0x40080) == 0x40000) {
        a1->f0x268_16 = 0;
        a1->f0x158_32 = a1->f0x158_32 & 0xffffdfff;
        a1->f0x15c_32 = v4 & 0xfd7ffeff;
    }
    if ((uint32_t)sub_14170e6d0(a1->f0x2b8_32) == 0) {
        a1->f0x15c_32 = a1->f0x15c_32 & 0xff7fffff;
        a1->f0x158_32 = a1->f0x158_32 & 0xffffdfff;
    }
    v5 = a1->f0x15c_32;
    if ((v5 >> 8) & 1) {
        if ((a1->f0x26f_8 & 2) == 0) {
            a1->f0x154_32 = a1->f0x154_32 | 0x800;
        }
    } else if ((v5 & 0x4080) == 0x4080) {
        v6 = a1->f0x28a_16;
        if (v6 == a1->f0x28c_16 && v6 == a1->f0x28e_16) {
            a1->f0x290_16 = v6;
            a1->f0x154_32 = a1->f0x154_32 | 0x800;
        }
    }
    if (a1->f0x26f_8 != 3) {
        sub_141715cd0(a1);
    } else {
        sub_141714f80(a1);
    }
    v7 = a1->f0x15c_32;
    if ((v7 & 0x380) == 640 && a1->f0x270_8 != 16) {
        a1->f0x28a_16 = (uint16_t)((((uint32_t)a1->f0x28a_16 + 129) * 255) >> 16);
        v8 = (uint32_t)a1->f0x28e_16 + 129;
        a1->f0x28c_16 = (uint16_t)((((uint32_t)a1->f0x28c_16 + 129) * 255) >> 16);
        v9 = (uint32_t)a1->f0x290_16 + 129;
        a1->f0x28e_16 = (uint16_t)((v8 * 255) >> 16);
        a1->f0x290_16 = (uint16_t)((v9 * 255) >> 16);
    }
    if ((((int8_t)v7 < 0) & ((v7 & 0x4000400) != 0)) != 0 && !((v7 >> 8) & 1) && a1->f0x270_8 == 16) {
        a1->f0x28a_16 = a1->f0x28a_16 * 257;
        a1->f0x28c_16 = a1->f0x28c_16 * 257;
        a1->f0x28e_16 = a1->f0x28e_16 * 257;
        a1->f0x290_16 = a1->f0x290_16 * 257;
    }
    v10 = a1->f0x290_16;
    a1->f0x292_64 = a1->f0x288_64;
    a1->f0x29a_16 = v10;
    if (!((v7 >> 13) & 1)) {
        if ((v7 & 0x600000) != 0) {
            if ((uint32_t)sub_14170e6d0(a1->f0x2b4_32) != 0) goto L_1417155a7;
            if ((uint32_t)sub_14170e6d0(a1->f0x2b8_32) != 0) goto L_1417155a7;
        }
        if ((int8_t)a1->f0x15c_8 <= -1) {
            if ((uint32_t)sub_14170e6d0(a1->f0x2b4_32) != 0) goto L_1417155a7;
            if ((uint32_t)sub_14170e6d0(a1->f0x2b8_32) != 0) goto L_1417155a7;
            if (a1->f0x280_8 == 3) {
                if ((uint32_t)sub_14170e6d0(a1->f0x284_32) != 0) goto L_1417155a7;
            }
        }
        if ((a1->f0x15c_32 & 0x800000) != 0) {
            if ((uint32_t)sub_14170e6d0(a1->f0x2b8_32) != 0) goto L_1417155a7;
        }
        if ((int8_t)a1->f0x15c_8 > -1 || a1->f0x26f_8 != 3) goto L_b108;
        v11 = a1->f0x268_16;
        v12 = a1->f0x28a_8;
        v13 = a1->f0x28c_8;
        v14 = (void *)a1->f0x258_64;
        v15 = a1->f0x28e_8;
        *(uint8_t *)shadow_0 = v12;
        *(uint8_t *)&shadow_0[1] = v13;
        if (v11 != 0) {
            v16 = *(uint16_u *)shadow_0;
            v17 = 0;
            v18 = v14 + 2;
            do {
                v19 = *(uint8_t *)(v17 + a1->f0x300_64);
                if (v19 != 0) {
                    if (v19 != 255) {
                        v20 = v18 - 2;
                        v21 = (uint16_t)((uint16_t)((uint16_t)(255 - v19) * (uint32_t)v12) + (uint16_t)(*(uint8_t *)v20 * (uint32_t)v19) + 128);
                        *(uint8_t *)v20 = (uint8_t)(((v21 >> 8) + v21) >> 8);
                        v22 = *(uint8_t *)(v17 + a1->f0x300_64);
                        v23 = v18 - 1;
                        v24 = (uint16_t)((uint16_t)((uint16_t)(255 - v22) * (uint32_t)v13) + (uint16_t)(*(uint8_t *)v23 * (uint32_t)v22) + 128);
                        *(uint8_t *)v23 = (uint8_t)(((v24 >> 8) + v24) >> 8);
                        v25 = *(uint8_t *)(v17 + a1->f0x300_64);
                        v26 = (uint16_t)((uint16_t)((uint16_t)(255 - v25) * (uint32_t)v15) + (uint16_t)(*(uint8_t *)v18 * (uint32_t)v25) + 128);
                        *(uint8_t *)v18 = (uint8_t)(((v26 >> 8) + v26) >> 8);
                    }
                } else {
                    *(uint16_u *)(v18 - 2) = v16;
                    *(uint8_t *)v18 = v15;
                }
                v17 = v17 + 1;
                v18 = v18 + 3;
            } while (v17 < v11);
        }
        a1->f0x15c_32 = a1->f0x15c_32 & 0xffffff7f;
        goto L_b108;
    }
L_1417155a7:
    sub_14170d4a0(a1, a1->f0x270_8);
    v27 = a1->f0x15c_32;
    if ((int8_t)v27 > -1) {
        if (a1->f0x26f_8 == 3 && ((v27 >> 12) & 1 & ((v27 & 0x600000) != 0)) == 0) {
            v28 = a1->f0x260_16;
            v29 = (void *)a1->f0x258_64;
            if (v28 == 0) {
                a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
            } else {
                v30 = 0;
                v31 = v29 + 2;
                do {
                    v30 = v30 + 1;
                    v32 = v31 - 2;
                    *(uint8_t *)v32 = *(uint8_t *)(*(uint8_t *)v32 + a1->f0x2c0_64);
                    v33 = v31 - 1;
                    *(uint8_t *)v33 = *(uint8_t *)(*(uint8_t *)v33 + a1->f0x2c0_64);
                    *(uint8_t *)v31 = *(uint8_t *)(*(uint8_t *)v31 + a1->f0x2c0_64);
                    v31 = v31 + 3;
                } while (v30 < v28);
                a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdfff;
            }
        }
    } else {
        if ((v27 & 0x600000) != 0) {
            sub_1417117f0(a1, "libpng does not support gamma+background+rgb_to_gray");
        }
        if (a1->f0x26f_8 != 3) {
            v34 = a1->f0x280_8;
            if (v34 == 1) {
                v35 = a1->f0x2b8_32;
                v36 = 0x186a0;
            } else if (v34 == 2) {
                v35 = (uint32_t)sub_14170e840(a1->f0x2b4_32) /* likely */;
                v36 = (uint32_t)sub_14170e890(a1->f0x2b4_32, a1->f0x2b8_32) /* likely */;
            } else {
                if (v34 != 3) {
                    sub_141711240(a1, "invalid background gamma type") /* likely */;
                    __trap("bp");
                }
                v35 = (uint32_t)sub_14170e840(a1->f0x284_32) /* likely */;
                v36 = (uint32_t)sub_14170e890(a1->f0x284_32, a1->f0x2b8_32) /* likely */;
            }
            v37 = v35;
            v38 = sub_14170e6d0(v35);
            v39 = v36;
            v40 = sub_14170e6d0(v36);
            v41 = (uint32_t)v38 == 0;
            if (!v41) {
                a1->f0x29a_16 = (uint16_t)sub_14170e600(a1, a1->f0x290_16, v37) /* likely */;
            }
            v42 = (uint32_t)v40 == 0;
            if (!v42) {
                a1->f0x290_16 = (uint16_t)sub_14170e600(a1, a1->f0x290_16, v39) /* likely */;
            }
            v43 = a1->f0x28a_16;
            if (v43 == a1->f0x28c_16) {
                if (v43 == a1->f0x28e_16) {
                    v44 = a1->f0x290_16;
                    if (v43 == v44) {
                        v45 = a1->f0x29a_16;
                        a1->f0x298_16 = v45;
                        a1->f0x296_16 = v45;
                        a1->f0x294_16 = v45;
                        a1->f0x28e_16 = v44;
                        a1->f0x28c_16 = v44;
                        a1->f0x28a_16 = v44;
                        a1->f0x280_8 = 1;
                        goto L_b108;
                    }
                }
            }
            if (!v41) {
                v46 = sub_14170e600(a1, v43, v37) /* likely */;
                v47 = a1->f0x28c_16;
                a1->f0x294_16 = v46;
                v48 = sub_14170e600(a1, v47, v37) /* likely */;
                v49 = a1->f0x28e_16;
                a1->f0x296_16 = v48;
                a1->f0x298_16 = (uint16_t)sub_14170e600(a1, v49, v37) /* likely */;
            }
            if (v42) {
                a1->f0x280_8 = 1;
            } else {
                v50 = sub_14170e600(a1, a1->f0x28a_16, v39) /* likely */;
                v51 = a1->f0x28c_16;
                a1->f0x28a_16 = v50;
                v52 = sub_14170e600(a1, v51, v39) /* likely */;
                v53 = a1->f0x28e_16;
                a1->f0x28c_16 = v52;
                a1->f0x28e_16 = (uint16_t)sub_14170e600(a1, v53, v39) /* likely */;
                a1->f0x280_8 = 1;
            }
        } else {
            v54 = a1->f0x280_8;
            v55 = (void *)a1->f0x258_64;
            v56 = a1->f0x260_16;
            shadow_3 = (uint64_t)v55;
            if (v54 != 2) {
                if (v54 == 1) {
                    v57 = 0x186a0;
                    v58 = a1->f0x2b8_32;
                } else if (v54 == 2) {
                    v58 = (uint32_t)sub_14170e840(a1->f0x2b4_32) /* likely */;
                    v57 = (uint32_t)sub_14170e890(a1->f0x2b4_32, a1->f0x2b8_32) /* likely */;
                } else if (v54 == 3) {
                    v58 = (uint32_t)sub_14170e840(a1->f0x284_32) /* likely */;
                    v57 = (uint32_t)sub_14170e890(a1->f0x284_32, a1->f0x2b8_32) /* likely */;
                } else {
                    v57 = 0x186a0;
                    v58 = 0x186a0;
                }
                v59 = v57;
                if ((uint32_t)sub_14170e6d0(v57) == 0) {
                    v60 = a1->f0x28e_8;
                    *(uint8_t *)shadow_2 = a1->f0x28a_8;
                    *(uint8_t *)&shadow_2[1] = a1->f0x28c_8;
                } else {
                    v61 = sub_14170e5a0(a1->f0x28a_16, v59) /* likely */;
                    v62 = a1->f0x28c_16;
                    *(uint8_t *)shadow_2 = v61;
                    v63 = sub_14170e5a0(v62, v59) /* likely */;
                    v64 = a1->f0x28e_16;
                    *(uint8_t *)&shadow_2[1] = v63;
                    v60 = (uint8_t)sub_14170e5a0(v64, v59) /* likely */;
                }
                v65 = v58;
                if ((uint32_t)sub_14170e6d0(v58) == 0) {
                    v66 = a1->f0x28a_8;
                    *(uint8_t *)shadow_0 = a1->f0x28c_8;
                    v67 = a1->f0x28e_8;
                } else {
                    v66 = (uint8_t)sub_14170e5a0(a1->f0x28a_16, v65) /* likely */;
                    v68 = sub_14170e5a0(a1->f0x28c_16, v65) /* likely */;
                    v69 = a1->f0x28e_16;
                    *(uint8_t *)shadow_0 = v68;
                    v67 = sub_14170e5a0(v69, v65) /* likely */;
                }
                v55 = (void *)shadow_3;
            } else {
                v70 = (void *)a1->f0x2c0_64;
                v71 = a1->f0x28a_16;
                v72 = a1->f0x28c_16;
                v73 = a1->f0x28e_16;
                *(uint8_t *)shadow_2 = *(uint8_t *)(v70 + v71);
                v60 = *(uint8_t *)(v70 + v73);
                *(uint8_t *)&shadow_2[1] = *(uint8_t *)(v70 + v72);
                v74 = (void *)a1->f0x2d8_64;
                v66 = *(uint8_t *)(v74 + v71);
                v67 = *(uint8_t *)(v74 + v73);
                *(uint8_t *)shadow_0 = *(uint8_t *)(v74 + v72);
            }
            shadow_1 = v67;
            if (v56 == 0) {
                a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdf7f;
            } else {
                v75 = *(uint16_u *)shadow_2;
                v76 = *(uint8_t *)shadow_0;
                v77 = 0;
                v78 = 0;
                v79 = v55 + 2;
                do {
                    if (v77 < a1->f0x268_16) {
                        v80 = *(uint8_t *)(v78 + a1->f0x300_64);
                        if (v80 != 255) {
                            if (v80 == 0) {
                                *(uint16_u *)(v79 - 2) = v75;
                                *(uint8_t *)v79 = v60;
                                goto continue_141715935;
                            }
                            v81 = v79 - 2;
                            v82 = (uint16_t)((uint16_t)(*(uint8_t *)(*(uint8_t *)v81 + a1->f0x2d8_64) * (uint32_t)v80) + (uint16_t)((uint16_t)(255 - v80) * (uint32_t)v66) + 128);
                            *(uint8_t *)v81 = *(uint8_t *)((uint8_t)(((v82 >> 8) + v82) >> 8) + a1->f0x2d0_64);
                            v83 = v79 - 1;
                            v84 = *(uint8_t *)(v78 + a1->f0x300_64);
                            v85 = (uint16_t)((uint16_t)(*(uint8_t *)(*(uint8_t *)v83 + a1->f0x2d8_64) * (uint32_t)v84) + (uint16_t)((uint16_t)(255 - v84) * (uint32_t)v76) + 128);
                            *(uint8_t *)v83 = *(uint8_t *)((uint8_t)(((v85 >> 8) + v85) >> 8) + a1->f0x2d0_64);
                            v86 = *(uint8_t *)(v78 + a1->f0x300_64);
                            v87 = (uint16_t)((uint16_t)(*(uint8_t *)(*(uint8_t *)v79 + a1->f0x2d8_64) * (uint32_t)v86) + (uint16_t)((uint16_t)(255 - v86) * (uint32_t)shadow_1) + 128);
                            v88 = (uint8_t)(((v87 >> 8) + v87) >> 8);
                            v89 = a1->f0x2d0_64;
                            *(uint8_t *)v79 = *(uint8_t *)(v88 + v89);
                            goto continue_141715935;
                        }
                    }
                    v90 = v79 - 2;
                    *(uint8_t *)v90 = *(uint8_t *)(*(uint8_t *)v90 + a1->f0x2c0_64);
                    v91 = v79 - 1;
                    *(uint8_t *)v91 = *(uint8_t *)(*(uint8_t *)v91 + a1->f0x2c0_64);
                    v92 = *(uint8_t *)v79;
                    v93 = a1->f0x2c0_64;
                    *(uint8_t *)v79 = *(uint8_t *)(v92 + v93);
                continue_141715935:
                    v78 = v78 + 1;
                    v77 = v77 + 1;
                    v79 = v79 + 3;
                } while (v78 < v56);
                a1->f0x15c_32 = a1->f0x15c_32 & 0xffffdf7f;
            }
        }
    }
L_b108:
    v94 = a1->f0x15c_32;
    if ((v94 & 0x1008) != 8 || a1->f0x26f_8 != 3) {
        return;
    }
    v95 = a1->f0x2f0_8;
    v96 = a1->f0x260_16;
    a1->f0x15c_32 = v94 & 0xfffffff7;
    if (7 - (uint32_t)v95 <= 6 && v96 != 0) {
        v97 = 0;
        v98 = 0;
        do {
            v97 = v97 + 3;
            v98 = v98 + 1;
            v99 = a1->f0x258_64 + v97 - 3;
            *(uint8_t *)v99 = lshr8(*(uint8_t *)v99, (8 - v95) & 0x1f);
        } while (v98 < v96);
    }
    v100 = a1->f0x2f1_8;
    if (7 - (uint32_t)v100 <= 6 && v96 != 0) {
        v101 = 0;
        v102 = 0;
        do {
            v101 = v101 + 3;
            v102 = v102 + 1;
            v103 = a1->f0x258_64 + v101 - 2;
            *(uint8_t *)v103 = lshr8(*(uint8_t *)v103, (8 - v100) & 0x1f);
        } while (v102 < v96);
    }
    v104 = a1->f0x2f2_8;
    if (7 - (uint32_t)v104 <= 6 && v96 != 0) {
        v105 = 0;
        v106 = 0;
        do {
            v105 = v105 + 3;
            v106 = v106 + 1;
            v107 = a1->f0x258_64 + v105 - 1;
            *(uint8_t *)v107 = lshr8(*(uint8_t *)v107, (8 - v104) & 0x1f);
        } while (v106 < v96);
    }
    return;
}
