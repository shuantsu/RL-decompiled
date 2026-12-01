/* sub_1409f6640 @ 0x1409f6640
 * 1063 bytes, 45 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409f6670 sub_140506bf0
 *   0x1409f669f (indirect)
 *   0x1409f66b1 (indirect)
 *   0x1409f66c3 (indirect)
 *   0x1409f66f1 (indirect)
 *   0x1409f6741 (indirect)
 *   0x1409f6750 (indirect)
 *   0x1409f6754 sub_140506bf0
 *   0x1409f6773 (indirect)
 *   0x1409f6782 (indirect)
 *   0x1409f67d6 sub_140a217d0
 *   0x1409f682a class_141b90da8::class_141b90da8 (56)
 *   0x1409f68d1 (indirect)
 *   0x1409f68e0 (indirect)
 *   0x1409f68e4 sub_140506bf0
 *   0x1409f6903 (indirect)
 *   0x1409f6912 (indirect)
 *   0x1409f6966 sub_140a217d0
 *   0x1409f69ba class_141b90da8::class_141b90da8 (56)
 *   0x1409f6a47 sub_140a0f8e0
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409f6640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409eaea0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409f6640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409f6640_32 * */
    uint64_t f0x8_64; /* struct s_1409f6640_33 * */
    uint64_t f0x10_64; /* struct s_1409f6640_34 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_0) == 36, "");

struct s_1409f6640_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1409f6640_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_1) == 16, "");

struct s_1409f6640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_32) == 288, "");

struct s_1409f6640_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_33) == 8, "");

struct s_1409f6640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_34) == 288, "");

struct s_1409f6640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[44];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[32];
    uint64_t f0x148_64; /* struct s_140a217d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f6640_35) == 336, "");

struct s_140a217d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b90da8; /* likely: a class, its layout is in types.h */

// 0x1409f6640 sub_1409f6640 (1063 bytes)
// likely: that there is no result (heuristic)
void sub_1409f6640(struct s_1409f6640_0 *a1, struct s_1409f6640_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v7, v16, v34;
    void *v2, *v6, *v9, *v11, *v12, *v28, *v30, *v31;
    struct s_1409f6640_33 *v3, *v4;
    struct s_1409f6640_34 *v5;
    struct s_1409f6640_35 *v8, *v14, *v27, *v33;
    uint64_t v10, v13, v15, v29, v32;
    struct class_141b90da8 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint8_t local_158[96];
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

    if (a1->f0x20_32 != 0) {
        if ((uint32_t)sub_140506bf0(a1->f0x18_32) != 0) {
            v1 = a1->f0x18_32;
            if (v1 != 4) {
                if (v1 != 5) {
                    v2 = *(ptr_u *)(a1->f0x0_64 + 280);
                    if ((uint32_t)VCALL(v2, 11)(v2) /* likely */ == 0) {
                        v3 = (struct s_1409f6640_33 *)a1->f0x8_64;
                        if ((uint32_t)VCALL(v3, 13)(v3) /* likely */ != 0) {
                            v4 = (struct s_1409f6640_33 *)a1->f0x8_64;
                            if ((uint32_t)VCALL(v4, 42)(v4) /* likely */ == 0) {
                                v5 = (struct s_1409f6640_34 *)a1->f0x10_64;
                                if (v5 != NULL) {
                                    v6 = (void *)v5->f0x118_64;
                                    if (v6 != NULL) {
                                        v7 = (uint32_t)VCALL(v6, 6)(v6) /* likely */;
                                        if (v7 != 0) {
                                            if (v7 != 1 && v7 != 3 && v7 != 4 && v7 == 5) {
                                                v8 = (struct s_1409f6640_35 *)a2->f0x8_64;
                                                v9 = (void *)v8->f0x120_64;
                                                if ((v8->f0xe8_32 & 0x40000) == 0) {
                                                    if (v9 == NULL) {
                                                        v10 = 0;
                                                    } else {
                                                        v11 = (void *)VCALL(v9, 0)(v9) /* likely */;
                                                        if ((uint32_t)VCALL(v11, 52)(v11) /* likely */ != 0) {
                                                            v10 = 1;
                                                        } else {
                                                            v10 = 0;
                                                        }
                                                    }
                                                } else if (v9 == NULL) {
                                                    v10 = 2;
                                                } else {
                                                    v12 = (void *)VCALL(v9, 0)(v9) /* likely */;
                                                    v13 = VCALL(v12, 60)(v12) /* likely */;
                                                    if ((uint32_t)sub_140506bf0((uint32_t)v13) == 0) {
                                                        v10 = 2;
                                                    } else {
                                                        v10 = 3;
                                                    }
                                                }
                                                v14 = (struct s_1409f6640_35 *)a2->f0x8_64;
                                                v15 = ((uint64_t)((uint32_t)((uint64_t)v14->f0xe8_32 >> 14) & 7) * 57 + v10) * 104 + a2->f0x0_64;
                                                if (a1->f0x1c_32 == 2) {
                                                    v16 = 0;
                                                } else if ((uint32_t)sub_140a217d0(v14->f0x148_64) != 0) {
                                                    v16 = 1;
                                                } else {
                                                    v16 = 0;
                                                }
                                                v17 = (struct class_141b90da8 *)class_141b90da8__ctor_56((struct class_141b90da8 *)local_158, v14->f0x118_64, v14->f0x120_64, a1->f0x8_64, *(uint8_t *)a3, a1->f0x18_32, v16, 0, 0, 1, 0, 0);
                                                v18 = *(uint128_u *)(a4 + 16);
                                                local_f8 = *(uint128_u *)a4;
                                                v19 = *(uint128_u *)(a4 + 32);
                                                local_e8 = v18;
                                                v20 = *(uint128_u *)(a4 + 48);
                                                local_d8 = v19;
                                                v21 = *(uint128_u *)(a4 + 64);
                                                local_c8 = v20;
                                                v22 = *(uint128_u *)(a4 + 80);
                                                local_b8 = v21;
                                                v23 = *(uint128_u *)(a4 + 96);
                                                local_a8 = v22;
                                                v24 = *(uint128_u *)(a4 + 128);
                                                local_98 = v23;
                                                local_88 = *(uint128_u *)(a4 + 112);
                                                v25 = *(uint128_u *)(a4 + 144);
                                                local_78 = v24;
                                                v26 = *(uint128_u *)(a4 + 160);
                                                local_68 = v25;
                                                local_58 = v26;
                                                sub_140a0f8e0(v15 + 2928, a2->f0x8_64, &local_f8, v17);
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
    v27 = (struct s_1409f6640_35 *)a2->f0x8_64;
    v28 = (void *)v27->f0x120_64;
    if ((v27->f0xe8_32 & 0x40000) == 0) {
        if (v28 == NULL) {
            v29 = 0;
        } else {
            v30 = (void *)VCALL(v28, 0)(v28) /* likely */;
            if ((uint32_t)VCALL(v30, 52)(v30) /* likely */ != 0) {
                v29 = 1;
            } else {
                v29 = 0;
            }
        }
    } else if (v28 == NULL) {
        v29 = 2;
    } else {
        v31 = (void *)VCALL(v28, 0)(v28) /* likely */;
        v32 = VCALL(v31, 60)(v31) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v32) == 0) {
            v29 = 2;
        } else {
            v29 = 3;
        }
    }
    v33 = (struct s_1409f6640_35 *)a2->f0x8_64;
    v15 = ((uint64_t)((uint32_t)((uint64_t)v33->f0xe8_32 >> 14) & 7) * 57 + v29) * 104 + a2->f0x0_64;
    if (a1->f0x1c_32 == 2) {
        v34 = 0;
    } else if ((uint32_t)sub_140a217d0(v33->f0x148_64) != 0) {
        v34 = 1;
    } else {
        v34 = 0;
    }
    v17 = (struct class_141b90da8 *)class_141b90da8__ctor_56((struct class_141b90da8 *)local_158, v33->f0x118_64, v33->f0x120_64, a1->f0x8_64, *(uint8_t *)a3, a1->f0x18_32, v34, 0, 0, 1, 0, 0);
    v35 = *(uint128_u *)(a4 + 16);
    local_f8 = *(uint128_u *)a4;
    v36 = *(uint128_u *)(a4 + 32);
    local_e8 = v35;
    v37 = *(uint128_u *)(a4 + 48);
    local_d8 = v36;
    v38 = *(uint128_u *)(a4 + 64);
    local_c8 = v37;
    v39 = *(uint128_u *)(a4 + 80);
    local_b8 = v38;
    v40 = *(uint128_u *)(a4 + 96);
    local_a8 = v39;
    v41 = *(uint128_u *)(a4 + 128);
    local_98 = v40;
    local_88 = *(uint128_u *)(a4 + 112);
    v42 = *(uint128_u *)(a4 + 144);
    local_78 = v41;
    v43 = *(uint128_u *)(a4 + 160);
    local_68 = v42;
    local_58 = v43;
    sub_140a0f8e0(v15 + 2928, a2->f0x8_64, &local_f8, v17);
    return;
}
