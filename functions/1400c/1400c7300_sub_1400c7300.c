/* sub_1400c7300 @ 0x1400c7300
 * 2102 bytes, 107 blocks, 551 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c7b50, unwind sub_1400c7bd0, unwind sub_1400c7c00
 * calls:
 *   0x1400c73b3 memcpy (import)
 *   0x1400c73cb memcpy (import)
 *   0x1400c743c (indirect)
 *   0x1400c74f1 free (import)
 *   0x1400c74fe sub_140092130
 *   0x1400c75d2 (indirect)
 *   0x1400c7650 (indirect)
 *   0x1400c76c5 memcpy (import)
 *   0x1400c76dd memcpy (import)
 *   0x1400c771c (indirect)
 *   0x1400c7724 (indirect)
 *   0x1400c7774 (indirect)
 *   0x1400c77d4 (indirect)
 *   0x1400c77dc (indirect)
 *   0x1400c7836 memcpy (import)
 *   0x1400c7850 memcpy (import)
 *   0x1400c787f (indirect)
 *   0x1400c7898 sub_140092130
 *   0x1400c7908 memcpy (import)
 *   0x1400c7921 memcpy (import)
 *   0x1400c7949 (indirect)
 *   0x1400c79e1 free (import)
 *   0x1400c79ee sub_140092130
 *   0x1400c7a2e (indirect)
 *   0x1400c7a5c (indirect)
 *   0x1400c7ae1 free (import)
 *   0x1400c7b27 sub_14008fb20
 *   0x1400c7b33 class_141ffeeb0::class_141ffeeb0 (8)
 *   0x1400c7b43 _CxxThrowException (import)
 * structure: 53 ifs, 0 switches, 8 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420005ab "FilterWithBufferedInput"
 * globals:
 *   0x1422060c8 g_1422060c8 arg
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: i32@rax sub_1400c7300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c7300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7300_0) == 144, "");

// 0x1400c7300 sub_1400c7300 (2102 bytes)
// likely: the result (heuristic)
int32_t sub_1400c7300(struct s_1400c7300_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83,
        v84, v86, v87, v88, v89, v92, v93, v95, v96, v97, v98;
    void *v27, *v51, *v60, *v81, *v85, *v90, *v91, *v94, *v99;
    uint32_t v29, v69;
    uint8_t local_c0[64];
    uint8_t local_80;
    uint128_t local_70;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_5c = a4;
    if (a5 == 0) {
        local_70 = u128(0xf, 0x0);
        local_80 = 0;
        sub_14008fb20(&local_80, 23, a3, "FilterWithBufferedInput") /* likely */;
        class_141ffeeb0__ctor_8((struct class_141ffeeb0 *)local_c0, &local_80);
        _CxxThrowException(local_c0, &g_1422060c8) /* likely */;
        __trap("ud");
    }
    if (a3 != 0) {
        v1 = a1->f0x80_64;
        v2 = a3 + v1;
        if (a1->f0x48_8 == 0) {
            v3 = a1->f0x30_64;
            if (v2 < v3) goto L_b68;
            v4 = v3 - v1;
            if (a2 != 0 && v3 != v1) {
                v5 = a1->f0x60_64;
                v6 = a1->f0x88_64;
                v7 = a1->f0x68_64 + v5;
                v8 = v1 - (v1 >= v7 - v6 ? v5 : 0) + v6;
                v9 = v7 - v8;
                v10 = v9 < v4 ? v9 : v4;
                memcpy(v8, a2, v10) /* likely */;
                if (v9 < v4) {
                    memcpy(a1->f0x68_64, a2 + v10, v4 - v10) /* likely */;
                }
                v1 = a1->f0x80_64 + v4;
                a1->f0x80_64 = v1;
                v3 = a1->f0x30_64;
            }
            local_50 = v4;
            v11 = a1->f0x68_64;
            v12 = a1->f0x88_64;
            v13 = a1->f0x60_64 + v11;
            v14 = v13 - v12;
            v15 = v1 < v14 ? v1 : v14;
            v16 = v15 >= v3 ? v3 : v15;
            a1->f0x30_64 = v16;
            v17 = v12 + v16;
            a1->f0x88_64 = v17;
            a1->f0x80_64 = v1 - v16;
            if (v1 == v16 || v17 == v13) {
                a1->f0x88_64 = v11;
            }
            VCALL(a1, 54)(a1, v12) /* likely */;
            v18 = a1->f0x38_64;
            v19 = a1->f0x40_64 + (v18 << 1) - 2;
            rsi = v19 / v18;
            v20 = v19 % v18;
            v21 = rsi * v18;
            v22 = a1->f0x60_64;
            v23 = a1->f0x68_64;
            if (v22 != v21) {
                if (v22 != 0) {
                    v20 = v23 + v22;
                    v24 = v22 & 7;
                    if (v24 == 0) {
                        v25 = v22;
                    } else {
                        v26 = 0;
                        do {
                            v20 = v20 - 1;
                            *(uint8_t *)v20 = 0;
                            v26 = v26 + 1;
                        } while (v24 != v26);
                        v25 = v22 - v26;
                    }
                    if (v22 - 1 >= 7) {
                        v27 = NULL;
                        do {
                            v28 = v20 + (uint64_t)v27;
                            *(uint8_t *)(v28 - 1) = 0;
                            *(uint8_t *)(v28 - 2) = 0;
                            *(uint8_t *)(v28 - 3) = 0;
                            *(uint8_t *)(v28 - 4) = 0;
                            *(uint8_t *)(v28 - 5) = 0;
                            *(uint8_t *)(v28 - 6) = 0;
                            *(uint8_t *)(v28 - 7) = 0;
                            *(uint8_t *)(v28 - 8) = 0;
                            v27 = v27 - 8;
                        } while (-v25 != (uint64_t)v27);
                    }
                }
                free(v23, v20) /* likely */;
                if (v21 == 0) {
                    v23 = 0;
                } else {
                    v23 = sub_140092130(v21) /* likely */;
                }
            }
            a1->f0x68_64 = v23;
            a1->f0x60_64 = v21;
            a1->f0x58_64 = 0xffffffffffffffff;
            a1->f0x70_64 = v18;
            a1->f0x78_64 = rsi;
            a1->f0x80_64 = 0;
            a1->f0x88_64 = v23;
            a2 = a2 + local_50;
            v2 = v2 - a1->f0x30_64;
            a1->f0x48_8 = 1;
            v1 = 0;
        }
        v29 = (rsi & 0xffffffffffffff00) | a6;
        v30 = a1->f0x38_64;
        v31 = a1->f0x40_64;
        if (v30 != 1) {
            if (v2 >= v30 + v31) {
                for (; v30 <= v1; v1 = a1->f0x80_64) {
                    v32 = a1->f0x70_64;
                    if (v1 >= v32) {
                        v33 = a1->f0x68_64;
                        v34 = a1->f0x88_64;
                        v35 = v32 + v34;
                        a1->f0x88_64 = v35 == a1->f0x60_64 + v33 ? v33 : v35;
                        a1->f0x80_64 = v1 - v32;
                    } else {
                        v34 = 0;
                    }
                    VCALL(a1, 57)(a1, v34, v30) /* likely */;
                    v30 = a1->f0x38_64;
                    v31 = a1->f0x40_64;
                    v2 = v2 - v30;
                    if (v2 < v30 + v31) goto L_b59;
                }
                if (v1 != 0) {
                    v36 = v30 - v1;
                    if (a2 != 0 && v30 != v1) {
                        v37 = a1->f0x60_64;
                        v38 = a1->f0x88_64;
                        v39 = a1->f0x68_64 + v37;
                        v40 = v1 - (v1 >= v39 - v38 ? v37 : 0) + v38;
                        v41 = v39 - v40;
                        v42 = v41 < v36 ? v41 : v36;
                        memcpy(v40, a2, v42) /* likely */;
                        if (v41 < v36) {
                            memcpy(a1->f0x68_64, a2 + v42, v36 - v42) /* likely */;
                        }
                        v1 = a1->f0x80_64 + v36;
                        a1->f0x80_64 = v1;
                        v29 = v29;
                        v30 = a1->f0x38_64;
                    }
                    v43 = a1->f0x70_64;
                    if (v1 >= v43) {
                        v44 = a1->f0x68_64;
                        v45 = a1->f0x88_64;
                        v46 = v43 + v45;
                        a1->f0x88_64 = v46 == a1->f0x60_64 + v44 ? v44 : v46;
                        a1->f0x80_64 = v1 - v43;
                        v29 = v29;
                        VCALL(a1, 57)(a1, v45, v30) /* likely */;
                        v30 = a1->f0x38_64;
                        v31 = a1->f0x40_64;
                        v2 = v2 - v30;
                        a2 = a2 + v36;
                    } else {
                        v47 = 0;
                        VCALL(a1, 57)(a1, v47, v30) /* likely */;
                        v30 = a1->f0x38_64;
                        v31 = a1->f0x40_64;
                        v2 = v2 - v30;
                        a2 = a2 + v36;
                    }
                }
            }
        L_b59:
            if (v2 >= v30 + v31) {
                v48 = v2 - v31;
                if (v30 == 0) {
                    v49 = v48 % v30;
                } else if (((v30 - 1) & v30) == 0) {
                    v49 = ((v30 > 1 ? v30 : 1) - 1) & v48;
                } else {
                    v49 = v48 % v30;
                }
                v50 = v48 - v49;
                v51 = (void *)a1->f0x0_64;
                if ((uint8_t)v29 == 0) {
                    VTCALL(v51, 56)(a1, a2, v50) /* likely */;
                    v2 = v2 - v50;
                    a2 = a2 + v50;
                } else {
                    VTCALL(v51, 57)(a1, a2, v50) /* likely */;
                    v2 = v2 - v50;
                    a2 = a2 + v50;
                }
            }
        } else if (v2 > v31) {
            v52 = v2 - v31;
            for (; v1 != 0; v1 = a1->f0x80_64, v52 = v2 - v31) {
                v53 = a1->f0x68_64;
                v54 = a1->f0x88_64;
                v55 = a1->f0x60_64 + v53;
                v56 = v55 - v54;
                v57 = v1 < v56 ? v1 : v56;
                v58 = v57 >= v52 ? v52 : v57;
                v59 = v54 + v58;
                a1->f0x88_64 = v59;
                a1->f0x80_64 = v1 - v58;
                if (v1 == v58 || v59 == v55) {
                    a1->f0x88_64 = v53;
                }
                VCALL(a1, 57)(a1, v54, v58) /* likely */;
                v2 = v2 - v58;
                v31 = a1->f0x40_64;
                if (v2 <= v31) goto L_b68;
            }
            v60 = (void *)a1->f0x0_64;
            if (a6 == 0) {
                VTCALL(v60, 56)(a1, a2, v52) /* likely */;
            } else {
                VTCALL(v60, 57)(a1, a2, v52) /* likely */;
            }
            a2 = a2 + v52;
            if (a2 != 0) goto L_b69;
            goto L_b73;
        }
    L_b68:
        if (a2 == 0) goto L_b73;
        v31 = v2;
    L_b69:
        v61 = a1->f0x80_64;
        v62 = v31 - v61;
        if (v31 != v61) {
            v63 = a1->f0x60_64;
            v64 = a1->f0x88_64;
            v65 = a1->f0x68_64 + v63;
            v66 = v61 - (v61 >= v65 - v64 ? v63 : 0) + v64;
            v67 = v65 - v66;
            v68 = v67 < v62 ? v67 : v62;
            memcpy(v66, a2, v68) /* likely */;
            if (v67 >= v62) {
                a1->f0x80_64 = a1->f0x80_64 + v62;
            } else {
                memcpy(a1->f0x68_64, a2 + v68, v62 - v68) /* likely */;
                a1->f0x80_64 = a1->f0x80_64 + v62;
            }
        }
    }
L_b73:
    v69 = local_5c;
    if (v69 == 0) {
        return 0;
    }
    if (a1->f0x48_8 == 0 && a1->f0x30_64 == 0) {
        VCALL(a1, 54)(a1, 0) /* likely */;
    }
    v70 = a1->f0x80_64;
    if (v70 == 0) {
        v71 = 0;
    } else {
        v71 = sub_140092130(v70) /* likely */;
        if (v71 != 0) {
            v72 = a1->f0x80_64;
            v73 = a1->f0x70_64 * a1->f0x78_64;
            v74 = a1->f0x68_64;
            v75 = a1->f0x88_64;
            v76 = a1->f0x60_64 + v74;
            v77 = v76 - v75;
            v78 = v72 < v77 ? v72 : v77;
            v79 = v78 >= v73 ? v73 : v78;
            v80 = v75 + v79;
            a1->f0x88_64 = v80;
            a1->f0x80_64 = v72 - v79;
            if (v72 == v79 || v80 == v76) {
                a1->f0x88_64 = v74;
            }
            memcpy(v71, v75, v79) /* likely */;
            memcpy(v71 + v79, a1->f0x88_64, a1->f0x80_64) /* likely */;
            a1->f0x80_64 = 0;
        }
    }
    v81 = (void *)a1->f0x0_64;
    local_58 = v71;
    local_50 = v70;
    VTCALL(v81, 58)(a1, v71, v70) /* likely */;
    a1->f0x48_8 = 0;
    v82 = a1->f0x30_64;
    v83 = a1->f0x60_64;
    v84 = a1->f0x68_64;
    if (v83 != v82) {
        if (v83 != 0) {
            v85 = (void *)(v84 + v83);
            v86 = v83 & 7;
            if (v86 == 0) {
                v87 = v83;
            } else {
                v88 = 0;
                do {
                    v85 = v85 - 1;
                    *(uint8_t *)v85 = 0;
                    v88 = v88 + 1;
                } while (v86 != v88);
                v87 = v83 - v88;
            }
            if (v83 - 1 >= 7) {
                v89 = 0;
                do {
                    v90 = v85 + v89;
                    *(uint8_t *)(v90 - 1) = 0;
                    *(uint8_t *)(v90 - 2) = 0;
                    *(uint8_t *)(v90 - 3) = 0;
                    *(uint8_t *)(v90 - 4) = 0;
                    *(uint8_t *)(v90 - 5) = 0;
                    *(uint8_t *)(v90 - 6) = 0;
                    *(uint8_t *)(v90 - 7) = 0;
                    *(uint8_t *)(v90 - 8) = 0;
                    v89 = v89 - 8;
                } while (-v87 != v89);
            }
        }
        free(v84) /* likely */;
        if (v82 == 0) {
            v84 = 0;
        } else {
            v84 = sub_140092130(v82) /* likely */;
        }
    }
    a1->f0x68_64 = v84;
    a1->f0x60_64 = v82;
    a1->f0x58_64 = 0xffffffffffffffff;
    a1->f0x70_64 = 1;
    a1->f0x78_64 = v82;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = v84;
    v91 = (void *)VCALL(a1, 42)(a1) /* likely */;
    a1->f0x28_32 = VCALL(v91, 35)(v91, &g_14251bc60, 0, 0, v69 - 1, 1) /* likely */ != 0;
    v92 = local_50;
    v93 = local_58;
    if (v92 == 0) {
        free(v93) /* likely */;
        return 0;
    }
    v94 = (void *)(v93 + v92);
    v95 = v92 & 7;
    if (v95 == 0) {
        v96 = v92;
    } else {
        v97 = 0;
        do {
            v94 = v94 - 1;
            *(uint8_t *)v94 = 0;
            v97 = v97 + 1;
        } while (v95 != v97);
        v96 = v92 - v97;
    }
    if (v92 - 1 >= 7) {
        v98 = 0;
        do {
            v99 = v94 + v98;
            *(uint8_t *)(v99 - 1) = 0;
            *(uint8_t *)(v99 - 2) = 0;
            *(uint8_t *)(v99 - 3) = 0;
            *(uint8_t *)(v99 - 4) = 0;
            *(uint8_t *)(v99 - 5) = 0;
            *(uint8_t *)(v99 - 6) = 0;
            *(uint8_t *)(v99 - 7) = 0;
            *(uint8_t *)(v99 - 8) = 0;
            v98 = v98 - 8;
        } while (-v96 != v98);
    }
    free(v93) /* likely */;
    return 0;
}
