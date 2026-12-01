/* sub_140e9e4f0 @ 0x140e9e4f0
 * 1057 bytes, 40 blocks, 335 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9e56e sub_140ea9bc0
 *   0x140e9e73b memmove (import)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e9e4f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9e4f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e4f0_2) == 16, "");

struct s_140e9e4f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e4f0_0) == 16, "");

struct s_140e9e4f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e4f0_3) == 16, "");

struct s_140e9e4f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9e4f0_1) == 16, "");

// 0x140e9e4f0 sub_140e9e4f0 (1057 bytes)
// likely: the result (heuristic)
struct s_140e9e4f0_0 *sub_140e9e4f0(struct s_140e9e4f0_0 *a1, struct s_140e9e4f0_1 *a2, struct s_140e9e4f0_2 *a3, struct s_140e9e4f0_3 *a4)
{
    void *v1, *v6, *v13, *v16, *v22, *v25, *v28, *v35, *v40, *v42, *v43, *v46, *v57;
    uint64_t v2, v4, v5, v7, v11, v19, v20, v26, v29, v37, v44, v45, v49;
    bool v3;
    uint32_t v8, v9, v10, v12, v14, v15, v17, v18, v24, v27, v32, v33, v34, v36, v38, v39, v41, v47, v50,
        v51, v52, v53, v55, v56;
    uint8_t v21, v23, v30, v31, v48, v54;
    uint32_t local_48;
    uint64_t local_40;

    v1 = (void *)a3->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = v2 != (uint64_t)v1;
    if (!v3 && a2->f0x8_64 == a3->f0x8_64) {
        *(uint128_u *)a1 = *(uint128_u *)a4;
        return a1;
    }
    v4 = a3->f0x8_64;
    v5 = a2->f0x8_64;
    v6 = (void *)a4->f0x0_64;
    sub_140ea9bc0(a4, a1, ((int64_t)((uint64_t)v1 - v2) >> 2 << 5) - v5 + v4);
    v7 = a4->f0x8_64;
    v8 = (uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f);
    local_48 = v8;
    if (v7 != 0) {
        v9 = (uint32_t)0xffffffff >> ((32 - (uint8_t)v7) & 0x1f);
    } else {
        v9 = 0;
    }
    v10 = (uint32_t)0xffffffff >> ((32 - (uint8_t)v4) & 0x1f);
    v11 = a1->f0x8_64;
    v12 = (uint32_t)0xffffffff << ((uint8_t)v11 & 0x1f);
    v13 = (void *)(a1->f0x0_64 - (v11 == 0 ? (uint64_t)4 : 0));
    local_40 = (uint64_t)v13;
    if (v3) {
        if (v6 != v13) {
            v14 = (uint32_t)v5 & 7;
            v15 = (uint32_t)v7 & 7;
            if (v14 != v15) {
                v16 = (void *)(v2 + 4);
                v17 = *(uint32_u *)v2 & v8;
                v18 = v9 & *(uint32_u *)v6;
                if (v7 >= v5) {
                    v19 = v7 - v5;
                    v20 = 32 - v19;
                    v21 = (uint8_t)v19 & 0x1f;
                    *(uint32_u *)v6 = shl32(v17, v21) | v18;
                    v22 = v6 + 4;
                    v23 = (uint8_t)v20 & 0x1f;
                    v24 = lshr32(*(uint32_u *)v2, v23);
                    if (v16 != v1) {
                        for (;;) {
                            *(uint32_u *)v22 = shl32(*(uint32_u *)v16, v21) | v24;
                            v22 = v22 + 4;
                            v25 = v16 + 4;
                            v24 = lshr32(*(uint32_u *)v16, v23);
                            if (v25 != v1) {
                                v16 = v25;
                            } else {
                                v16 = v25;
                                break;
                            }
                        }
                    }
                    v26 = a3->f0x8_64;
                    if (v26 < v20) {
                        v27 = v12 & *(uint32_u *)v22;
                        if (v26 == 0) {
                            *(uint32_u *)v22 = v27 | v24;
                        } else {
                            *(uint32_u *)v22 = shl32(*(uint32_u *)v16 & v10, v21) | v27 | v24;
                        }
                    } else {
                        *(uint32_u *)v22 = shl32(*(uint32_u *)v16, v21) | v24;
                        if (v26 != v20) {
                            v28 = v22 + 4;
                            *(uint32_u *)v28 = (lshr32(*(uint32_u *)v16, v23) & ~v12) | (*(uint32_u *)v28 & v12);
                        }
                    }
                } else {
                    v29 = v5 - v7;
                    v30 = 32 - v29;
                    v31 = (uint8_t)v29 & 0x1f;
                    v32 = lshr32(0xffffffff, v31);
                    v33 = lshr32(v17, v31) | v18;
                    *(uint32_u *)v6 = v33;
                    if (v16 != v1) {
                        v34 = v33;
                        for (;;) {
                            *(uint32_u *)v6 = (v32 & v34) | (*(uint32_u *)v16 << (v30 & 0x1f));
                            v6 = v6 + 4;
                            v35 = v16 + 4;
                            v36 = (*(uint32_u *)v6 & ~v32) | lshr32(*(uint32_u *)v16, v31);
                            *(uint32_u *)v6 = v36;
                            if (v35 != v1) {
                                v16 = v35;
                                v34 = v36;
                            } else {
                                v16 = v35;
                                break;
                            }
                        }
                    }
                    v37 = a3->f0x8_64;
                    if (v37 == 0) {
                        return a1;
                    }
                    v38 = *(uint32_u *)v6;
                    v39 = (*(uint32_u *)v16 & v10) << (v30 & 0x1f);
                    if (v37 < v29) {
                        *(uint32_u *)v6 = ((v32 | v12) & v38) | v39;
                    } else {
                        *(uint32_u *)v6 = (v38 & v32) | v39;
                        if (v37 != v29) {
                            v40 = v6 + 4;
                            *(uint32_u *)v40 = lshr32(*(uint32_u *)v16 & v10, v31) | (*(uint32_u *)v40 & v12);
                        }
                    }
                }
            } else {
                v41 = (uint32_t)v4 & 7;
                v42 = (void *)(((v5 - v14) >> 3) + v2);
                v43 = v6 + ((v7 - v15) >> 3);
                v44 = ((v4 - v41) >> 3) + (uint64_t)v1;
                if (v14 != 0) {
                    *(uint8_t *)v43 = ((uint8_t)ashr32(255, (uint8_t)(8 - (uint8_t)v14)) & *(uint8_t *)v43) | (shl8(255, (uint8_t)v14) & *(uint8_t *)v42);
                    v42 = v42 + 1;
                    v43 = v43 + 1;
                }
                v45 = v44 - (uint64_t)v42;
                memmove(v43, v42, v45, v8, v8, v13) /* likely */;
                if (v41 != 0) {
                    v46 = v43 + v45;
                    *(uint8_t *)v46 = ((uint8_t)ashr32(255, (uint8_t)(8 - (uint8_t)v41)) & *(uint8_t *)v44) | (shl8(255, (uint8_t)v41) & *(uint8_t *)v46);
                }
            }
        } else {
            v47 = v8 & *(uint32_u *)v2;
            v48 = (uint8_t)(v7 < v5 ? v5 - v7 : v7 - v5) & 0x1f;
            v49 = a1->f0x8_64;
            v50 = v7 >= v5 ? shl32(v47, v48) : lshr32(v47, v48);
            v51 = ((v49 == 0 ? 0 : v12) | v9) & *(uint32_u *)v6;
            if (v4 == 0) {
                *(uint32_u *)v6 = v51 | v50;
            } else {
                *(uint32_u *)v6 = ((*(uint32_u *)v1 & v10) << (((uint8_t)v49 - (uint8_t)v4) & 0x1f)) | v51 | v50;
            }
        }
    } else {
        v52 = v10 & v8;
        v53 = v52 & *(uint32_u *)v2;
        v54 = (uint8_t)(v7 < v5 ? v5 - v7 : v7 - v5) & 0x1f;
        v55 = v7 >= v5 ? shl32(v53, v54) : lshr32(v53, v54);
        v56 = *(uint32_u *)v6;
        if (v6 != v13) {
            *(uint32_u *)v6 = (v56 & v9) | v55;
            v57 = v6 + 4;
            *(uint32_u *)v57 = ((*(uint32_u *)v2 & v52) >> (((uint8_t)v4 - a1->f0x8_8) & 0x1f)) | (*(uint32_u *)v57 & v12);
        } else {
            *(uint32_u *)v6 = (((a1->f0x8_64 == 0 ? 0 : v12) | v9) & v56) | v55;
        }
    }
    return a1;
}
