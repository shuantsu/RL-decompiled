/* sub_140979f60 @ 0x140979f60
 * 1445 bytes, 56 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140979fc1 sub_140324c10
 *   0x14097a017 sub_1402d7bd0
 *   0x14097a037 sub_140324c10
 *   0x14097a08d sub_1402d7bd0
 *   0x14097a0ad sub_140324c10
 *   0x14097a104 sub_1402d7bd0
 *   0x14097a124 sub_140324c10
 *   0x14097a385 sub_1402d7bd0
 *   0x14097a3a5 sub_140324c10
 *   0x14097a408 sub_1402d7bd0
 *   0x14097a428 sub_140324c10
 *   0x14097a485 sub_1402d7bd0
 *   0x14097a4a5 sub_140324c10
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140979f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a9a30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140979f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140979f60_0) == 32, "");

// 0x140979f60 sub_140979f60 (1445 bytes)
// likely: that there is no result (heuristic)
void sub_140979f60(struct s_140979f60_0 *a1)
{
    int32_t v1, v2, v3, v4, v8, v9, v10, v11, v18, v19, v20, v21, v28, v29, v30, v31, v64, v65, v66, v67,
        v70, v71, v72, v73, v76, v77, v78, v79;
    uint64_t v5, v6, v7, v12, v13, v14, v22, v23, v24, v32, v33, v34, v38, v39, v54, v56, v59, v61, v63,
        v68, v69, v74, v75, v80, v81;
    uint32_t v15, v16, v17, v25, v26, v27, v35, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51;
    void *v52, *v53, *v55, *v57, *v58, *v60, *v62;
    uint64_t local_d8;

    v1 = a1->f0x8_32;
    a1->f0x18_32 = 0;
    v2 = v1 % 4;
    v3 = v1 - v2;
    v4 = ((uint32_t)-(int32_t)(v2 != 0) & 3) + v1 / 4 * 3;
    if (a1->f0x1c_32 != (uint32_t)v4) {
        a1->f0x1c_32 = v4;
        v5 = a1->f0x10_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x10_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    if (v3 >= 1) {
        v6 = 24;
        v7 = ((uint64_t)((int64_t)v3 - 1) >> 2) + 1;
        do {
            v8 = a1->f0x18_32;
            v9 = a1->f0x1c_32;
            v10 = v8 + 1;
            a1->f0x18_32 = v10;
            if (v10 > v9) {
                v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 16);
                a1->f0x1c_32 = v11;
                v12 = a1->f0x10_64;
                if (v12 != 0 || v11 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v12, (uint32_t)(v11 << 4), 8) /* likely */;
                }
            }
            v13 = ((int64_t)v8 << 4) + a1->f0x10_64;
            if (v13 != 0) {
                v14 = v6 + a1->f0x0_64;
                v15 = *(uint32_u *)(v14 + 12);
                v16 = *(uint32_u *)v14;
                v17 = *(uint32_u *)(v14 - 24);
                *(uint32_u *)(v13 + 4) = *(uint32_u *)(v14 - 12);
                *(uint32_u *)(v13 + 8) = v16;
                *(uint32_u *)(v13 + 12) = v15;
                *(uint32_u *)v13 = v17;
            }
            v18 = a1->f0x18_32;
            v19 = a1->f0x1c_32;
            v20 = v18 + 1;
            a1->f0x18_32 = v20;
            if (v20 > v19) {
                v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 16);
                a1->f0x1c_32 = v21;
                v22 = a1->f0x10_64;
                if (v22 != 0 || v21 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
                }
            }
            v23 = ((int64_t)v18 << 4) + a1->f0x10_64;
            if (v23 != 0) {
                v24 = v6 + a1->f0x0_64;
                v25 = *(uint32_u *)(v24 + 16);
                v26 = *(uint32_u *)(v24 + 4);
                v27 = *(uint32_u *)(v24 - 20);
                *(uint32_u *)(v23 + 4) = *(uint32_u *)(v24 - 8);
                *(uint32_u *)(v23 + 8) = v26;
                *(uint32_u *)(v23 + 12) = v25;
                *(uint32_u *)v23 = v27;
            }
            v28 = a1->f0x18_32;
            v29 = a1->f0x1c_32;
            v30 = v28 + 1;
            a1->f0x18_32 = v30;
            if (v30 > v29) {
                v31 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 16);
                a1->f0x1c_32 = v31;
                v32 = a1->f0x10_64;
                if (v32 != 0 || v31 >= 1) {
                    a1->f0x10_64 = sub_140324c10(v32, (uint32_t)(v31 << 4), 8) /* likely */;
                }
            }
            v33 = ((int64_t)v28 << 4) + a1->f0x10_64;
            if (v33 != 0) {
                v34 = v6 + a1->f0x0_64;
                v35 = *(uint32_u *)(v34 + 20);
                v36 = *(uint32_u *)(v34 + 8);
                v37 = *(uint32_u *)(v34 - 16);
                *(uint32_u *)(v33 + 4) = *(uint32_u *)(v34 - 4);
                *(uint32_u *)(v33 + 8) = v36;
                *(uint32_u *)(v33 + 12) = v35;
                *(uint32_u *)v33 = v37;
            }
            v6 = v6 + 48;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (v2 == 0) {
        return;
    }
    if (v2 == 1) {
        v38 = a1->f0x0_64 + (int64_t)v3 * 12;
        v39 = *(uint64_u *)v38;
        v40 = *(uint32_u *)(v38 + 8);
        local_d8 = v39;
        v41 = (uint32_t)(v39 >> 32);
        v42 = v39;
        v43 = v39;
        v44 = (uint32_t)(v39 >> 32);
        v45 = v40;
        v46 = v42;
        v47 = v41;
        v48 = v40;
        v49 = v42;
        v50 = v41;
        v51 = v40;
    } else if (v2 == 2) {
        v52 = (void *)a1->f0x0_64;
        v53 = v52 + (int64_t)v3 * 12;
        v54 = *(uint64_u *)v53;
        v40 = *(uint32_u *)(v53 + 8);
        v55 = v52 + ((int64_t)v3 + 1) * 12;
        v56 = *(uint64_u *)v55;
        v45 = *(uint32_u *)(v55 + 8);
        local_d8 = v56;
        v41 = (uint32_t)(v54 >> 32);
        v42 = v54;
        v43 = v56;
        v44 = (uint32_t)(v56 >> 32);
        v46 = v42;
        v47 = v41;
        v48 = v40;
        v49 = v42;
        v50 = v41;
        v51 = v40;
    } else if (v2 == 3) {
        v57 = (void *)a1->f0x0_64;
        v58 = v57 + (int64_t)v3 * 12;
        v59 = *(uint64_u *)v58;
        v40 = *(uint32_u *)(v58 + 8);
        v60 = v57 + ((int64_t)v3 + 1) * 12;
        v61 = *(uint64_u *)v60;
        v45 = *(uint32_u *)(v60 + 8);
        v62 = v57 + ((int64_t)v3 + 2) * 12;
        v63 = *(uint64_u *)v62;
        v48 = *(uint32_u *)(v62 + 8);
        local_d8 = v63;
        v42 = v59;
        v41 = (uint32_t)(v59 >> 32);
        v43 = v61;
        v46 = v63;
        v44 = (uint32_t)(v61 >> 32);
        v47 = (uint32_t)(v63 >> 32);
        v49 = v42;
        v50 = v41;
        v51 = v40;
    } else {
        v42 = 0;
        v43 = 0;
        v46 = 0;
        v49 = 0;
        v41 = 0;
        v44 = 0;
        v47 = 0;
        v50 = 0;
        v40 = 0;
        v48 = 0;
        v45 = 0;
        v51 = 0;
    }
    v64 = a1->f0x18_32;
    v65 = a1->f0x1c_32;
    v66 = v64 + 1;
    a1->f0x18_32 = v66;
    if (v66 > v65) {
        v67 = (uint32_t)sub_1402d7bd0((uint32_t)v66, (uint32_t)v65, 16);
        a1->f0x1c_32 = v67;
        v68 = a1->f0x10_64;
        if (v68 != 0 || v67 >= 1) {
            a1->f0x10_64 = sub_140324c10(v68, (uint32_t)(v67 << 4), 8) /* likely */;
        }
    }
    v69 = ((int64_t)v64 << 4) + a1->f0x10_64;
    if (v69 != 0) {
        *(uint32_u *)v69 = v42;
        *(uint32_u *)(v69 + 4) = v43;
        *(uint32_u *)(v69 + 8) = v46;
        *(uint32_u *)(v69 + 12) = v49;
    }
    v70 = a1->f0x18_32;
    v71 = a1->f0x1c_32;
    v72 = v70 + 1;
    a1->f0x18_32 = v72;
    if (v72 > v71) {
        v73 = (uint32_t)sub_1402d7bd0((uint32_t)v72, (uint32_t)v71, 16);
        a1->f0x1c_32 = v73;
        v74 = a1->f0x10_64;
        if (v74 != 0 || v73 >= 1) {
            a1->f0x10_64 = sub_140324c10(v74, (uint32_t)(v73 << 4), 8) /* likely */;
        }
    }
    v75 = ((int64_t)v70 << 4) + a1->f0x10_64;
    if (v75 != 0) {
        *(uint32_u *)v75 = v41;
        *(uint32_u *)(v75 + 4) = v44;
        *(uint32_u *)(v75 + 8) = v47;
        *(uint32_u *)(v75 + 12) = v50;
    }
    v76 = a1->f0x18_32;
    v77 = a1->f0x1c_32;
    v78 = v76 + 1;
    a1->f0x18_32 = v78;
    if (v78 > v77) {
        v79 = (uint32_t)sub_1402d7bd0((uint32_t)v78, (uint32_t)v77, 16);
        a1->f0x1c_32 = v79;
        v80 = a1->f0x10_64;
        if (v80 != 0 || v79 >= 1) {
            a1->f0x10_64 = sub_140324c10(v80, (uint32_t)(v79 << 4), 8) /* likely */;
        }
    }
    v81 = ((int64_t)v76 << 4) + a1->f0x10_64;
    if (v81 != 0) {
        *(uint32_u *)(v81 + 4) = v45;
        *(uint32_u *)(v81 + 12) = v51;
        *(uint32_u *)v81 = v40;
        *(uint32_u *)(v81 + 8) = v48;
    }
    return;
}
