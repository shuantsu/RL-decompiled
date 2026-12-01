/* sub_140577270 @ 0x140577270
 * 985 bytes, 53 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405772c9 sub_140324c10
 *   0x1405772f0 sub_1402dae00
 *   0x14057735c (indirect)
 *   0x14057737a (indirect)
 *   0x14057739a (indirect)
 *   0x1405773b7 (indirect)
 *   0x1405773d9 (indirect)
 *   0x1405773f7 (indirect)
 *   0x140577417 (indirect)
 *   0x140577434 (indirect)
 *   0x140577456 (indirect)
 *   0x140577474 (indirect)
 *   0x140577494 (indirect)
 *   0x1405774b1 (indirect)
 *   0x1405774d3 (indirect)
 *   0x1405774f1 (indirect)
 *   0x140577511 (indirect)
 *   0x14057752e (indirect)
 *   0x140577550 (indirect)
 *   0x140577571 (indirect)
 *   0x140577591 (indirect)
 *   0x1405775ae (indirect)
 *   0x1405775cd (indirect)
 *   0x1405775f1 (indirect)
 *   0x140577614 (indirect)
 *   0x14057762d (indirect)
 * structure: 31 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85b40 slot 4, class_141b85bb8 slot 4, class_141b85c78 slot 4, class_141b85cf8 slot 4, class_141b85d78 slot 4, class_141b85df8 slot 4, class_141b85e78 slot 4, class_141b85ef8 slot 4, … (189 in all)
 * vtable slots:
 *   slot 4 of 0x141b85b40 vtable_141b85b40 [code]
 *   slot 4 of 0x141b85bb8 vtable_141b85bb8 [code]
 *   slot 4 of 0x141b85c78 vtable_141b85c78 [code]
 *   slot 4 of 0x141b85cf8 vtable_141b85cf8 [code]
 *   slot 4 of 0x141b85d78 vtable_141b85d78 [code]
 *   slot 4 of 0x141b85df8 vtable_141b85df8 [code]
 *   slot 4 of 0x141b85e78 vtable_141b85e78 [code]
 *   slot 4 of 0x141b85ef8 vtable_141b85ef8 [code]
 *   slot 4 of 0x141b85f78 vtable_141b85f78 [code]
 *   slot 4 of 0x141b85fe8 vtable_141b85fe8 [code]
 *   slot 4 of 0x141b86058 vtable_141b86058 [code]
 *   slot 4 of 0x141b87160 vtable_141b87160 [code]
 *   slot 4 of 0x141b8bc80 vtable_141b8bc80 [code]
 *   slot 4 of 0x141b90c80 vtable_141b90c80 [code]
 *   slot 4 of 0x141b90d30 vtable_141b90d30 [code]
 *   slot 4 of 0x141b90e50 vtable_141b90e50 [code]
 * interface:
 *   signature: void sub_140577270(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140577270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140577270_0) == 236, "");

// 0x140577270 sub_140577270 (985 bytes)
// likely: that there is no result (heuristic)
void sub_140577270(struct s_140577270_0 *a1)
{
    uint64_t v1, v5, v10, v11, v12, v17, v18, v19, v24, v25, v26, v31, v32, v33, v38, v39, v40, v45, v46,
        v47;
    int32_t v2, v3, v4, v6, v7;
    uint32_t v8;
    void *v9, *v13, *v14, *v15, *v16, *v20, *v21, *v22, *v23, *v27, *v28, *v29, *v30, *v34, *v35, *v36,
        *v37, *v41, *v42, *v43, *v44, *v48, *v49, *v50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (((a1->f0x50_32 >> 3) & 0xf) != *(uint32_u *)&g_1422c2a40) {
        return;
    }
    a1->f0xa8_32 = 0;
    if (a1->f0xac_32 != 0) {
        a1->f0xac_32 = 0;
        v1 = a1->f0xa0_64;
        if (v1 != 0) {
            a1->f0xa0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0xd0_64 = 0;
    a1->f0xc8_32 = 0;
    if (a1->f0xcc_32 != 0) {
        a1->f0xcc_32 = 0;
        sub_1402dae00((void *)a1 + 176, 0);
    }
    v2 = a1->f0xe8_32;
    if (v2 != 0) {
        if (v2 >= 1) {
            v3 = v2;
            v4 = 0;
            do {
                v5 = a1->f0xe0_64;
                *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 216 : 0) | v5) + ((((int64_t)v3 - 1) & v4) << 2)) = 0xffffffff;
                v6 = v4 + 1;
                v7 = a1->f0xe8_32;
                v3 = v7;
                v4 = v6;
            } while (v4 < v3);
        }
    }
    v8 = a1->f0x50_32 & 7;
    if (v8 != 0) {
        if (v8 != 3) {
            if (v8 != 1) {
                if (v8 != 2) {
                    if (v8 != 4) {
                        if (v8 != 5) {
                            return;
                        }
                        v9 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v9, 19)(v9, &shadow_0, (void *)a1 + 48) /* likely */;
                        v10 = shadow_0;
                        v11 = a1->f0x80_64;
                        if (v10 == 0) {
                            v12 = v10;
                        } else {
                            v13 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v13, 205)(v13, v10) /* likely */;
                            v12 = shadow_0;
                        }
                        a1->f0x80_64 = v10;
                        if (v11 != 0) {
                            v14 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v14, 231)(v14, v11) /* likely */;
                            v12 = shadow_0;
                        }
                        if (v12 != 0) {
                            v15 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v15, 231)(v15, v12) /* likely */;
                        }
                    } else {
                        v16 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v16, 18)(v16, &shadow_0, (void *)a1 + 48) /* likely */;
                        v17 = shadow_0;
                        v18 = a1->f0x78_64;
                        if (v17 == 0) {
                            v19 = v17;
                        } else {
                            v20 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v20, 206)(v20, v17) /* likely */;
                            v19 = shadow_0;
                        }
                        a1->f0x78_64 = v17;
                        if (v18 != 0) {
                            v21 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v21, 232)(v21, v18) /* likely */;
                            v19 = shadow_0;
                        }
                        if (v19 != 0) {
                            v22 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v22, 232)(v22, v19) /* likely */;
                        }
                    }
                } else {
                    v23 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v23, 14)(v23, &shadow_0, (void *)a1 + 48) /* likely */;
                    v24 = shadow_0;
                    v25 = a1->f0x70_64;
                    if (v24 == 0) {
                        v26 = v24;
                    } else {
                        v27 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v27, 208)(v27, v24) /* likely */;
                        v26 = shadow_0;
                    }
                    a1->f0x70_64 = v24;
                    if (v25 != 0) {
                        v28 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v28, 234)(v28, v25) /* likely */;
                        v26 = shadow_0;
                    }
                    if (v26 != 0) {
                        v29 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v29, 234)(v29, v26) /* likely */;
                    }
                }
            } else {
                v30 = *(ptr_u *)&g_1424f43b0;
                VCALL(v30, 13)(v30, &shadow_0, (void *)a1 + 48) /* likely */;
                v31 = shadow_0;
                v32 = a1->f0x68_64;
                if (v31 == 0) {
                    v33 = v31;
                } else {
                    v34 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v34, 209)(v34, v31) /* likely */;
                    v33 = shadow_0;
                }
                a1->f0x68_64 = v31;
                if (v32 != 0) {
                    v35 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v35, 235)(v35, v32) /* likely */;
                    v33 = shadow_0;
                }
                if (v33 != 0) {
                    v36 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v36, 235)(v36, v33) /* likely */;
                }
            }
        } else {
            v37 = *(ptr_u *)&g_1424f43b0;
            VCALL(v37, 11)(v37, &shadow_0, (void *)a1 + 48) /* likely */;
            v38 = shadow_0;
            v39 = a1->f0x60_64;
            if (v38 == 0) {
                v40 = v38;
            } else {
                v41 = *(ptr_u *)&g_1424f43b0;
                VCALL(v41, 207)(v41, v38) /* likely */;
                v40 = shadow_0;
            }
            a1->f0x60_64 = v38;
            if (v39 != 0) {
                v42 = *(ptr_u *)&g_1424f43b0;
                VCALL(v42, 233)(v42, v39) /* likely */;
                v40 = shadow_0;
            }
            if (v40 != 0) {
                v43 = *(ptr_u *)&g_1424f43b0;
                VCALL(v43, 233)(v43, v40) /* likely */;
            }
        }
    } else {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 12)(v44, &shadow_0, (void *)a1 + 48) /* likely */;
        v45 = shadow_0;
        v46 = a1->f0x58_64;
        if (v45 == 0) {
            v47 = v45;
        } else {
            v48 = *(ptr_u *)&g_1424f43b0;
            VCALL(v48, 210)(v48, v45) /* likely */;
            v47 = shadow_0;
        }
        a1->f0x58_64 = v45;
        if (v46 != 0) {
            v49 = *(ptr_u *)&g_1424f43b0;
            VCALL(v49, 236)(v49, v46) /* likely */;
            v47 = shadow_0;
        }
        if (v47 != 0) {
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 236)(v50, v47) /* likely */;
        }
    }
    return;
}
