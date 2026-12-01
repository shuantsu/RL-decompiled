/* sub_141696740 @ 0x141696740
 * 918 bytes, 83 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * structure: 50 ifs, 0 switches, 21 loops, 6 gotos, 6 labels
 * interface:
 *   signature: i64@rax sub_141696740(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141696740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141696740_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696740_1) == 32, "");

struct s_141696740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_141696740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696740_0) == 624, "");

struct s_141696740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141696740_32) == 56, "");

// 0x141696740 sub_141696740 (918 bytes)
// likely: the result (heuristic)
uint64_t sub_141696740(struct s_141696740_0 *a1, struct s_141696740_1 *a2)
{
    int32_t v1, v2, v3, v5, v6, v7, v8, v12, v14, v15, v16, v18, v22, v24, v25, v26, v28, v29, v33, v34,
        v35, v36, v39, v40, v41, v42, v43, v44, v45, v49, v50, v51, v52, v55, v56, v57;
    void *v4, *v11, *v13, *v21, *v23, *v32, *v38, *v48, *v54, *v65, *v67;
    int64_t v9, v17, v19, v27, v31, v37, v47, v53;
    uint32_t v10, v20, v58, v59, v60, v61, v62, v63;
    bool v30, v46;
    uint64_t v64, v66, v68;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0xc_32;
    v4 = *(ptr_u *)(a1->f0x268_64 + 48);
    v5 = a2->f0x0_32;
    v6 = a2->f0x10_32;
    v7 = a2->f0x14_32;
    if (v1 <= v5) {
        v8 = v5;
    } else if (v5 > v1) {
        v8 = v5;
    } else {
        v9 = v5;
        v10 = v5;
        do {
            if (v2 > v3) goto continue_1416967df;
            v11 = *(ptr_u *)(v4 + (v9 << 3));
            v12 = v2;
            do {
                if (v6 > v7) goto continue_1416967d7;
                v13 = v11 + ((((int64_t)v12 << 5) + v6) << 1);
                v14 = v6;
                do {
                    if (*(uint16_u *)v13 != 0) {
                        a2->f0x0_32 = v10;
                        v8 = v10;
                        v5 = v10;
                        goto L_b12;
                    }
                    v15 = v14 + 1;
                    v13 = v13 + 2;
                    v14 = v15;
                } while (v14 <= v7);
            continue_1416967d7:
                v16 = v12 + 1;
                v12 = v16;
            } while (v12 <= v3);
        continue_1416967df:
            v9 = v9 + 1;
            v10 = v10 + 1;
        } while (v9 <= v1);
        v8 = v5;
    }
L_b12:
    v17 = v8;
    if (v1 <= v8) {
        v18 = v1;
    } else if (v1 < v8) {
        v18 = v1;
    } else {
        v19 = v1;
        v20 = v1;
        do {
            if (v2 > v3) goto continue_14169684f;
            v21 = *(ptr_u *)(v4 + (v19 << 3));
            v22 = v2;
            do {
                if (v6 > v7) goto continue_141696847;
                v23 = v21 + ((((int64_t)v22 << 5) + v6) << 1);
                v24 = v6;
                do {
                    if (*(uint16_u *)v23 != 0) {
                        a2->f0x4_32 = v20;
                        v18 = v20;
                        goto L_b23;
                    }
                    v25 = v24 + 1;
                    v23 = v23 + 2;
                    v24 = v25;
                } while (v24 <= v7);
            continue_141696847:
                v26 = v22 + 1;
                v22 = v26;
            } while (v22 <= v3);
        continue_14169684f:
            v19 = v19 - 1;
            v20 = v20 - 1;
        } while (v19 >= v17);
        v18 = v1;
    }
L_b23:
    v27 = v18;
    if (v3 <= v2) {
        v28 = v2;
    } else {
        v29 = v2;
        for (;;) {
            v30 = v8 > v18;
            if (v30) goto continue_1416968bb;
            v31 = v17;
            do {
                v32 = (void *)(*(uint64_u *)(v4 + (v31 << 3)) + ((((int64_t)v29 << 5) + v6) << 1));
                if (v6 > v7) goto continue_1416968b3;
                v33 = v6;
                do {
                    if (*(uint16_u *)v32 != 0) {
                        a2->f0x8_32 = v29;
                        v28 = v29;
                        goto break_b37;
                    }
                    v34 = v33 + 1;
                    v32 = v32 + 2;
                    v33 = v34;
                } while (v33 <= v7);
            continue_1416968b3:
                v31 = v31 + 1;
            } while (v31 <= v27);
        continue_1416968bb:
            v35 = v29 + 1;
            if (v35 > v3) {
                v28 = v2;
                break;
            }
            v29 = v35;
        }
    break_b37:
        if (v3 > v28) {
            v36 = v3;
            do {
                if (v30) goto continue_14169693b;
                v37 = v17;
                do {
                    v38 = (void *)(*(uint64_u *)(v4 + (v37 << 3)) + ((((int64_t)v36 << 5) + v6) << 1));
                    if (v6 > v7) goto continue_141696933;
                    v39 = v6;
                    do {
                        if (*(uint16_u *)v38 != 0) {
                            a2->f0xc_32 = v36;
                            v40 = v36;
                            goto L_b48;
                        }
                        v41 = v39 + 1;
                        v38 = v38 + 2;
                        v39 = v41;
                    } while (v39 <= v7);
                continue_141696933:
                    v37 = v37 + 1;
                } while (v37 <= v27);
            continue_14169693b:
                v42 = v36 - 1;
                v36 = v42;
            } while (v36 >= v28);
        }
    }
    v40 = v3;
L_b48:
    if (v7 <= v6) {
        v43 = v7;
        v44 = v6;
    } else {
        v45 = v6;
        for (;;) {
            v46 = v8 > v18;
            if (v46) goto continue_141696998;
            v47 = v17;
            do {
                v48 = (void *)(*(uint64_u *)(v4 + (v47 << 3)) + ((((int64_t)v28 << 5) + v45) << 1));
                if (v28 > v40) goto continue_141696990;
                v49 = v28;
                do {
                    if (*(uint16_u *)v48 != 0) {
                        a2->f0x10_32 = v45;
                        v44 = v45;
                        goto break_b61;
                    }
                    v50 = v49 + 1;
                    v48 = v48 + 64;
                    v49 = v50;
                } while (v49 <= v40);
            continue_141696990:
                v47 = v47 + 1;
            } while (v47 <= v27);
        continue_141696998:
            v51 = v45 + 1;
            if (v51 > v7) {
                v44 = v6;
                break;
            }
            v45 = v51;
        }
    break_b61:
        if (v7 <= v44) {
            v43 = v7;
        } else {
            v52 = v7;
            do {
                if (v46) goto continue_141696a08;
                v53 = v17;
                do {
                    v54 = (void *)(*(uint64_u *)(v4 + (v53 << 3)) + ((((int64_t)v28 << 5) + v52) << 1));
                    if (v28 > v40) goto continue_141696a00;
                    v55 = v28;
                    do {
                        if (*(uint16_u *)v54 != 0) {
                            a2->f0x14_32 = v52;
                            v43 = v52;
                            goto L_b73;
                        }
                        v56 = v55 + 1;
                        v54 = v54 + 64;
                        v55 = v56;
                    } while (v55 <= v40);
                continue_141696a00:
                    v53 = v53 + 1;
                } while (v53 <= v27);
            continue_141696a08:
                v57 = v52 - 1;
                v52 = v57;
            } while (v52 >= v44);
            v43 = v7;
        }
    }
L_b73:
    v58 = v40 - v28;
    v59 = (v18 - v5) << 4;
    v60 = v43 - v44;
    v61 = v58 * 12;
    v62 = v60 << 3;
    v63 = v62 * v62 + v61 * v61 + v59 * v59;
    a2->f0x18_32 = v63;
    if (v8 > v18) {
        a2->f0x1c_32 = 0;
        return v63;
    }
    v64 = 0;
    do {
        if (v28 > v40) goto continue_b80;
        v65 = (void *)(*(uint64_u *)(v4 + (v17 << 3)) + ((((int64_t)v28 << 5) + v44) << 1));
        v66 = v58 + 1;
        do {
            if (v44 > v43) goto continue_b79;
            v67 = v65;
            v68 = v60 + 1;
            do {
                v64 = *(uint16_u *)v67 == 0 ? (uint32_t)v64 : (uint32_t)(v64 + 1);
                v67 = v67 + 2;
                v68 = v68 - 1;
            } while (v68 != 0);
        continue_b79:
            v65 = v65 + 64;
            v66 = v66 - 1;
        } while (v66 != 0);
    continue_b80:
        v17 = v17 + 1;
    } while (v17 <= v27);
    a2->f0x1c_32 = v64;
    return (uint64_t)a2;
}
