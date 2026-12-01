/* sub_14149d6b0 @ 0x14149d6b0
 * 1058 bytes, 93 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d724 sub_141373be0
 *   0x14149d732 sub_141373be0
 *   0x14149d784 sub_141373be0
 *   0x14149d792 sub_141373be0
 *   0x14149d7e4 sub_141373be0
 *   0x14149d7f2 sub_141373be0
 *   0x14149d854 sub_141373be0
 *   0x14149d862 sub_141373be0
 *   0x14149d8c7 sub_141373be0
 *   0x14149d8d5 sub_141373be0
 *   0x14149d924 sub_141373be0
 *   0x14149d932 sub_141373be0
 *   0x14149d9a3 sub_141373be0
 *   0x14149d9cf isxdigit (import)
 *   0x14149d9e2 sub_141373be0
 *   0x14149da55 isdigit (import)
 *   0x14149da80 isdigit (import)
 * structure: 57 ifs, 0 switches, 8 loops, 24 gotos, 18 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c348 "quot;"
 *   0x14200c350 "apos;"
 *   0x14200c358 "amp;"
 *   0x14200c360 "lt;"
 *   0x14200c364 "gt;"
 *   0x142016b6c "nbsp;"
 * interface:
 *   signature: i32@rax sub_14149d6b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149d520_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14149d6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d6b0_0) == 28, "");

// 0x14149d6b0 sub_14149d6b0 (1058 bytes)
// likely: the result (heuristic)
int32_t sub_14149d6b0(struct s_14149d6b0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v45, v46, v49;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v21, *v22, *v27, *v28, *v33, *v34, *v39, *v40, *v43, *v44;
    uint16_t v42, v47;
    uint32_t v48, v50;

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64;
    if (v1 >= v2) {
        return 0;
    }
    a1->f0x8_64 = v1;
    if (*(uint16_u *)v1 != 38) {
        return a1->f0x18_32;
    }
    v3 = (void *)(v1 + 2);
    a1->f0x18_32 = 38;
    a1->f0x8_64 = (uint64_t)v3;
    if (v1 + 12 <= v2) {
        v4 = (void *)"quot;";
        v5 = 5;
        for (;;) {
            v6 = sub_141373be0(*(uint16_u *)v3);
            v7 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v4);
            v4 = v4 + 1;
            v8 = v5 - 1;
            if (v5 != 1) {
                if ((uint32_t)v6 != 0) {
                    if ((uint32_t)v6 != (uint32_t)v7) goto L_14149d75c;
                    goto continue_14149d749;
                }
            }
        L_14149d74e:
            if ((uint32_t)v6 != (uint32_t)v7 || (v5 == 1 && *(uint8_t *)v4 == (uint8_t)v8)) goto L_14149d75c;
            break;
        continue_14149d749:
            if (*(uint8_t *)v4 == 0) goto L_14149d74e;
            v3 = v3 + 2;
            v5 = v8;
        }
    L_14149d760:
        a1->f0x8_64 = a1->f0x8_64 + 10;
        a1->f0x18_32 = 34;
        return a1->f0x18_32;
    L_14149d75c:
        if ((uint32_t)v6 == (uint32_t)v7) goto L_14149d760;
        v9 = (void *)a1->f0x8_64;
        v10 = (void *)"apos;";
        v11 = 5;
        for (;;) {
            v12 = sub_141373be0(*(uint16_u *)v9);
            v13 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v10);
            v10 = v10 + 1;
            v14 = v11 - 1;
            if (v11 != 1) {
                if ((uint32_t)v12 != 0) {
                    if ((uint32_t)v12 != (uint32_t)v13) goto L_14149d7bc;
                    goto continue_14149d7a9;
                }
            }
        L_14149d7ae:
            if ((uint32_t)v12 != (uint32_t)v13 || (v11 == 1 && *(uint8_t *)v10 == (uint8_t)v14)) goto L_14149d7bc;
            break;
        continue_14149d7a9:
            if (*(uint8_t *)v10 == 0) goto L_14149d7ae;
            v9 = v9 + 2;
            v11 = v14;
        }
    L_14149d7c0:
        a1->f0x8_64 = a1->f0x8_64 + 10;
        a1->f0x18_32 = 39;
        return a1->f0x18_32;
    L_14149d7bc:
        if ((uint32_t)v12 == (uint32_t)v13) goto L_14149d7c0;
        v15 = (void *)a1->f0x8_64;
        v16 = (void *)"nbsp;";
        v17 = 5;
        for (;;) {
            v18 = sub_141373be0(*(uint16_u *)v15);
            v19 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v16);
            v16 = v16 + 1;
            v20 = v17 - 1;
            if (v17 != 1) {
                if ((uint32_t)v18 != 0) {
                    if ((uint32_t)v18 != (uint32_t)v19) goto L_14149d81c;
                    goto continue_14149d809;
                }
            }
        L_14149d80e:
            if ((uint32_t)v18 != (uint32_t)v19 || (v17 == 1 && *(uint8_t *)v16 == (uint8_t)v20)) goto L_14149d81c;
            break;
        continue_14149d809:
            if (*(uint8_t *)v16 == 0) goto L_14149d80e;
            v15 = v15 + 2;
            v17 = v20;
        }
    L_14149d820:
        a1->f0x8_64 = a1->f0x8_64 + 10;
        a1->f0x18_32 = 160;
        return a1->f0x18_32;
    L_14149d81c:
        if ((uint32_t)v18 == (uint32_t)v19) goto L_14149d820;
    }
    v21 = (void *)a1->f0x8_64;
    if ((uint64_t)v21 + 8 <= a1->f0x10_64) {
        v22 = (void *)"amp;";
        v23 = 4;
        for (;;) {
            v24 = sub_141373be0(*(uint16_u *)v21);
            v25 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v22);
            v22 = v22 + 1;
            v26 = v23 - 1;
            if (v23 != 1) {
                if ((uint32_t)v24 != 0) {
                    if ((uint32_t)v24 != (uint32_t)v25) goto L_14149d88c;
                    goto continue_14149d879;
                }
            }
        L_14149d87e:
            if ((uint32_t)v24 != (uint32_t)v25 || (v23 == 1 && *(uint8_t *)v22 == (uint8_t)v26)) goto L_14149d88c;
            break;
        continue_14149d879:
            if (*(uint8_t *)v22 == 0) goto L_14149d87e;
            v21 = v21 + 2;
            v23 = v26;
        }
    L_14149d890:
        a1->f0x8_64 = a1->f0x8_64 + 8;
        a1->f0x18_32 = 38;
        return a1->f0x18_32;
    L_14149d88c:
        if ((uint32_t)v24 == (uint32_t)v25) goto L_14149d890;
    }
    v27 = (void *)a1->f0x8_64;
    if ((uint64_t)v27 + 6 <= a1->f0x10_64) {
        v28 = (void *)"lt;";
        v29 = 3;
        for (;;) {
            v30 = sub_141373be0(*(uint16_u *)v27);
            v31 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v28);
            v28 = v28 + 1;
            v32 = v29 - 1;
            if (v29 != 1) {
                if ((uint32_t)v30 != 0) {
                    if ((uint32_t)v30 != (uint32_t)v31) goto L_14149d8ff;
                    goto continue_14149d8ec;
                }
            }
        L_14149d8f1:
            if ((uint32_t)v30 != (uint32_t)v31 || (v29 == 1 && *(uint8_t *)v28 == (uint8_t)v32)) goto L_14149d8ff;
            break;
        continue_14149d8ec:
            if (*(uint8_t *)v28 == 0) goto L_14149d8f1;
            v27 = v27 + 2;
            v29 = v32;
        }
    L_14149d903:
        a1->f0x8_64 = a1->f0x8_64 + 6;
        a1->f0x18_32 = 60;
        return a1->f0x18_32;
    L_14149d8ff:
        if ((uint32_t)v30 == (uint32_t)v31) goto L_14149d903;
        v33 = (void *)a1->f0x8_64;
        v34 = (void *)"gt;";
        v35 = 3;
        for (;;) {
            v36 = sub_141373be0(*(uint16_u *)v33);
            v37 = sub_141373be0((uint16_t)(int32_t)*(int8_t *)v34);
            v34 = v34 + 1;
            v38 = v35 - 1;
            if (v35 != 1) {
                if ((uint32_t)v36 != 0) {
                    if ((uint32_t)v36 != (uint32_t)v37) goto L_14149d95c;
                    goto continue_14149d949;
                }
            }
        L_14149d94e:
            if ((uint32_t)v36 != (uint32_t)v37 || (v35 == 1 && *(uint8_t *)v34 == (uint8_t)v38)) goto L_14149d95c;
            break;
        continue_14149d949:
            if (*(uint8_t *)v34 == 0) goto L_14149d94e;
            v33 = v33 + 2;
            v35 = v38;
        }
    L_14149d960:
        a1->f0x8_64 = a1->f0x8_64 + 6;
        a1->f0x18_32 = 62;
        return a1->f0x18_32;
    L_14149d95c:
        if ((uint32_t)v36 == (uint32_t)v37) goto L_14149d960;
    }
    v39 = (void *)a1->f0x8_64;
    if ((uint64_t)v39 + 4 <= a1->f0x10_64 && *(uint16_u *)v39 == 35) {
        v40 = v39 + 2;
        a1->f0x8_64 = (uint64_t)v40;
        if ((uint32_t)sub_141373be0(*(uint16_u *)v40 == 120) == 0) {
            if ((uint32_t)isdigit(*(uint16_u *)a1->f0x8_64) /* likely */ == 0) {
                a1->f0x8_64 = (uint64_t)v39;
                return a1->f0x18_32;
            }
            if (a1->f0x8_64 >= a1->f0x10_64) {
                v41 = 0;
            } else {
                v41 = 0;
                do {
                    v42 = *(uint16_u *)a1->f0x8_64;
                    if (v42 == 59) break;
                    if ((uint32_t)isdigit(v42) /* likely */ == 0) {
                        a1->f0x8_64 = (uint64_t)v39;
                        return a1->f0x18_32;
                    }
                    v43 = (void *)a1->f0x8_64;
                    v44 = v43 + 2;
                    v45 = (uint32_t)*(uint16_u *)v43 - 48;
                    a1->f0x8_64 = (uint64_t)v44;
                    v41 = (uint32_t)(v45 + ((uint64_t)(uint32_t)(v41 * 5) << 1));
                } while ((uint64_t)v44 < a1->f0x10_64);
                if ((uint32_t)v41 == -1) {
                    a1->f0x8_64 = (uint64_t)v39;
                    return a1->f0x18_32;
                }
            }
            v46 = a1->f0x8_64;
        } else {
            a1->f0x8_64 = a1->f0x8_64 + 2;
            v46 = a1->f0x8_64;
            if (v46 >= a1->f0x10_64) {
                v41 = 0;
            } else {
                v41 = 0;
                do {
                    v47 = *(uint16_u *)v46;
                    if (v47 == 59) break;
                    if ((uint32_t)isxdigit(v47) /* likely */ == 0) {
                        a1->f0x8_64 = (uint64_t)v39;
                        return a1->f0x18_32;
                    }
                    v48 = (uint32_t)v41 << 4;
                    v49 = sub_141373be0(*(uint16_u *)a1->f0x8_64);
                    if ((uint16_t)(v49 - 48) > 9) {
                        if ((uint16_t)((uint32_t)v49 - 97) > 5) {
                            v41 = v48;
                            goto continue_b76;
                        }
                        v50 = (((uint32_t)(uint16_t)v49 - 1) & 0xf) + 10;
                    } else {
                        v50 = (uint32_t)(uint16_t)v49 & 0xf;
                    }
                    v41 = v48 | v50;
                continue_b76:
                    a1->f0x8_64 = a1->f0x8_64 + 2;
                    v46 = a1->f0x8_64;
                } while (v46 < a1->f0x10_64);
                if ((uint32_t)v41 == -1) {
                    a1->f0x8_64 = (uint64_t)v39;
                    return a1->f0x18_32;
                }
            }
        }
        if (*(uint16_u *)v46 == 59) {
            a1->f0x8_64 = v46 + 2;
        }
        a1->f0x18_32 = v41;
    }
    return a1->f0x18_32;
}
