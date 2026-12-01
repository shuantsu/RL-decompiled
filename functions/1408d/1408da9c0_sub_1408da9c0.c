/* sub_1408da9c0 @ 0x1408da9c0
 * 1770 bytes, 76 blocks, 444 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfcb0, unwind sub_1419cfce0
 * calls:
 *   0x1408dac20 sub_1403a6150
 *   0x1408dac34 sub_1403c4d50
 *   0x1408dac78 sub_140324c10
 *   0x1408dac99 memcpy (import)
 *   0x1408dacc5 sub_140324c10
 *   0x1408dace6 memcpy (import)
 *   0x1408dacf5 sub_1403c4d50
 *   0x1408dad2d sub_140324c10
 *   0x1408dad4f memcpy (import)
 *   0x1408dad5f sub_1403c4d50
 *   0x1408dad94 sub_140396550
 *   0x1408dada8 sub_140324820
 *   0x1408dadbf sub_140324820
 *   0x1408dadf9 sub_1403a6150
 *   0x1408dae0d sub_1403c4d50
 *   0x1408dae49 sub_1403a6150
 *   0x1408dae5d sub_1403c4d50
 *   0x1408dae8c sub_140396550
 *   0x1408dae9f sub_140324820
 *   0x1408daeb5 sub_140324820
 *   0x1408daf12 sub_1403a6150
 *   0x1408daf26 sub_1403c4d50
 *   0x1408daf5e sub_1403ab3f0
 *   0x1408dafa1 sub_1403a6150
 *   0x1408dafb7 sub_1403c4d50
 *   0x1408dafeb sub_140396550
 *   0x1408db000 sub_140324820
 *   0x1408db022 sub_140324820
 *   0x1408db03e sub_140324820
 * structure: 31 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cddaf0 u"GetBoneMatrix : ParentBoneIndex(%d) out of range of ParentAn..."
 *   0x141cddbd0 u"GetBoneMatrix : BoneIndex(%d) out of range of ParentBoneMap ..."
 *   0x141cddc60 u"NULL"
 *   0x141cddc70 u"NULL"
 *   0x141cddc80 u"GetBoneMatrix : BoneIndex(%d) out of range of SpaceBases for..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 * interface:
 *   signature: i64@rax sub_1408da9c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408da9c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_1408da9c0_36 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1408da9c0_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[92];
    uint64_t f0x390_64; /* struct s_1408da9c0_32 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_0) == 932, "");

struct s_1408da9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_32) == 820, "");

struct s_1408da9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_33) == 60, "");

struct s_1408da9c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_34) == 8, "");

struct s_1408da9c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_35) == 12, "");

struct s_1408da9c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_36) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408da9c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_37) == 8, "");

struct s_1408da9c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_38) == 12, "");

struct s_1408da9c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_39) == 8, "");

struct s_1408da9c0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_40) == 12, "");

struct s_1408da9c0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_41) == 8, "");

struct s_1408da9c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_42) == 12, "");

struct s_1408da9c0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_43) == 8, "");

struct s_1408da9c0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da9c0_44) == 12, "");

// 0x1408da9c0 sub_1408da9c0 (1770 bytes)
// likely: the result (heuristic)
void *sub_1408da9c0(struct s_1408da9c0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v6, v9, v10, v16, v19, v21, v23, v25, v27, v28, v29, v33, v37, v41, v42, v44, v45, v46;
    struct s_1408da9c0_32 *v2;
    struct s_1408da9c0_33 *v3, *v13, *v36;
    struct s_1408da9c0_37 *v4;
    struct s_1408da9c0_38 *v5;
    struct s_1408da9c0_39 *v7;
    struct s_1408da9c0_40 *v8;
    int32_t v11, v20, v22, v26;
    void *v12;
    struct s_1408da9c0_34 *v14;
    struct s_1408da9c0_35 *v15;
    struct s_1408da9c0_36 *v17, *v31;
    uint32_t v18, v24, v30, v32, v38, v43;
    struct s_1408da9c0_41 *v34;
    struct s_1408da9c0_42 *v35;
    struct s_1408da9c0_43 *v39;
    struct s_1408da9c0_44 *v40;
    uint128_t v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (int32_t)a3;
    *(uint32_u *)shadow_0 = 0;
    v2 = (struct s_1408da9c0_32 *)a1->f0x390_64;
    if (v2 != NULL) {
        if (a3 >= a1->f0x3a0_32) {
            v3 = (struct s_1408da9c0_33 *)a1->f0x280_64;
            if (v3->f0x38_32 == -1) {
                v4 = (struct s_1408da9c0_37 *)sub_1403a6150(&local_e8, u"<uninitialized>", 1);
            } else {
                v4 = (void *)v3 + 72;
            }
            *(uint64_u *)shadow_0 = v4->f0x0_64;
            v5 = (struct s_1408da9c0_38 *)sub_1403c4d50(shadow_0, &local_b0);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            if (a1->f0x38_32 == -1) {
                v7 = (struct s_1408da9c0_39 *)sub_1403a6150(&local_e0, u"<uninitialized>", 1);
            } else {
                v7 = (void *)a1 + 72;
            }
            shadow_3 = v7->f0x0_64;
            v8 = (struct s_1408da9c0_40 *)sub_1403c4d50(&shadow_3, &local_c0);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneMatrix : BoneIndex(%d) out of range of ParentBoneMap for %s (%s)", a3, v9, v6) /* likely */;
            *(uint64_u *)local_b8 = 0;
            v10 = local_c0;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_c0 = 0;
            }
            local_a8 = 0;
        } else {
            v11 = *(uint32_u *)(a1->f0x398_64 + (v1 << 2));
            if (v11 != -1 && v11 < (int32_t)v2->f0x330_32) {
                v1 = v11;
                v12 = (void *)v2->f0x328_64;
                goto L_b5;
            }
            v13 = (struct s_1408da9c0_33 *)a1->f0x280_64;
            if (v13->f0x38_32 == -1) {
                v14 = (struct s_1408da9c0_34 *)sub_1403a6150(&shadow_3, u"<uninitialized>", 1);
            } else {
                v14 = (void *)v13 + 72;
            }
            *(uint64_u *)shadow_0 = v14->f0x0_64;
            v15 = (struct s_1408da9c0_35 *)sub_1403c4d50(shadow_0, &local_b0);
            if (v15->f0x8_32 == 0) {
                v16 = (uint64_t)&g_141a682c0;
            } else {
                v16 = v15->f0x0_64;
            }
            v17 = (struct s_1408da9c0_36 *)a1->f0x90_64;
            if (v17 != NULL) {
                if (v17->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v17 + 72, &local_d0);
                    v18 = *(uint32_u *)local_c8;
                } else {
                    local_d0 = 0;
                    *(uint32_u *)local_c8 = 16;
                    *(uint32_u *)&local_c8[4] = 16;
                    v19 = sub_140324c10(0, 32, 8) /* likely */;
                    local_d0 = v19;
                    v20 = *(uint32_u *)local_c8;
                    if (v20 == 0) {
                        v18 = v20;
                    } else {
                        memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                        v18 = *(uint32_u *)local_c8;
                    }
                }
            } else {
                local_d0 = 0;
                *(uint32_u *)local_c8 = 5;
                *(uint32_u *)&local_c8[4] = 5;
                v21 = sub_140324c10(v17, 10, 8) /* likely */;
                local_d0 = v21;
                v22 = *(uint32_u *)local_c8;
                if (v22 == 0) {
                    v18 = v22;
                } else {
                    memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                    v18 = *(uint32_u *)local_c8;
                }
            }
            v23 = v18 != 0 ? local_d0 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_e0);
                v24 = *(uint32_u *)local_d8;
            } else {
                local_e0 = 0;
                *(uint32_u *)local_d8 = 16;
                *(uint32_u *)&local_d8[4] = 16;
                v25 = sub_140324c10(0, 32, 8) /* likely */;
                local_e0 = v25;
                v26 = *(uint32_u *)local_d8;
                if (v26 == 0) {
                    v24 = v26;
                } else {
                    memcpy(v25, u"<uninitialized>", (int64_t)v26 << 1) /* likely */;
                    v24 = *(uint32_u *)local_d8;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneMatrix : ParentBoneIndex(%d) out of range of ParentAnimComponent->SpaceBases for %s owned by %s (%s)", a3, v24 != 0 ? local_e0 : (uint64_t)&g_141a682c0, v23, v16) /* likely */;
            *(uint64_u *)local_d8 = 0;
            v27 = local_e0;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_e0 = 0;
            }
            *(uint64_u *)local_c8 = 0;
            v28 = local_d0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_d0 = 0;
            }
            local_a8 = 0;
        }
        v29 = local_b0;
        if (v29 == 0) goto L_1408db044;
        sub_140324820(v29) /* likely */;
        goto L_1408db044;
    }
    v30 = a1->f0x330_32;
    if (v30 == 0 || a3 >= v30) {
        v31 = (struct s_1408da9c0_36 *)a1->f0x90_64;
        if (v31 == NULL) {
            v32 = 0;
            v33 = (uint64_t)u"NULL";
        } else {
            if (v31->f0x38_32 == -1) {
                v34 = (struct s_1408da9c0_41 *)sub_1403a6150(&local_e0, u"<uninitialized>", 1);
            } else {
                v34 = (void *)v31 + 72;
            }
            shadow_3 = v34->f0x0_64;
            v35 = (struct s_1408da9c0_42 *)sub_1403c4d50(&shadow_3, &local_a0);
            *(uint32_u *)shadow_0 = 1;
            if (v35->f0x8_32 == 0) {
                v32 = 1;
                v33 = (uint64_t)&g_141a682c0;
            } else {
                v32 = 1;
                v33 = v35->f0x0_64;
            }
        }
        v36 = (struct s_1408da9c0_33 *)a1->f0x280_64;
        if (v36 == NULL) {
            v37 = (uint64_t)u"NULL";
        } else {
            sub_1403ab3f0(v36, &local_c0, 0);
            v38 = v32 | 0x22;
            *(uint32_u *)shadow_0 = v38;
            v37 = *(uint32_u *)local_b8 != 0 ? local_c0 : (uint64_t)&g_141a682c0;
            v32 = v38;
        }
        if (a1->f0x38_32 == -1) {
            v39 = (struct s_1408da9c0_43 *)sub_1403a6150(&local_d0, u"<uninitialized>", 1);
        } else {
            v39 = (void *)a1 + 72;
        }
        local_e8 = v39->f0x0_64;
        v40 = (struct s_1408da9c0_44 *)sub_1403c4d50(&local_e8, &local_b0);
        if (v40->f0x8_32 == 0) {
            v41 = (uint64_t)&g_141a682c0;
        } else {
            v41 = v40->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneMatrix : BoneIndex(%d) out of range of SpaceBases for %s (%s) owned by %s", a3, v41, v37, v33) /* likely */;
        local_a8 = 0;
        v42 = local_b0;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            local_b0 = 0;
        }
        if (((uint8_t)v32 & 2) != 0) {
            v43 = v32 & 0xfffffffd;
            *(uint32_u *)shadow_0 = v43;
            *(uint64_u *)local_b8 = 0;
            v44 = local_c0;
            if (v44 == 0) {
                v32 = v43;
            } else {
                sub_140324820(v44) /* likely */;
                local_c0 = 0;
                v32 = v43;
            }
        }
        if (((uint8_t)v32 & 1) == 0) goto L_1408db044;
        local_98 = 0;
        v45 = local_a0;
        if (v45 == 0) goto L_1408db044;
        sub_140324820(v45) /* likely */;
        goto L_1408db044;
    }
    v12 = (void *)a1->f0x328_64;
L_b5:
    v46 = (v1 << 5) + (uint64_t)v12;
    v47 = *(uint128_u *)(v46 + 16);
    v48 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    v49 = *(uint128_u *)v46;
    v50 = v_fmul32x4(v_fadd32x4(v49, v49), v48);
    v51 = v_fmul32x4(v50, v49);
    v52 = v_fmul32x4(v_shuffle32x4(v50, v50, 1, 2, 6, 4), v_shuffle32x4(v49, v49, 0, 1, 4, 4));
    v53 = v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 4), v_shuffle32x4(v49, v49, 3, 3, 7, 7));
    v54 = v_fadd32x4(v53, v52);
    v55 = v_fsub32x4(v52, v53);
    v56 = v_fsub32x4(v48, v_fadd32x4(v_shuffle32x4(v51, v51, 2, 2, 5, 4), v_shuffle32x4(v51, v51, 1, 0, 4, 4))) & *(uint128_u *)&g_1424ff840;
    v57 = v_shuffle32x4(v_shuffle32x4(v54, v56, 0, 0, 4, 4), v_shuffle32x4(v55, v56, 2, 0, 7, 4), 2, 0, 4, 6);
    v58 = v_shuffle32x4(v_shuffle32x4(v55, v56, 0, 0, 5, 4), v_shuffle32x4(v54, v56, 1, 0, 7, 4), 0, 2, 4, 6);
    v59 = v_shuffle32x4(v_shuffle32x4(v54, v55, 2, 0, 5, 4), v56, 0, 2, 6, 7);
    v60 = ((v47 ^ *(uint128_u *)&g_1424ff830) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)&g_1424ff830;
    v61 = *(uint128_u *)((void *)a1 + 224);
    v62 = *(uint128_u *)((void *)a1 + 208);
    v63 = *(uint128_u *)((void *)a1 + 240);
    v64 = *(uint128_u *)((void *)a1 + 256);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v61), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v62)), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v64));
    *(uint128_u *)(a2 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v61), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v62)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v64));
    *(uint128_u *)(a2 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v61), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v62)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v64));
    *(uint128_u *)(a2 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v61), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 4, 4), v62)), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v63)), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v64));
    return a2;
L_1408db044:
    *(uint128_u *)a2 = *(uint128_u *)&g_1422b4bf0;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1422b4c00;
    *(uint128_u *)(a2 + 32) = *(uint128_u *)&g_1422b4c10;
    *(uint128_u *)(a2 + 48) = *(uint128_u *)&g_1422b4c20;
    return a2;
}
