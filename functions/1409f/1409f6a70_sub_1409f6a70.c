/* sub_1409f6a70 @ 0x1409f6a70
 * 1109 bytes, 45 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f6aaa sub_140506bf0
 *   0x1409f6ad9 (indirect)
 *   0x1409f6aeb (indirect)
 *   0x1409f6afd (indirect)
 *   0x1409f6b2b (indirect)
 *   0x1409f6b7b (indirect)
 *   0x1409f6b8a (indirect)
 *   0x1409f6b8e sub_140506bf0
 *   0x1409f6bad (indirect)
 *   0x1409f6bbc (indirect)
 *   0x1409f6c10 sub_140a217d0
 *   0x1409f6c71 class_141b90da8::class_141b90da8 (61)
 *   0x1409f6d1f (indirect)
 *   0x1409f6d2e (indirect)
 *   0x1409f6d32 sub_140506bf0
 *   0x1409f6d51 (indirect)
 *   0x1409f6d60 (indirect)
 *   0x1409f6db4 sub_140a217d0
 *   0x1409f6e15 class_141b90da8::class_141b90da8 (61)
 *   0x1409f6ea5 sub_140a0fe20
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f6a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f6a70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f6a70_32 * */
    uint64_t f0x8_64; /* struct s_1409f6a70_33 * */
    uint64_t f0x10_64; /* struct s_1409f6a70_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_0) == 36, "");

struct s_1409f6a70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f6a70_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_1) == 16, "");

struct s_1409f6a70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_32) == 288, "");

struct s_1409f6a70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_33) == 8, "");

struct s_1409f6a70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_34) == 288, "");

struct s_1409f6a70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6a70_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f6a70 sub_1409f6a70 (1109 bytes)
// likely: that there is no result (heuristic)
void sub_1409f6a70(struct s_1409f6a70_0 *a1, struct s_1409f6a70_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v8, v17, v21, v39, v43;
    void *v3, *v7, *v10, *v12, *v13, *v20, *v33, *v35, *v36, *v40;
    struct s_1409f6a70_33 *v4, *v5, *v18, *v42;
    struct s_1409f6a70_34 *v6;
    struct s_1409f6a70_35 *v9, *v15, *v32, *v38;
    uint64_t v11, v14, v16, v19, v34, v37, v41;
    struct class_141b90da8 *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_a8[112];

    v1 = a1->f0x20_32;
    *(uint64_u *)local_178 = a3;
    if (v1 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v2 = a1->f0x18_32;
            if (v2 != 4) {
                if (v2 != 5) {
                    v3 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v3, 11)(v3) /* likely */ == 0) {
                        v4 = (struct s_1409f6a70_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v4, 13)(v4) /* likely */ != 0) {
                            v5 = (struct s_1409f6a70_33 *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v5, 42)(v5) /* likely */ == 0) {
                                v6 = (struct s_1409f6a70_34 *)a1->f0x10_64;
                                if (v6 != NULL) {
                                    v7 = (void *)v6->f0x118_64;
                                    if (v7 != NULL) {
                                        v8 = (uint32_t)VCALL(v7, 6)(v7) /* likely */;
                                        if (v8 != 0) {
                                            if (v8 != 1 && v8 != 3 && v8 != 4 && v8 == 5) {
                                                v9 = (struct s_1409f6a70_35 *)a2->f0x8_64;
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
                                                v15 = (struct s_1409f6a70_35 *)a2->f0x8_64;
                                                v16 = ((uint64_t)((uint32_t)((uint64_t)v15->f0xe8_32 >> 14) & 7) * 57 + v11) * 104 + a2->f0x0_64;
                                                if (a1->f0x1c_32 == 2) {
                                                    v17 = 0;
                                                } else if ((uint32_t)sub_140a217d0(v15->f0x148_64) != 0) {
                                                    v17 = 1;
                                                } else {
                                                    v17 = 0;
                                                }
                                                v18 = (struct s_1409f6a70_33 *)a1->f0x8_64;
                                                v19 = v15->f0x120_64;
                                                v20 = (void *)v15->f0x118_64;
                                                v21 = a1->f0x18_32;
                                                *(uint128_u *)local_178 = *(uint128_u *)*(uint64_u *)local_178;
                                                v22 = (struct class_141b90da8 *)class_141b90da8__ctor_61((struct class_141b90da8 *)local_a8, v20, v19, v18, local_178, v21, v17, 0, 0, 1, 0, 0);
                                                v23 = *(uint128_u *)(a4 + 16);
                                                local_168 = *(uint128_u *)a4;
                                                v24 = *(uint128_u *)(a4 + 32);
                                                local_158 = v23;
                                                v25 = *(uint128_u *)(a4 + 48);
                                                local_148 = v24;
                                                v26 = *(uint128_u *)(a4 + 64);
                                                local_138 = v25;
                                                v27 = *(uint128_u *)(a4 + 80);
                                                local_128 = v26;
                                                v28 = *(uint128_u *)(a4 + 96);
                                                local_118 = v27;
                                                v29 = *(uint128_u *)(a4 + 128);
                                                local_108 = v28;
                                                local_f8 = *(uint128_u *)(a4 + 112);
                                                v30 = *(uint128_u *)(a4 + 144);
                                                local_e8 = v29;
                                                v31 = *(uint128_u *)(a4 + 160);
                                                local_d8 = v30;
                                                local_c8 = v31;
                                                sub_140a0fe20(v16 + 4592, a2->f0x8_64, &local_168, v22);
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
    v32 = (struct s_1409f6a70_35 *)a2->f0x8_64;
    v33 = (void *)v32->f0x120_64;
    if ((v32->f0xe8_32 & 0x40000) == 0) {
        if (v33 == NULL) {
            v34 = 0;
        } else {
            v35 = (void *)VCALL(v33, 0)(v33) /* likely */;
            if ((uint32_t)VCALL(v35, 52)(v35) /* likely */ != 0) {
                v34 = 1;
            } else {
                v34 = 0;
            }
        }
    } else if (v33 == NULL) {
        v34 = 2;
    } else {
        v36 = (void *)VCALL(v33, 0)(v33) /* likely */;
        v37 = VCALL(v36, 60)(v36) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v37) == 0) {
            v34 = 2;
        } else {
            v34 = 3;
        }
    }
    v38 = (struct s_1409f6a70_35 *)a2->f0x8_64;
    v16 = ((uint64_t)((uint32_t)((uint64_t)v38->f0xe8_32 >> 14) & 7) * 57 + v34) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v39 = 0;
    } else if ((uint32_t)sub_140a217d0(v38->f0x148_64) != 0) {
        v39 = 1;
    } else {
        v39 = 0;
    }
    v40 = (void *)v38->f0x118_64;
    v41 = v38->f0x120_64;
    v42 = (struct s_1409f6a70_33 *)a1->f0x8_64;
    v43 = a1->f0x18_32;
    *(uint128_u *)local_178 = *(uint128_u *)*(uint64_u *)local_178;
    v22 = (struct class_141b90da8 *)class_141b90da8__ctor_61((struct class_141b90da8 *)local_a8, v40, v41, v42, local_178, v43, v39, 0, 0, 1, 0, 0);
    v44 = *(uint128_u *)(a4 + 16);
    local_168 = *(uint128_u *)a4;
    v45 = *(uint128_u *)(a4 + 32);
    local_158 = v44;
    v46 = *(uint128_u *)(a4 + 48);
    local_148 = v45;
    v47 = *(uint128_u *)(a4 + 64);
    local_138 = v46;
    v48 = *(uint128_u *)(a4 + 80);
    local_128 = v47;
    v49 = *(uint128_u *)(a4 + 96);
    local_118 = v48;
    v50 = *(uint128_u *)(a4 + 128);
    local_108 = v49;
    local_f8 = *(uint128_u *)(a4 + 112);
    v51 = *(uint128_u *)(a4 + 144);
    local_e8 = v50;
    v52 = *(uint128_u *)(a4 + 160);
    local_d8 = v51;
    local_c8 = v52;
    sub_140a0fe20(v16 + 4592, a2->f0x8_64, &local_168, v22);
    return;
}
