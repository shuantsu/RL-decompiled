/* sub_140a36230 @ 0x140a36230
 * 1338 bytes, 55 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a36280 sub_140a8b420
 *   0x140a36285 sub_14041a790
 *   0x140a3629e (indirect)
 *   0x140a362a1 sub_14041a690
 *   0x140a362ba (indirect)
 *   0x140a362bd sub_140450250
 *   0x140a362d6 (indirect)
 *   0x140a362dd sub_140a216a0
 *   0x140a362ef (indirect)
 *   0x140a36305 (indirect)
 *   0x140a36348 (indirect)
 *   0x140a36375 sub_140498d70
 *   0x140a363f3 sub_140a3de40
 *   0x140a363fd sub_140498d70
 *   0x140a36473 sub_140a3e920
 *   0x140a3648a sub_140498d70
 *   0x140a36503 sub_140a3f450
 *   0x140a3650d sub_140498d70
 *   0x140a36583 sub_140a3f9c0
 *   0x140a3659a sub_140498d70
 *   0x140a36613 sub_140a3e3b0
 *   0x140a3661a sub_140498d70
 *   0x140a36693 sub_140a3eec0
 *   0x140a366fc sub_140a74970
 *   0x140a3670f (indirect)
 *   0x140a36742 sub_140a8f050
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422dfea0 g_1422dfea0 addr
 *   0x1422dffa0 g_1422dffa0 addr
 *   0x1422e00a0 g_1422e00a0 addr
 *   0x1422e01a0 g_1422e01a0 addr
 *   0x1422e04a0 g_1422e04a0 addr
 *   0x1422e05a0 g_1422e05a0 addr
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fec10 g_1424fec10 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x14250601c g_14250601c read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x1425069c0 g_1425069c0 read 4
 * interface:
 *   signature: void sub_140a36230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a36230_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_2) == 84, "");

struct s_140a36230_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_1) == 20, "");

struct s_140a417b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_32) == 76, "");

struct s_140a3de40_0; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_33) == 76, "");

struct s_140a3e920_0; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_34) == 76, "");

struct s_140a3f450_0; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_35) == 76, "");

struct s_140a3f9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_36) == 76, "");

struct s_140a3e3b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a36230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a36230_37) == 76, "");

struct s_140a3eec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a36230 sub_140a36230 (1338 bytes)
// likely: that there is no result (heuristic)
void sub_140a36230(struct s_140a417b0_1 *a1, struct s_140a36230_1 *a2, struct s_140a36230_2 *a3)
{
    uint32_t v1, v13, v14, v15, v16, v21, v25, v30, v34, v39, v43, v48, v52, v57, v61, v66, v70, v71,
        v72, v76, v77, v78;
    uint64_t v2, v4, v6, v9, v20, v29, v38, v47, v56, v65;
    void *v3, *v5, *v7, *v10, *v11, *v12, *v19, *v22, *v23, *v28, *v31, *v32, *v37, *v40, *v41, *v46,
        *v49, *v50, *v55, *v58, *v59, *v64, *v67, *v68, *v75;
    bool v8;
    struct s_140a36230_37 *v17;
    int32_t v18, v24, v27, v33, v36, v42, v45, v51, v54, v60, v63, v69;
    struct s_140a36230_36 *v26;
    struct s_140a36230_35 *v35;
    struct s_140a36230_34 *v44;
    struct s_140a36230_33 *v53;
    struct s_140a36230_32 *v62;
    uint128_t v73, v74;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (*(uint32_u *)&g_1425069c0 == 0) {
        v1 = 0;
    } else if (a2->f0x0_32 == *(uint32_u *)&g_14250601c) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    sub_140a8b420(&g_142505eb0, v1);
    v2 = sub_14041a790();
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 91)(v3, v2) /* likely */;
    v4 = sub_14041a690();
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 151)(v5, v4) /* likely */;
    v6 = sub_140450250();
    v7 = *(ptr_u *)&g_1424f43b0;
    VCALL(v7, 149)(v7, v6) /* likely */;
    v8 = v1 == 0;
    if (!v8) {
        v9 = sub_140a216a0();
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 150)(v10, v9) /* likely */;
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 160)(v11, 1) /* likely */;
    }
    v12 = *(ptr_u *)&g_1424f43b0;
    v13 = a2->f0x8_32;
    v14 = a2->f0x4_32;
    v15 = a2->f0xc_32 + v14;
    VCALL(v12, 93)(v12, v14, v13, v15, v15, a2->f0x10_32 + v13, 0x3f800000) /* likely */;
    v16 = *(uint32_u *)&g_1422c2a40;
    if (a3->f0x50_32 == 0) {
        if (*(uint32_u *)&g_1424fec10 == 0) {
            v17 = (struct s_140a36230_37 *)sub_140498d70(v16);
            v18 = v17->f0x48_32;
            if (v18 == 0) {
                v19 = NULL;
                sub_140a3eec0(*(uint64_u *)(v19 == NULL ? 0 : (uint64_t)v19 + 8), a1, a2, a3);
            } else {
                v20 = v17->f0x40_64;
                v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)v17 + 56 : 0) | v20) + (((uint64_t)((int64_t)v18 - 1) & 0x422dffa0) << 2));
                if (v21 == -1) {
                    v22 = NULL;
                } else {
                    v23 = (void *)v17->f0x0_64;
                    v24 = v21;
                    for (;;) {
                        v22 = v23 + (int64_t)v24 * 24;
                        if (*(uint64_u *)v22 == (uint64_t)&g_1422dffa0) break;
                        v25 = *(uint32_u *)(v22 + 16);
                        if (v25 == -1) {
                            v22 = NULL;
                            break;
                        }
                        v24 = v25;
                    }
                }
                sub_140a3eec0(*(uint64_u *)(v22 == NULL ? 0 : (uint64_t)v22 + 8), a1, a2, a3);
            }
        } else {
            v26 = (struct s_140a36230_36 *)sub_140498d70(v16);
            v27 = v26->f0x48_32;
            if (v27 == 0) {
                v28 = NULL;
                sub_140a3e3b0(*(uint64_u *)(v28 == NULL ? 0 : (uint64_t)v28 + 8), a1, a2, a3);
            } else {
                v29 = v26->f0x40_64;
                v30 = *(uint32_u *)(((v29 == 0 ? (uint64_t)v26 + 56 : 0) | v29) + (((uint64_t)((int64_t)v27 - 1) & 0x422dfea0) << 2));
                if (v30 == -1) {
                    v31 = NULL;
                } else {
                    v32 = (void *)v26->f0x0_64;
                    v33 = v30;
                    for (;;) {
                        v31 = v32 + (int64_t)v33 * 24;
                        if (*(uint64_u *)v31 == (uint64_t)&g_1422dfea0) break;
                        v34 = *(uint32_u *)(v31 + 16);
                        if (v34 == -1) {
                            v31 = NULL;
                            break;
                        }
                        v33 = v34;
                    }
                }
                sub_140a3e3b0(*(uint64_u *)(v31 == NULL ? 0 : (uint64_t)v31 + 8), a1, a2, a3);
            }
        }
    } else if (a3->f0x24_32 == 2) {
        if (*(uint32_u *)&g_1424fec10 == 0) {
            v35 = (struct s_140a36230_35 *)sub_140498d70(v16);
            v36 = v35->f0x48_32;
            if (v36 == 0) {
                v37 = NULL;
                sub_140a3f9c0(*(uint64_u *)(v37 == NULL ? 0 : (uint64_t)v37 + 8), a1, a2, a3);
            } else {
                v38 = v35->f0x40_64;
                v39 = *(uint32_u *)(((v38 == 0 ? (uint64_t)v35 + 56 : 0) | v38) + (((uint64_t)((int64_t)v36 - 1) & 0x422e05a0) << 2));
                if (v39 == -1) {
                    v40 = NULL;
                } else {
                    v41 = (void *)v35->f0x0_64;
                    v42 = v39;
                    for (;;) {
                        v40 = v41 + (int64_t)v42 * 24;
                        if (*(uint64_u *)v40 == (uint64_t)&g_1422e05a0) break;
                        v43 = *(uint32_u *)(v40 + 16);
                        if (v43 == -1) {
                            v40 = NULL;
                            break;
                        }
                        v42 = v43;
                    }
                }
                sub_140a3f9c0(*(uint64_u *)(v40 == NULL ? 0 : (uint64_t)v40 + 8), a1, a2, a3);
            }
        } else {
            v44 = (struct s_140a36230_34 *)sub_140498d70(v16);
            v45 = v44->f0x48_32;
            if (v45 == 0) {
                v46 = NULL;
                sub_140a3f450(*(uint64_u *)(v46 == NULL ? 0 : (uint64_t)v46 + 8), a1, a2, a3);
            } else {
                v47 = v44->f0x40_64;
                v48 = *(uint32_u *)(((v47 == 0 ? (uint64_t)v44 + 56 : 0) | v47) + (((uint64_t)((int64_t)v45 - 1) & 0x422e04a0) << 2));
                if (v48 == -1) {
                    v49 = NULL;
                } else {
                    v50 = (void *)v44->f0x0_64;
                    v51 = v48;
                    for (;;) {
                        v49 = v50 + (int64_t)v51 * 24;
                        if (*(uint64_u *)v49 == (uint64_t)&g_1422e04a0) break;
                        v52 = *(uint32_u *)(v49 + 16);
                        if (v52 == -1) {
                            v49 = NULL;
                            break;
                        }
                        v51 = v52;
                    }
                }
                sub_140a3f450(*(uint64_u *)(v49 == NULL ? 0 : (uint64_t)v49 + 8), a1, a2, a3);
            }
        }
    } else if (*(uint32_u *)&g_1424fec10 == 0) {
        v53 = (struct s_140a36230_33 *)sub_140498d70(v16);
        v54 = v53->f0x48_32;
        if (v54 == 0) {
            v55 = NULL;
            sub_140a3e920(*(uint64_u *)(v55 == NULL ? 0 : (uint64_t)v55 + 8), a1, a2, a3);
        } else {
            v56 = v53->f0x40_64;
            v57 = *(uint32_u *)(((v56 == 0 ? (uint64_t)v53 + 56 : 0) | v56) + (((uint64_t)((int64_t)v54 - 1) & 0x422e01a0) << 2));
            if (v57 == -1) {
                v58 = NULL;
            } else {
                v59 = (void *)v53->f0x0_64;
                v60 = v57;
                for (;;) {
                    v58 = v59 + (int64_t)v60 * 24;
                    if (*(uint64_u *)v58 == (uint64_t)&g_1422e01a0) break;
                    v61 = *(uint32_u *)(v58 + 16);
                    if (v61 == -1) {
                        v58 = NULL;
                        break;
                    }
                    v60 = v61;
                }
            }
            sub_140a3e920(*(uint64_u *)(v58 == NULL ? 0 : (uint64_t)v58 + 8), a1, a2, a3);
        }
    } else {
        v62 = (struct s_140a36230_32 *)sub_140498d70(v16);
        v63 = v62->f0x48_32;
        if (v63 == 0) {
            v64 = NULL;
            sub_140a3de40(*(uint64_u *)(v64 == NULL ? 0 : (uint64_t)v64 + 8), a1, a2, a3);
        } else {
            v65 = v62->f0x40_64;
            v66 = *(uint32_u *)(((v65 == 0 ? (uint64_t)v62 + 56 : 0) | v65) + (((uint64_t)((int64_t)v63 - 1) & 0x422e00a0) << 2));
            if (v66 == -1) {
                v67 = NULL;
            } else {
                v68 = (void *)v62->f0x0_64;
                v69 = v66;
                for (;;) {
                    v67 = v68 + (int64_t)v69 * 24;
                    if (*(uint64_u *)v67 == (uint64_t)&g_1422e00a0) break;
                    v70 = *(uint32_u *)(v67 + 16);
                    if (v70 == -1) {
                        v67 = NULL;
                        break;
                    }
                    v69 = v70;
                }
            }
            sub_140a3de40(*(uint64_u *)(v67 == NULL ? 0 : (uint64_t)v67 + 8), a1, a2, a3);
        }
    }
    v71 = a2->f0x10_32;
    v72 = a2->f0xc_32;
    v73 = v_sitof32x4((uint128_t)v71);
    v74 = v_sitof32x4((uint128_t)v72);
    sub_140a74970(0.0f, 0.0f, v74, v73, (uint32_t)v_sitof32x4((uint128_t)a2->f0x4_32), (uint32_t)v_sitof32x4((uint128_t)a2->f0x8_32), (uint32_t)v74, (uint32_t)v73, v72, v71, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0);
    if (!v8) {
        v75 = *(ptr_u *)&g_1424f43b0;
        VCALL(v75, 161)(v75) /* likely */;
    }
    v76 = a2->f0x4_32;
    v77 = a2->f0x8_32;
    local_28 = v76;
    local_20 = v76 + a2->f0xc_32;
    v78 = a2->f0x10_32 + v77;
    local_24 = v77;
    local_1c = v78;
    sub_140a8f050(&g_142505eb0, &local_28);
    return;
}
