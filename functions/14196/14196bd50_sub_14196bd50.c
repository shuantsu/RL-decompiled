/* sub_14196bd50 @ 0x14196bd50
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 1605 bytes, 72 blocks, 443 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196bd97 sub_14194cdd0
 *   0x14196bde2 sub_14196ab80
 *   0x14196bdf3 sub_14194ce50
 *   0x14196beb9 (indirect)
 *   0x14196bef7 sub_14194cdd0
 *   0x14196bf0b sub_14196d5b0
 *   0x14196bff9 sub_14196ac60
 *   0x14196c195 sub_14196ac60
 *   0x14196c34b sub_1417dc5f0
 *   0x14196c363 memcpy (import)
 *   0x14196c379 sub_1417dc600
 * structure: 37 ifs, 0 switches, 9 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_14196bd50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b4a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196bd50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bd50_2) == 16, "");

struct s_14196bd50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14196bd50_33 * */
    uint64_t f0x38_64; /* struct s_14196bd50_32 * */
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bd50_0) == 124, "");

struct s_14196bd50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bd50_32) == 16, "");

struct s_14196bd50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bd50_33) == 8, "");

struct s_14196bd50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bd50_34) == 16, "");

// 0x14196bd50 sub_14196bd50 (1605 bytes)
// likely: that there is no result (heuristic)
void sub_14196bd50(struct s_14196bd50_0 *a1, uint32_t a2, struct s_14196bd50_2 *a3, uint8_t a4)
{
    struct s_14196bd50_32 *v1, *v3;
    uint64_t v2, v11, v13, v15, v25, v35, v37, v39, v46, v56, v63, v65, v69, v74, v78, v80, v87;
    struct s_14196bd50_34 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v38, v40, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v57, v58, v59, v60, v67, v68, v71, v72, v73, v75, v83, v85, v86;
    int32_t v14, v36, v64, v70, v79;
    void *v61, *v62, *v66, *v76, *v77, *v81, *v84;
    struct s_14196bd50_33 *v82;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14196bd50_32 *)a1->f0x38_64;
    v2 = a2;
    local_60 = (uint64_t)&a1->f0x70_64;
    sub_14194cdd0((void *)a1 + 112, v1->f0xc_32);
    if (a4 == 0) {
        v3 = (struct s_14196bd50_32 *)a1->f0x38_64;
        local_58 = (uint64_t)&a1->f0x60_64;
        sub_14194cdd0((void *)a1 + 96, v3->f0xc_32);
        sub_14196d5b0((void *)a1 + 80, a3);
        local_50 = v2;
        v4 = (void *)a1 + (v2 << 4);
        local_68 = 1;
        if (v4->f0xc_32 - 1 >= 2) {
            v5 = 0;
            v6 = 1;
            v7 = 0;
            v8 = 1;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (uint64_t)v5 << 2;
                v12 = *(uint32_u *)(a3->f0x0_64 + v11);
                if (v12 != v6) {
                    v13 = (uint64_t)v6 << 3;
                    v14 = *(uint32_u *)(v4->f0x0_64 + v13 + 4);
                    if (v14 > -1) {
                        v15 = a1->f0x60_64 + ((uint64_t)((uint32_t)v14 & 0x7fffffff) >> 5 << 2);
                        *(uint32_u *)v15 = *(uint32_u *)v15 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                    } else {
                        if (v7 != 0) {
                            v16 = a1->f0x78_32;
                            if (v16 == 0) {
                                v17 = 0;
                            } else {
                                v18 = *(uint32_u *)a1->f0x70_64;
                                if (v18 != 0) {
                                    v19 = v18;
                                    v20 = 0;
                                    goto L_b45;
                                }
                                v17 = 0;
                            }
                            do {
                                v21 = v17 + 1;
                                if (v21 >= v16) {
                                    v6 = v8;
                                    v7 = v9;
                                    goto L_b55;
                                }
                                v22 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v21 << 2));
                                v17 = v21;
                            } while (v22 == 0);
                            v19 = v22;
                            v20 = v21;
                        L_b45:
                            v23 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v19 & v19) * 0x77cb531) >> 27 << 2));
                            v24 = (v20 << 5) + v23;
                            if (v24 != -1) {
                                v25 = v24;
                                v26 = v19 >> ((uint8_t)v23 & 0x1f) >> 1;
                                v27 = v23 + 1;
                                do {
                                    sub_14196ac60(a1->f0x30_64, v25, *(uint32_u *)(v4->f0x0_64 + v13 + 4) & 0x7fffffff);
                                    if (v26 != 0) goto continue_b51;
                                    v28 = a1->f0x78_32;
                                    for (;;) {
                                        v29 = v20 + 1;
                                        if (v29 < v28) goto continue_14196c1a8;
                                        v5 = v10;
                                        v6 = v8;
                                        v7 = v9;
                                        goto L_b55;
                                    continue_14196c1a8:
                                        v30 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)v29 << 2));
                                        if (v30 == 0) {
                                            v20 = v29;
                                        } else {
                                            v26 = v30;
                                            v20 = v29;
                                            v27 = 0;
                                            break;
                                        }
                                    }
                                continue_b51:
                                    v31 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v26 & v26) * 0x77cb531) >> 27 << 2));
                                    v32 = v27 + v31;
                                    v33 = (v20 << 5) + v32;
                                    v25 = v33;
                                    v26 = v26 >> ((uint8_t)v31 & 0x1f) >> 1;
                                    v27 = v32 + 1;
                                } while (v33 != -1);
                            }
                            v5 = v10;
                            v6 = v8;
                            v7 = v9;
                        }
                    L_b55:
                        v34 = *(uint32_u *)(v4->f0x0_64 + v13 + 4);
                        v35 = a1->f0x60_64 + ((uint64_t)(v34 & 0x7fffffff) >> 5 << 2);
                        *(uint32_u *)v35 = *(uint32_u *)v35 | shl32(1, (uint8_t)(v34 & 0x1f));
                    }
                } else {
                    v36 = *(uint32_u *)(v4->f0x0_64 + ((uint64_t)v12 << 3) + 4);
                    if (v36 > -1) {
                        v37 = a1->f0x70_64 + ((uint64_t)((uint32_t)v36 & 0x7fffffff) >> 5 << 2);
                        *(uint32_u *)v37 = *(uint32_u *)v37 & ~shl32(1, (uint8_t)((uint32_t)v36 & 0x1f));
                        v7 = v7 - 1;
                    } else {
                        v38 = a1->f0x68_32;
                        if (v38 != 0) {
                            v39 = a1->f0x60_64;
                            v40 = 0;
                            goto L_b71;
                        }
                        v40 = 0;
                    L_b23:
                        v41 = v40 + 1;
                        if (v41 < v38) {
                            v39 = a1->f0x60_64 + ((uint64_t)v41 << 2);
                            v40 = v41;
                        L_b71:
                            v42 = *(uint32_u *)v39;
                            if (v42 == 0) goto L_b23;
                            v43 = v42;
                            v44 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v43 & v43) * 0x77cb531) >> 27 << 2));
                            v45 = (v40 << 5) + v44;
                            if (v45 == -1) {
                                v5 = v10;
                            } else {
                                v46 = v45;
                                v47 = v43 >> ((uint8_t)v44 & 0x1f) >> 1;
                                v48 = v44 + 1;
                                do {
                                    sub_14196ac60(a1->f0x30_64, v46, *(uint32_u *)(v4->f0x0_64 + ((uint64_t)*(uint32_u *)(a3->f0x0_64 + v11) << 3) + 4) & 0x7fffffff);
                                    if (v47 != 0) goto continue_b31;
                                    v49 = a1->f0x68_32;
                                    for (;;) {
                                        v50 = v40 + 1;
                                        if (v50 < v49) goto continue_14196c00c;
                                        v5 = v10;
                                        goto L_b34;
                                    continue_14196c00c:
                                        v51 = *(uint32_u *)(a1->f0x60_64 + ((uint64_t)v50 << 2));
                                        if (v51 == 0) {
                                            v40 = v50;
                                        } else {
                                            v47 = v51;
                                            v40 = v50;
                                            v48 = 0;
                                            break;
                                        }
                                    }
                                continue_b31:
                                    v52 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v47 & v47) * 0x77cb531) >> 27 << 2));
                                    v53 = v48 + v52;
                                    v54 = (v40 << 5) + v53;
                                    v46 = v54;
                                    v47 = v47 >> ((uint8_t)v52 & 0x1f) >> 1;
                                    v48 = v53 + 1;
                                } while (v54 != -1);
                                v5 = v10;
                            }
                        }
                    L_b34:
                        v55 = *(uint32_u *)(v4->f0x0_64 + ((uint64_t)*(uint32_u *)(a3->f0x0_64 + v11) << 3) + 4);
                        v56 = a1->f0x70_64 + ((uint64_t)(v55 & 0x7fffffff) >> 5 << 2);
                        *(uint32_u *)v56 = *(uint32_u *)v56 | shl32(1, (uint8_t)(v55 & 0x1f));
                        v7 = v9 + 1;
                        v6 = v8;
                    }
                    v10 = v5 + 1;
                    *(uint32_u *)(v4->f0x0_64 + ((uint64_t)*(uint32_u *)(a3->f0x0_64 + v11) << 3) + 4) = 0xffffffff;
                    if (v10 >= a3->f0xc_32) break;
                    v5 = v10;
                    v9 = v7;
                }
                v8 = v6 + 1;
                v57 = v4->f0xc_32 - 1;
                local_68 = v8;
                v6 = v8;
            } while (v6 < v57);
        }
        if (v4->f0xc_32 - 1 < 2) {
            v58 = 1;
            v59 = 0;
        } else {
            v60 = 1;
            v58 = 1;
            v59 = 0;
            do {
                v61 = (void *)v4->f0x0_64;
                v62 = v61 + ((uint64_t)v60 << 3);
                if (*(uint32_u *)(v62 + 4) == -1) {
                    v59 = v59 + 1;
                } else {
                    v63 = (uint64_t)v58 << 3;
                    *(uint64_u *)(v61 + v63) = *(uint64_u *)v62;
                    v64 = *(uint32_u *)(v4->f0x0_64 + v63 + 4);
                    v65 = v2 + ((uint64_t)((uint32_t)v64 & 0x7fffffff) << 3);
                    v66 = *(ptr_u *)a1->f0x38_64;
                    if (v64 > -1) {
                        *(uint32_u *)(v66 + (v65 << 2) + 12) = v58;
                        v58 = v58 + 1;
                    } else {
                        *(uint32_u *)(v66 + (v65 << 2)) = v58;
                        v58 = v58 + 1;
                    }
                }
                v67 = v60 + 1;
                v60 = v67;
            } while (v60 < v4->f0xc_32 - 1);
        }
    } else {
        if (a3->f0xc_32 != 0) {
            v68 = 0;
            do {
                v69 = *(uint64_u *)((void *)a1 + (v2 << 4)) + ((uint64_t)*(uint32_u *)(a3->f0x0_64 + ((uint64_t)v68 << 2)) << 3) + 4;
                v70 = *(uint32_u *)v69;
                if (v70 <= -1) {
                    sub_14196ab80(a1->f0x30_64, (uint32_t)v70 & 0x7fffffff);
                }
                v71 = *(uint32_u *)v69;
                v72 = v71 & 0x7fffffff;
                sub_14194ce50((void *)a1 + 112, v72);
                v73 = v68 + 1;
                v74 = a1->f0x70_64 + ((uint64_t)v72 >> 5 << 2);
                *(uint32_u *)v74 = *(uint32_u *)v74 | shl32(1, (uint8_t)(v71 & 0x1f));
                *(uint32_u *)v69 = 0xffffffff;
                v68 = v73;
            } while (v68 < a3->f0xc_32);
        }
        v4 = (void *)a1 + (v2 << 4);
        if (v4->f0xc_32 - 1 < 2) {
            v58 = 1;
            v59 = 0;
        } else {
            v75 = 1;
            v58 = 1;
            v59 = 0;
            do {
                v76 = (void *)v4->f0x0_64;
                v77 = v76 + ((uint64_t)v75 << 3);
                if (*(uint32_u *)(v77 + 4) == -1) {
                    v59 = v59 + 1;
                } else {
                    v78 = (uint64_t)v58 << 3;
                    *(uint64_u *)(v76 + v78) = *(uint64_u *)v77;
                    v79 = *(uint32_u *)(v4->f0x0_64 + v78 + 4);
                    v80 = (uint32_t)v79 & 0x7fffffff;
                    v81 = *(ptr_u *)a1->f0x38_64;
                    if (v79 > -1) {
                        *(uint32_u *)(v81 + ((v2 + (v80 << 3)) << 2) + 12) = v58;
                    } else {
                        *(uint32_u *)(v81 + ((v2 + (v80 << 3)) << 2)) = v58;
                    }
                    v82 = (struct s_14196bd50_33 *)a1->f0x30_64;
                    VCALL(v82, 0)(v82, v80, (void *)a1 + 112) /* likely */;
                    v58 = v58 + 1;
                }
                v83 = v75 + 1;
                v75 = v83;
            } while (v75 < v4->f0xc_32 - 1);
        }
    }
    v84 = (void *)v4->f0x0_64;
    *(uint64_u *)(v84 + ((uint64_t)v58 << 3)) = *(uint64_u *)(v84 + ((uint64_t)(v4->f0xc_32 - 1) << 3));
    v85 = v4->f0x8_32;
    v86 = v4->f0xc_32 - v59;
    if (v86 >= v85 && v85 < v86) {
        v87 = sub_1417dc5f0((uint64_t)v86 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v87, v4->f0x0_64, (uint64_t)v4->f0xc_32 << 3) /* likely */;
        sub_1417dc600();
        v4->f0x0_64 = v87;
        v4->f0x8_32 = v86;
    }
    v4->f0xc_32 = v86;
    return;
}
