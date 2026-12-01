/* sub_1409f5c00 @ 0x1409f5c00
 * 1139 bytes, 45 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f5c3a sub_140506bf0
 *   0x1409f5c69 (indirect)
 *   0x1409f5c7b (indirect)
 *   0x1409f5c8d (indirect)
 *   0x1409f5cbb (indirect)
 *   0x1409f5d0b (indirect)
 *   0x1409f5d1a (indirect)
 *   0x1409f5d1e sub_140506bf0
 *   0x1409f5d3d (indirect)
 *   0x1409f5d4c (indirect)
 *   0x1409f5da0 sub_140a217d0
 *   0x1409f5e02 class_141b90da8::class_141b90da8 (36)
 *   0x1409f5ebf (indirect)
 *   0x1409f5ece (indirect)
 *   0x1409f5ed2 sub_140506bf0
 *   0x1409f5ef1 (indirect)
 *   0x1409f5f00 (indirect)
 *   0x1409f5f54 sub_140a217d0
 *   0x1409f5fb6 class_141b90da8::class_141b90da8 (36)
 *   0x1409f6053 sub_140a0e4a0
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f5c00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f5c00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f5c00_32 * */
    uint64_t f0x8_64; /* struct s_1409f5c00_33 * */
    uint64_t f0x10_64; /* struct s_1409f5c00_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_0) == 36, "");

struct s_1409f5c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f5c00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_1) == 16, "");

struct s_1409f5c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_32) == 288, "");

struct s_1409f5c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_33) == 8, "");

struct s_1409f5c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_34) == 288, "");

struct s_1409f5c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5c00_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f5c00 sub_1409f5c00 (1139 bytes)
// likely: that there is no result (heuristic)
void sub_1409f5c00(struct s_1409f5c00_0 *a1, struct s_1409f5c00_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v8, v17, v21, v40, v44;
    void *v3, *v7, *v10, *v12, *v13, *v20, *v34, *v36, *v37, *v43;
    struct s_1409f5c00_33 *v4, *v5, *v18, *v41;
    struct s_1409f5c00_34 *v6;
    struct s_1409f5c00_35 *v9, *v15, *v33, *v39;
    uint64_t v11, v14, v16, v19, v35, v38, v42;
    struct class_141b90da8 *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54;
    uint8_t local_188[16];
    uint8_t local_178[112];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x20_32;
    *(uint64_u *)local_188 = a3;
    if (v1 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v2 = a1->f0x18_32;
            if (v2 != 4) {
                if (v2 != 5) {
                    v3 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v3, 11)(v3) /* likely */ == 0) {
                        v4 = (struct s_1409f5c00_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v4, 13)(v4) /* likely */ != 0) {
                            v5 = (struct s_1409f5c00_33 *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v5, 42)(v5) /* likely */ == 0) {
                                v6 = (struct s_1409f5c00_34 *)a1->f0x10_64;
                                if (v6 != NULL) {
                                    v7 = (void *)v6->f0x118_64;
                                    if (v7 != NULL) {
                                        v8 = (uint32_t)VCALL(v7, 6)(v7) /* likely */;
                                        if (v8 != 0) {
                                            if (v8 != 1 && v8 != 3 && v8 != 4 && v8 == 5) {
                                                v9 = (struct s_1409f5c00_35 *)a2->f0x8_64;
                                                v10 = (void *)v9->f0x120_64;
                                                if ((v9->f0xe8_32 & 0x40000) == 0) {
                                                    if (v10 == NULL) {
                                                        v11 = 0;
                                                    } else {
                                                        v12 = (void *)VCALL(v10, 0)(v10) /* likely */;
                                                        if ((uint32_t)VCALL(v12, 52)(v12) /* likely */ != 0) {
                                                            v11 = 1;
                                                        } else {
                                                            v11 = 0;
                                                        }
                                                    }
                                                } else if (v10 == NULL) {
                                                    v11 = 2;
                                                } else {
                                                    v13 = (void *)VCALL(v10, 0)(v10) /* likely */;
                                                    v14 = VCALL(v13, 60)(v13) /* likely */;
                                                    if ((uint32_t)sub_140506bf0((uint32_t)v14) == 0) {
                                                        v11 = 2;
                                                    } else {
                                                        v11 = 3;
                                                    }
                                                }
                                                v15 = (struct s_1409f5c00_35 *)a2->f0x8_64;
                                                v16 = ((uint64_t)((uint32_t)((uint64_t)v15->f0xe8_32 >> 14) & 7) * 57 + v11) * 104 + a2->f0x0_64;
                                                if (a1->f0x1c_32 == 2) {
                                                    v17 = 0;
                                                } else if ((uint32_t)sub_140a217d0(v15->f0x148_64) != 0) {
                                                    v17 = 1;
                                                } else {
                                                    v17 = 0;
                                                }
                                                v18 = (struct s_1409f5c00_33 *)a1->f0x8_64;
                                                v19 = v15->f0x120_64;
                                                v20 = (void *)v15->f0x118_64;
                                                v21 = a1->f0x18_32;
                                                *(uint128_u *)local_188 = *(uint128_u *)*(uint64_u *)local_188;
                                                v22 = (struct class_141b90da8 *)class_141b90da8__ctor_36((struct class_141b90da8 *)local_178, v20, v19, v18, local_188, v21, v17, 0, 0, 1, 0, 0);
                                                v23 = *(uint128_u *)(a4 + 16);
                                                local_108 = *(uint128_u *)a4;
                                                v24 = *(uint128_u *)(a4 + 32);
                                                local_f8 = v23;
                                                v25 = *(uint128_u *)(a4 + 48);
                                                local_e8 = v24;
                                                v26 = *(uint128_u *)(a4 + 64);
                                                local_d8 = v25;
                                                v27 = *(uint128_u *)(a4 + 80);
                                                local_c8 = v26;
                                                v28 = *(uint128_u *)(a4 + 96);
                                                local_b8 = v27;
                                                v29 = *(uint128_u *)(a4 + 128);
                                                local_a8 = v28;
                                                local_98 = *(uint128_u *)(a4 + 112);
                                                v30 = *(uint128_u *)(a4 + 144);
                                                local_88 = v29;
                                                v31 = *(uint128_u *)(a4 + 160);
                                                local_78 = v30;
                                                v32 = *(uint128_u *)(a4 + 176);
                                                local_68 = v31;
                                                local_58 = v32;
                                                sub_140a0e4a0(v16 + 5008, a2->f0x8_64, &local_108, v22);
                                                return;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v33 = (struct s_1409f5c00_35 *)a2->f0x8_64;
    v34 = (void *)v33->f0x120_64;
    if ((v33->f0xe8_32 & 0x40000) == 0) {
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v36 = (void *)VCALL(v34, 0)(v34) /* likely */;
            if ((uint32_t)VCALL(v36, 52)(v36) /* likely */ != 0) {
                v35 = 1;
            } else {
                v35 = 0;
            }
        }
    } else if (v34 == NULL) {
        v35 = 2;
    } else {
        v37 = (void *)VCALL(v34, 0)(v34) /* likely */;
        v38 = VCALL(v37, 60)(v37) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v38) == 0) {
            v35 = 2;
        } else {
            v35 = 3;
        }
    }
    v39 = (struct s_1409f5c00_35 *)a2->f0x8_64;
    v16 = ((uint64_t)((uint32_t)((uint64_t)v39->f0xe8_32 >> 14) & 7) * 57 + v35) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v40 = 0;
    } else if ((uint32_t)sub_140a217d0(v39->f0x148_64) != 0) {
        v40 = 1;
    } else {
        v40 = 0;
    }
    v41 = (struct s_1409f5c00_33 *)a1->f0x8_64;
    v42 = v39->f0x120_64;
    v43 = (void *)v39->f0x118_64;
    v44 = a1->f0x18_32;
    *(uint128_u *)local_188 = *(uint128_u *)*(uint64_u *)local_188;
    v22 = (struct class_141b90da8 *)class_141b90da8__ctor_36((struct class_141b90da8 *)local_178, v43, v42, v41, local_188, v44, v40, 0, 0, 1, 0, 0);
    v45 = *(uint128_u *)(a4 + 16);
    local_108 = *(uint128_u *)a4;
    v46 = *(uint128_u *)(a4 + 32);
    local_f8 = v45;
    v47 = *(uint128_u *)(a4 + 48);
    local_e8 = v46;
    v48 = *(uint128_u *)(a4 + 64);
    local_d8 = v47;
    v49 = *(uint128_u *)(a4 + 80);
    local_c8 = v48;
    v50 = *(uint128_u *)(a4 + 96);
    local_b8 = v49;
    v51 = *(uint128_u *)(a4 + 128);
    local_a8 = v50;
    local_98 = *(uint128_u *)(a4 + 112);
    v52 = *(uint128_u *)(a4 + 144);
    local_88 = v51;
    v53 = *(uint128_u *)(a4 + 160);
    local_78 = v52;
    v54 = *(uint128_u *)(a4 + 176);
    local_68 = v53;
    local_58 = v54;
    sub_140a0e4a0(v16 + 5008, a2->f0x8_64, &local_108, v22);
    return;
}
