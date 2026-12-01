/* sub_1408da150 @ 0x1408da150
 * 1673 bytes, 51 blocks, 394 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfc50, unwind sub_1419cfc80
 * calls:
 *   0x1408da390 sub_1403a6150
 *   0x1408da3a5 sub_1403c4d50
 *   0x1408da3d8 sub_140396550
 *   0x1408da408 sub_1403a6150
 *   0x1408da41d sub_1403c4d50
 *   0x1408da450 sub_140396550
 *   0x1408da465 sub_140324820
 *   0x1408da629 sub_1403a6150
 *   0x1408da644 sub_1403c4d50
 *   0x1408da67d sub_1403ab3f0
 *   0x1408da6c3 sub_1403a6150
 *   0x1408da6da sub_1403c4d50
 *   0x1408da70e sub_140396550
 *   0x1408da725 sub_140324820
 *   0x1408da749 sub_140324820
 *   0x1408da766 sub_140324820
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cddd30 u"GetBoneAtom : ParentBoneIndex(%d) out of range of ParentAnim..."
 *   0x141cdddf0 u"GetBoneAtom : BoneIndex(%d) out of range of ParentBoneMap fo..."
 *   0x141cdde78 u"NULL"
 *   0x141cdde88 u"NULL"
 *   0x141cddea0 u"GetBoneMatrix : BoneIndex(%d) out of range of SpaceBases for..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   0x1424ff910 g_1424ff910 read 16
 * interface:
 *   signature: i64@rax sub_1408da150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408da150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_1408da150_37 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1403ab3f0_0 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[92];
    uint64_t f0x390_64; /* struct s_1408da150_32 * */
    uint64_t f0x398_64; /* pointer */
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_0) == 932, "");

struct s_1408da150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_32) == 820, "");

struct s_1408da150_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_33) == 8, "");

struct s_1408da150_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408da150_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_35) == 8, "");

struct s_1408da150_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_36) == 12, "");

struct s_1408da150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_37) == 60, "");

struct s_1408da150_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_38) == 8, "");

struct s_1408da150_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_39) == 12, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408da150_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_40) == 8, "");

struct s_1408da150_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408da150_41) == 12, "");

// 0x1408da150 sub_1408da150 (1673 bytes)
// likely: the result (heuristic)
void *sub_1408da150(struct s_1408da150_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v22, v26, v30, v31, v33, v34, v37, v39, v58, v59;
    struct s_1408da150_32 *v2;
    uint32_t v3, v21, v27, v32;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v40, v41, v43, v44,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v60;
    struct s_1408da150_37 *v20;
    struct s_1408da150_38 *v23;
    struct s_1408da150_39 *v24;
    struct s_1403ab3f0_0 *v25;
    struct s_1408da150_40 *v28;
    struct s_1408da150_41 *v29;
    struct s_1408da150_35 *v35;
    struct s_1408da150_36 *v36;
    int32_t v38;
    void *v42, *v45;
    struct s_1408da150_33 *v56;
    struct s_1408da150_34 *v57;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (int32_t)a3;
    *(uint32_u *)shadow_0 = 0;
    v2 = (struct s_1408da150_32 *)a1->f0x390_64;
    if (v2 == NULL) {
        v3 = a1->f0x330_32;
        if (v3 != 0 && a3 < v3) {
            v4 = (v1 << 5) + a1->f0x328_64;
            v5 = *(uint128_u *)v4;
            v6 = *(uint128_u *)((void *)a1 + 1888);
            v7 = *(uint128_u *)(v4 + 16);
            v8 = *(uint128_u *)((void *)a1 + 1904);
            v9 = v_fmul32x4(v6, *(uint128_u *)&g_1424ff910);
            v10 = v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, v7);
            v11 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
            v12 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
            v13 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
            v14 = v_shuffle32x4(v6, v6, 0, 0, 4, 4);
            v15 = *(uint128_u *)&g_1424ff900;
            v16 = *(uint128_u *)&g_1424ff8f0;
            v17 = *(uint128_u *)&g_1424ff8e0;
            v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 3, 2, 5, 4), v14), v15), v_fmul32x4(v13, v10)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 2, 3, 4, 5), v12), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 0, 7, 6), v11), v17));
            v19 = v_fmul32x4(v7, v8);
            *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 3, 2, 5, 4), v14), v15), v_fmul32x4(v5, v13)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 2, 3, 4, 5), v12), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 0, 7, 6), v11), v17));
            *(uint128_u *)(a2 + 16) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v_shuffle32x4(v9, v9, 3, 2, 5, 4)), v15), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v9)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v9, v9, 2, 3, 4, 5)), v16)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v9, v9, 1, 0, 7, 6)), v17)), v8) ^ v19) & *(uint128_u *)&g_1424ff840) ^ v19;
            return a2;
        }
        v20 = (struct s_1408da150_37 *)a1->f0x90_64;
        if (v20 == NULL) {
            v21 = 0;
            v22 = (uint64_t)u"NULL";
        } else {
            if (v20->f0x38_32 == -1) {
                v23 = (struct s_1408da150_38 *)sub_1403a6150(local_120, u"<uninitialized>", 1);
            } else {
                v23 = (void *)v20 + 72;
            }
            shadow_3 = v23->f0x0_64;
            v24 = (struct s_1408da150_39 *)sub_1403c4d50(&shadow_3, &local_f0);
            *(uint32_u *)shadow_0 = 1;
            if (v24->f0x8_32 == 0) {
                v21 = 1;
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v21 = 1;
                v22 = v24->f0x0_64;
            }
        }
        v25 = (struct s_1403ab3f0_0 *)a1->f0x280_64;
        if (v25 == NULL) {
            v26 = (uint64_t)u"NULL";
        } else {
            sub_1403ab3f0(v25, &local_110, 0);
            v27 = v21 | 6;
            *(uint32_u *)shadow_0 = v27;
            v26 = *(uint32_u *)local_108 != 0 ? local_110 : (uint64_t)&g_141a682c0;
            v21 = v27;
        }
        if (a1->f0x38_32 == -1) {
            v28 = (struct s_1408da150_40 *)sub_1403a6150(local_118, u"<uninitialized>", 1);
        } else {
            v28 = (void *)a1 + 72;
        }
        local_128 = v28->f0x0_64;
        v29 = (struct s_1408da150_41 *)sub_1403c4d50(&local_128, &local_100);
        if (v29->f0x8_32 == 0) {
            v30 = (uint64_t)&g_141a682c0;
        } else {
            v30 = v29->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneMatrix : BoneIndex(%d) out of range of SpaceBases for %s (%s) owned by %s", a3, v30, v26, v22) /* likely */;
        local_f8 = 0;
        v31 = local_100;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_100 = 0;
        }
        if (((uint8_t)v21 & 2) != 0) {
            v32 = v21 & 0xfffffffd;
            *(uint32_u *)shadow_0 = v32;
            *(uint64_u *)local_108 = 0;
            v33 = local_110;
            if (v33 == 0) {
                v21 = v32;
            } else {
                sub_140324820(v33) /* likely */;
                local_110 = 0;
                v21 = v32;
            }
        }
        if (((uint8_t)v21 & 1) != 0) {
            local_e8 = 0;
            v34 = local_f0;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
            }
        }
    } else {
        if (a3 >= a1->f0x3a0_32) {
            if (a1->f0x38_32 == -1) {
                v35 = (struct s_1408da150_35 *)sub_1403a6150(&shadow_3, u"<uninitialized>", 1);
            } else {
                v35 = (void *)a1 + 72;
            }
            *(uint64_u *)shadow_0 = v35->f0x0_64;
            v36 = (struct s_1408da150_36 *)sub_1403c4d50(shadow_0, &local_100);
            if (v36->f0x8_32 == 0) {
                v37 = (uint64_t)&g_141a682c0;
            } else {
                v37 = v36->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneAtom : BoneIndex(%d) out of range of ParentBoneMap for %s", a3, v37) /* likely */;
            local_f8 = 0;
        } else {
            v38 = *(uint32_u *)(a1->f0x398_64 + (v1 << 2));
            if (v38 != -1 && v38 < (int32_t)v2->f0x330_32) {
                v39 = ((int64_t)v38 << 5) + v2->f0x328_64;
                v40 = *(uint128_u *)v39;
                v41 = *(uint128_u *)((void *)a1 + 1888);
                v42 = (void *)a1 + 1904;
                v43 = *(uint128_u *)v42;
                v44 = v_fmul32x4(v41, *(uint128_u *)&g_1424ff910);
                v45 = (void *)(v39 + 16);
                v46 = v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff840, *(uint128_u *)v45);
                v47 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
                v48 = v_shuffle32x4(v41, v41, 1, 1, 5, 5);
                v49 = v_shuffle32x4(v41, v41, 3, 3, 7, 7);
                v50 = v_shuffle32x4(v41, v41, 0, 0, 4, 4);
                v51 = *(uint128_u *)&g_1424ff900;
                v52 = *(uint128_u *)&g_1424ff8f0;
                v53 = *(uint128_u *)&g_1424ff8e0;
                v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 3, 2, 5, 4), v50), v51), v_fmul32x4(v49, v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 2, 3, 4, 5), v48), v52)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 0, 7, 6), v47), v53));
                v55 = v_fmul32x4(v43, *(uint128_u *)v45);
                *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 3, 2, 5, 4), v50), v51), v_fmul32x4(v40, v49)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 3, 4, 5), v48), v52)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 0, 7, 6), v47), v53));
                *(uint128_u *)(a2 + 16) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v_shuffle32x4(v44, v44, 3, 2, 5, 4)), v51), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v44)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v44, v44, 2, 3, 4, 5)), v52)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v44, v44, 1, 0, 7, 6)), v53)), *(uint128_u *)v42) ^ v55) & *(uint128_u *)&g_1424ff840) ^ v55;
                return a2;
            }
            if (a1->f0x38_32 == -1) {
                v56 = (struct s_1408da150_33 *)sub_1403a6150(&shadow_3, u"<uninitialized>", 1);
            } else {
                v56 = (void *)a1 + 72;
            }
            *(uint64_u *)shadow_0 = v56->f0x0_64;
            v57 = (struct s_1408da150_34 *)sub_1403c4d50(shadow_0, &local_100);
            if (v57->f0x8_32 == 0) {
                v58 = (uint64_t)&g_141a682c0;
            } else {
                v58 = v57->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetBoneAtom : ParentBoneIndex(%d) out of range of ParentAnimComponent->SpaceBases for %s", a3, v58) /* likely */;
            local_f8 = 0;
        }
        v59 = local_100;
        if (v59 != 0) {
            sub_140324820(v59) /* likely */;
        }
    }
    v60 = *(uint128_u *)&g_1424fa1f0;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1424fa200;
    *(uint128_u *)a2 = v60;
    return a2;
}
