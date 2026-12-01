/* sub_140a9fa50 @ 0x140a9fa50
 * 1340 bytes, 85 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9faba memset (import)
 *   0x140a9fb12 sub_140aa2260
 *   0x140a9fb45 (indirect)
 *   0x140a9fb5c (indirect)
 *   0x140a9fb79 (indirect)
 *   0x140a9fb90 (indirect)
 *   0x140a9fc20 sub_140aa2260
 *   0x140a9fc55 (indirect)
 *   0x140a9fc6d (indirect)
 *   0x140a9fc93 (indirect)
 *   0x140a9fcaf (indirect)
 *   0x140a9fd05 (indirect)
 *   0x140a9fd1d (indirect)
 *   0x140a9fd50 (indirect)
 *   0x140a9fd68 (indirect)
 *   0x140a9fd86 (indirect)
 *   0x140a9fd9e (indirect)
 *   0x140a9fe98 sub_140aa2260
 *   0x140a9fecb (indirect)
 *   0x140a9fee2 (indirect)
 *   0x140a9feff (indirect)
 *   0x140a9ff16 (indirect)
 *   0x140a9ff7f __security_check_cookie
 * structure: 54 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140a9fa50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9fa50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140a9fa50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_32) == 16, "");

struct s_140a9fa50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a9fa50_36 * */
    uint64_t f0x8_64; /* struct s_140a9fa50_35 * */
    uint64_t f0x10_64; /* struct s_140a9fa50_37 * */
    uint64_t f0x18_64; /* struct s_140a9fa50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_33) == 32, "");

struct s_140a9fa50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_34) == 12, "");

struct s_140a9fa50_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_35) == 16, "");

struct s_140aa2260_1; /* likely: accessed elsewhere (types.h) */

struct s_140a9fa50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_36) == 1252, "");

struct s_140a9fa50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_37) == 1252, "");

struct s_140a9fa50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1244];
    uint32_t f0x4dc_32;
    uint32_t f0x4e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9fa50_38) == 1252, "");

// 0x140a9fa50 sub_140a9fa50 (1340 bytes)
// likely: that there is no result (heuristic)
void sub_140a9fa50(void *a1, int32_t a2)
{
    uint64_t v1, v8, v24, v36, v39, v54;
    struct s_140a9fa50_32 *v2, *v53;
    struct s_140a9fa50_33 *v3, *v16, *v48, *v49;
    int64_t v4;
    void *v5, *v6, *v27, *v34;
    struct s_140a9fa50_34 *v7;
    struct s_140a9fa50_35 *v9, *v11, *v23, *v25, *v28, *v33, *v35, *v37, *v38, *v43, *v52, *v55, *v57;
    bool v10, v26, v42, v56;
    uint32_t v12, v13, v14, v15, v29, v30, v31, v32, v40, v41, v44, v45, v46, v47, v58, v59, v60, v61;
    struct s_140aa2260_1 *v17, *v18;
    struct s_140a9fa50_36 *v19, *v22, *v50, *v51;
    struct s_140a9fa50_37 *v20;
    struct s_140a9fa50_38 *v21;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = (uint64_t)a1;
    local_240 = ((int64_t)a2 << 4) + ((uint64_t)a1 - 16);
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)(v1 + 8);
        v3 = *(ptr_u *)v1;
        v4 = ((int64_t)((uint64_t)v2 - (uint64_t)v3) >> 4) + 1;
        if (v4 >= 9) {
            do {
                v5 = (void *)v3 + (((uint64_t)v4 & 0xfffffffffffffffe) << 3);
                v6 = v5 + 8;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    v7->f0x8_32 = v7->f0x8_32 + 1;
                }
                v8 = *(uint64_u *)v5;
                v9 = *(ptr_u *)v6;
                sub_140aa2260(v5, v3);
                v10 = v9 == NULL;
                if (!v10) {
                    v9->f0x8_32 = v9->f0x8_32 + 1;
                }
                v3->f0x0_64 = v8;
                v11 = (struct s_140a9fa50_35 *)v3->f0x8_64;
                v3->f0x8_64 = (uint64_t)v9;
                if (v11 != NULL) {
                    v12 = v11->f0x8_32;
                    v11->f0x8_32 = v12 - 1;
                    if (v12 == 1) {
                        VCALL(v11, 0)(v11) /* likely */;
                        v13 = v11->f0xc_32;
                        v11->f0xc_32 = v13 - 1;
                        if (v13 == 1) {
                            VCALL(v11, 1)(v11) /* likely */;
                        }
                    }
                }
                if (!v10) {
                    v14 = v9->f0x8_32;
                    v9->f0x8_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v9, 0)(v9) /* likely */;
                        v15 = v9->f0xc_32;
                        v9->f0xc_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v9, 1)(v9) /* likely */;
                        }
                    }
                }
                v16 = v3;
                v17 = (void *)v2 + 16;
                for (;;) {
                    if ((uint64_t)&v16->f0x10_64 > (uint64_t)v2) {
                        v18 = v17;
                    } else {
                        v19 = (struct s_140a9fa50_36 *)v3->f0x0_64;
                        v20 = (struct s_140a9fa50_37 *)v16->f0x10_64;
                        if ((int32_t)(v19->f0x4e0_32 * v19->f0x4dc_32 - v20->f0x4e0_32 * v20->f0x4dc_32) < 1) {
                            v16 = (void *)v16 + 16;
                            continue;
                        }
                        v18 = v17;
                    }
                    for (;;) {
                        v17 = (void *)v18 - 16;
                        if ((uint64_t)v17 <= (uint64_t)v3) break;
                        v21 = *(ptr_u *)v17;
                        v22 = (struct s_140a9fa50_36 *)v3->f0x0_64;
                        if ((int32_t)(v22->f0x4e0_32 * v22->f0x4dc_32 - v21->f0x4e0_32 * v21->f0x4dc_32) > -1) {
                            v18 = v17;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)&v16->f0x10_64 > (uint64_t)v17) break;
                    v23 = (struct s_140a9fa50_35 *)v16->f0x18_64;
                    if (v23 != NULL) {
                        v23->f0x8_32 = v23->f0x8_32 + 1;
                    }
                    v24 = v16->f0x10_64;
                    v25 = (struct s_140a9fa50_35 *)v16->f0x18_64;
                    sub_140aa2260((void *)v16 + 16, v17);
                    v26 = v25 == NULL;
                    if (!v26) {
                        v25->f0x8_32 = v25->f0x8_32 + 1;
                    }
                    *(uint64_u *)v17 = v24;
                    v27 = (void *)v18 - 8;
                    v28 = *(ptr_u *)v27;
                    *(ptr_u *)v27 = v25;
                    if (v28 != NULL) {
                        v29 = v28->f0x8_32;
                        v28->f0x8_32 = v29 - 1;
                        if (v29 == 1) {
                            VCALL(v28, 0)(v28) /* likely */;
                            v30 = v28->f0xc_32;
                            v28->f0xc_32 = v30 - 1;
                            if (v30 == 1) {
                                VCALL(v28, 1)(v28) /* likely */;
                            }
                        }
                    }
                    if (v26) {
                        v16 = (void *)v16 + 16;
                        continue;
                    }
                    v31 = v25->f0x8_32;
                    v25->f0x8_32 = v31 - 1;
                    if (v31 != 1) {
                        v16 = (void *)v16 + 16;
                        continue;
                    }
                    VCALL(v25, 0)(v25) /* likely */;
                    v32 = v25->f0xc_32;
                    v25->f0xc_32 = v32 - 1;
                    if (v32 != 1) {
                        v16 = (void *)v16 + 16;
                    } else {
                        VCALL(v25, 1)(v25) /* likely */;
                        v16 = (void *)v16 + 16;
                    }
                }
                v33 = (struct s_140a9fa50_35 *)v3->f0x8_64;
                if (v33 != NULL) {
                    v33->f0x8_32 = v33->f0x8_32 + 1;
                }
                v34 = (void *)v18 - 8;
                v35 = *(ptr_u *)v34;
                v36 = v3->f0x0_64;
                v37 = (struct s_140a9fa50_35 *)v3->f0x8_64;
                if (v35 != NULL) {
                    v35->f0x8_32 = v35->f0x8_32 + 1;
                }
                v38 = (struct s_140a9fa50_35 *)v3->f0x8_64;
                v39 = *(uint64_u *)v34;
                v3->f0x0_64 = *(uint64_u *)v17;
                v3->f0x8_64 = v39;
                if (v38 != NULL) {
                    v40 = v38->f0x8_32;
                    v38->f0x8_32 = v40 - 1;
                    if (v40 == 1) {
                        VCALL(v38, 0)(v38) /* likely */;
                        v41 = v38->f0xc_32;
                        v38->f0xc_32 = v41 - 1;
                        if (v41 == 1) {
                            VCALL(v38, 1)(v38) /* likely */;
                        }
                    }
                }
                v42 = v37 == NULL;
                if (!v42) {
                    v37->f0x8_32 = v37->f0x8_32 + 1;
                }
                v43 = *(ptr_u *)v34;
                *(uint64_u *)v17 = v36;
                *(ptr_u *)v34 = v37;
                if (v43 != NULL) {
                    v44 = v43->f0x8_32;
                    v43->f0x8_32 = v44 - 1;
                    if (v44 == 1) {
                        VCALL(v43, 0)(v43) /* likely */;
                        v45 = v43->f0xc_32;
                        v43->f0xc_32 = v45 - 1;
                        if (v45 == 1) {
                            VCALL(v43, 1)(v43) /* likely */;
                        }
                    }
                }
                if (!v42) {
                    v46 = v37->f0x8_32;
                    v37->f0x8_32 = v46 - 1;
                    if (v46 == 1) {
                        VCALL(v37, 0)(v37) /* likely */;
                        v47 = v37->f0xc_32;
                        v37->f0xc_32 = v47 - 1;
                        if (v47 == 1) {
                            VCALL(v37, 1)(v37) /* likely */;
                        }
                    }
                }
                if ((int64_t)(((uint64_t)v17 - (uint64_t)v3 - 16) & 0xfffffffffffffff0) < (int64_t)(((uint64_t)v2 - (uint64_t)&v16->f0x10_64) & 0xfffffffffffffff0)) {
                    if ((uint64_t)v2 > (uint64_t)&v16->f0x10_64) {
                        *(ptr_u *)v1 = (void *)v16 + 16;
                        *(ptr_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)&v3->f0x10_64 >= (uint64_t)v17) goto continue_b81;
                    v2 = (void *)v18 - 32;
                } else {
                    if ((uint64_t)&v3->f0x10_64 < (uint64_t)v17) {
                        *(ptr_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = (void *)v18 - 32;
                        v1 = v1 + 16;
                    }
                    if ((uint64_t)v2 <= (uint64_t)&v16->f0x10_64) goto continue_b81;
                    v3 = (void *)v16 + 16;
                }
                v4 = ((int64_t)((uint64_t)v2 - (uint64_t)v3) >> 4) + 1;
            } while (v4 > 8);
        }
        if ((uint64_t)v2 <= (uint64_t)v3) goto continue_b81;
        do {
            if ((uint64_t)&v3->f0x10_64 > (uint64_t)v2) {
                v48 = v3;
            } else {
                v48 = v3;
                v49 = (void *)v3 + 16;
                for (;;) {
                    v50 = (struct s_140a9fa50_36 *)v48->f0x0_64;
                    v51 = (struct s_140a9fa50_36 *)v49->f0x0_64;
                    v48 = (int32_t)(v50->f0x4e0_32 * v50->f0x4dc_32 - v51->f0x4e0_32 * v51->f0x4dc_32) < 1 ? v48 : v49;
                    if ((uint64_t)&v49->f0x10_64 <= (uint64_t)v2) {
                        v49 = (void *)v49 + 16;
                    } else {
                        break;
                    }
                }
            }
            v52 = (struct s_140a9fa50_35 *)v48->f0x8_64;
            v53 = (void *)v2 - 16;
            if (v52 != NULL) {
                v52->f0x8_32 = v52->f0x8_32 + 1;
            }
            v54 = v48->f0x0_64;
            v55 = (struct s_140a9fa50_35 *)v48->f0x8_64;
            sub_140aa2260(v48, v2);
            v56 = v55 == NULL;
            if (!v56) {
                v55->f0x8_32 = v55->f0x8_32 + 1;
            }
            v2->f0x0_64 = v54;
            v57 = (struct s_140a9fa50_35 *)v2->f0x8_64;
            v2->f0x8_64 = (uint64_t)v55;
            if (v57 != NULL) {
                v58 = v57->f0x8_32;
                v57->f0x8_32 = v58 - 1;
                if (v58 == 1) {
                    VCALL(v57, 0)(v57) /* likely */;
                    v59 = v57->f0xc_32;
                    v57->f0xc_32 = v59 - 1;
                    if (v59 == 1) {
                        VCALL(v57, 1)(v57) /* likely */;
                    }
                }
            }
            if (v56) goto continue_b80;
            v60 = v55->f0x8_32;
            v55->f0x8_32 = v60 - 1;
            if (v60 != 1) goto continue_b80;
            VCALL(v55, 0)(v55) /* likely */;
            v61 = v55->f0xc_32;
            v55->f0xc_32 = v61 - 1;
            if (v61 == 1) {
                VCALL(v55, 1)(v55) /* likely */;
            }
        continue_b80:
            v2 = v53;
        } while ((uint64_t)v2 > (uint64_t)v3);
    continue_b81:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
