/* sub_1402ae010 @ 0x1402ae010
 * 1224 bytes, 40 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ae033 (indirect)
 *   0x1402ae074 (indirect)
 *   0x1402ae08f (indirect)
 *   0x1402ae0a0 (indirect)
 *   0x1402ae104 (indirect)
 *   0x1402ae164 (indirect)
 *   0x1402ae17b (indirect)
 *   0x1402ae1e9 (indirect)
 *   0x1402ae200 (indirect)
 *   0x1402ae27f (indirect)
 *   0x1402ae296 (indirect)
 *   0x1402ae305 (indirect)
 *   0x1402ae334 (indirect)
 *   0x1402ae34b (indirect)
 *   0x1402ae3b6 (indirect)
 *   0x1402ae3cd (indirect)
 *   0x1402ae436 (indirect)
 *   0x1402ae442 (indirect)
 *   0x1402ae488 (indirect)
 * structure: 23 ifs, 0 switches, 6 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a61ad0 "btIntIndexData"
 *   0x141a61ae0 "btShortIntIndexTripletData"
 *   0x141a61b00 "btCharIndexTripletData"
 *   0x141a61b18 "btVector3FloatData"
 *   0x141a61b30 "btVector3DoubleData"
 *   0x141a61b48 "btMeshPartData"
 *   0x141a61b58 "btStridingMeshInterfaceData"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61d98 slot 13, class_141a61ee8 slot 13, class_141b861d0 slot 13
 * vtable slots:
 *   slot 13 of 0x141a61d98 vtable_141a61d98 [code]
 *   slot 13 of 0x141a61ee8 vtable_141a61ee8 [code]
 *   slot 13 of 0x141b861d0 vtable_141b861d0 [code]
 * interface:
 *   signature: i64@rax sub_1402ae010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ae010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae010_1) == 28, "");

struct s_1402ae010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae010_0) == 32, "");

struct s_1402ae010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae010_32) == 16, "");

struct s_1402ae010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae010_33) == 16, "");

struct s_1402ae010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ae010_34) == 16, "");

// 0x1402ae010 sub_1402ae010 (1224 bytes)
// likely: the result (heuristic)
uint64_t sub_1402ae010(struct s_1402ae010_0 *a1, struct s_1402ae010_1 *a2, void *a3)
{
    uint32_t v1, v6, v13, v14, v22, v28, v34, v35, v43;
    struct s_1402ae010_32 *v2;
    void *v3, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v16, *v17, *v23, *v24, *v29, *v30, *v37, *v38, *v44,
        *v45;
    int32_t v5, v18, v19, v25, v26, v31, v32, v39, v40, v46, v47, v49;
    struct s_1402ae010_33 *v15;
    uint64_t v20, v21, v27, v33, v41, v42, v48;
    struct s_1402ae010_34 *v36;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
    a2->f0x18_32 = v1;
    a2->f0x0_64 = 0;
    if (v1 != 0) {
        v2 = (struct s_1402ae010_32 *)VCALL(a3, 3)(a3, 56, v1) /* likely */;
        v3 = *(ptr_u *)a3;
        local_40 = (uint64_t)v2;
        v4 = (void *)v2->f0x8_64;
        a2->f0x0_64 = VTCALL(v3, 6)(a3, v4) /* likely */;
        v5 = (uint32_t)VCALL(a1, 6)(a1) /* likely */;
        if (v5 >= 1) {
            v6 = 0;
            v7 = v4 + 52;
            do {
                VCALL(a1, 3)(a1, &local_48, &shadow_3, &local_58, &local_64, &local_50, &local_68, &shadow_0, &local_5c, v6) /* likely */;
                *(uint32_u *)(v7 - 4) = shadow_0;
                *(uint32_u *)v7 = shadow_3;
                *(uint64_u *)(v7 - 12) = 0;
                v8 = v7 - 36;
                *(uint64_u *)v8 = 0;
                v9 = v7 - 28;
                *(uint64_u *)v9 = 0;
                v10 = v7 - 20;
                *(uint64_u *)v10 = 0;
                v11 = v7 - 52;
                *(uint64_u *)v11 = 0;
                v12 = v7 - 44;
                *(uint64_u *)v12 = 0;
                v13 = local_5c;
                if (v13 == 2) {
                    v14 = shadow_0 * 3;
                    if (v14 == 0) goto L_b22;
                    v15 = (struct s_1402ae010_33 *)VCALL(a3, 3)(a3, 4, v14) /* likely */;
                    v16 = (void *)v15->f0x8_64;
                    *(uint64_u *)v8 = VCALL(a3, 6)(a3, v16) /* likely */;
                    if ((int32_t)shadow_0 >= 1) {
                        v17 = v16 + 8;
                        v18 = 0;
                        do {
                            v19 = v18 + 1;
                            v20 = (int32_t)(v18 * local_68) + local_50;
                            *(uint32_u *)(v17 - 8) = *(uint32_u *)v20;
                            *(uint32_u *)(v17 - 4) = *(uint32_u *)(v20 + 4);
                            *(uint32_u *)v17 = *(uint32_u *)(v20 + 8);
                            v17 = v17 + 12;
                            v18 = v19;
                        } while (v18 < (int32_t)shadow_0);
                    }
                    v21 = (uint64_t)"btIntIndexData";
                } else if (v13 == 3) {
                    v22 = shadow_0;
                    if (v22 == 0) goto L_b22;
                    v15 = (struct s_1402ae010_33 *)VCALL(a3, 3)(a3, 8, v22) /* likely */;
                    v23 = (void *)v15->f0x8_64;
                    *(uint64_u *)v9 = VCALL(a3, 6)(a3, v23) /* likely */;
                    if ((int32_t)shadow_0 >= 1) {
                        v24 = v23 + 4;
                        v25 = 0;
                        do {
                            v26 = v25 + 1;
                            v27 = (int32_t)(v25 * local_68) + local_50;
                            *(uint16_u *)(v24 - 4) = *(uint16_u *)v27;
                            *(uint16_u *)(v24 - 2) = *(uint16_u *)(v27 + 2);
                            *(uint16_u *)v24 = *(uint16_u *)(v27 + 4);
                            v24 = v24 + 8;
                            v25 = v26;
                        } while (v25 < (int32_t)shadow_0);
                    }
                    v21 = (uint64_t)"btShortIntIndexTripletData";
                } else {
                    if (v13 != 5) goto L_b22;
                    v28 = shadow_0;
                    if (v28 == 0) goto L_b22;
                    v15 = (struct s_1402ae010_33 *)VCALL(a3, 3)(a3, 4, v28) /* likely */;
                    v29 = (void *)v15->f0x8_64;
                    *(uint64_u *)v10 = VCALL(a3, 6)(a3, v29) /* likely */;
                    if ((int32_t)shadow_0 >= 1) {
                        v30 = v29 + 2;
                        v31 = 0;
                        do {
                            v32 = v31 + 1;
                            v33 = (int32_t)(v31 * local_68) + local_50;
                            *(uint8_t *)(v30 - 2) = *(uint8_t *)v33;
                            *(uint8_t *)(v30 - 1) = *(uint8_t *)(v33 + 1);
                            *(uint8_t *)v30 = *(uint8_t *)(v33 + 2);
                            v30 = v30 + 4;
                            v31 = v32;
                        } while (v31 < (int32_t)shadow_0);
                    }
                    v21 = (uint64_t)"btCharIndexTripletData";
                }
                VCALL(a3, 4)(a3, v15, v21, 0x59415241, v15->f0x8_64) /* likely */;
            L_b22:
                v34 = local_58;
                if (v34 == 0) {
                    v35 = shadow_3;
                    if (v35 == 0) goto continue_b35;
                    v36 = (struct s_1402ae010_34 *)VCALL(a3, 3)(a3, 16, v35) /* likely */;
                    v37 = (void *)v36->f0x8_64;
                    *(uint64_u *)v11 = VCALL(a3, 6)(a3, v37) /* likely */;
                    if ((int32_t)shadow_3 >= 1) {
                        v38 = v37 + 8;
                        v39 = 0;
                        do {
                            v40 = v39 + 1;
                            v41 = (int32_t)(v39 * local_64) + local_48;
                            *(uint32_u *)(v38 - 8) = *(uint32_u *)v41;
                            *(uint32_u *)(v38 - 4) = *(uint32_u *)(v41 + 4);
                            *(uint32_u *)v38 = *(uint32_u *)(v41 + 8);
                            v38 = v38 + 16;
                            v39 = v40;
                        } while (v39 < (int32_t)shadow_3);
                    }
                    v42 = (uint64_t)"btVector3FloatData";
                } else {
                    if (v34 != 1) goto continue_b35;
                    v43 = shadow_3;
                    if (v43 == 0) goto continue_b35;
                    v36 = (struct s_1402ae010_34 *)VCALL(a3, 3)(a3, 32, v43) /* likely */;
                    v44 = (void *)v36->f0x8_64;
                    *(uint64_u *)v12 = VCALL(a3, 6)(a3, v44) /* likely */;
                    if ((int32_t)shadow_3 >= 1) {
                        v45 = v44 + 16;
                        v46 = 0;
                        do {
                            v47 = v46 + 1;
                            v48 = (int32_t)(v46 * local_64) + local_48;
                            *(uint64_u *)(v45 - 16) = *(uint64_u *)v48;
                            *(uint64_u *)(v45 - 8) = *(uint64_u *)(v48 + 8);
                            *(uint64_u *)v45 = *(uint64_u *)(v48 + 16);
                            v45 = v45 + 32;
                            v46 = v47;
                        } while (v46 < (int32_t)shadow_3);
                    }
                    v42 = (uint64_t)"btVector3DoubleData";
                }
                VCALL(a3, 4)(a3, v36, v42, 0x59415241, v36->f0x8_64) /* likely */;
            continue_b35:
                VCALL(a1, 5)(a1, v6) /* likely */;
                v49 = v6 + 1;
                v6 = v49;
                v7 = v7 + 56;
            } while ((int32_t)v6 < v5);
            v2 = (struct s_1402ae010_32 *)local_40;
            a2 = (struct s_1402ae010_1 *)shadow_1;
        }
        VCALL(a3, 4)(a3, v2, "btMeshPartData", 0x59415241, v2->f0x8_64) /* likely */;
    }
    a2->f0x8_32 = a1->f0x10_32;
    a2->f0xc_32 = a1->f0x14_32;
    a2->f0x10_32 = a1->f0x18_32;
    a2->f0x14_32 = a1->f0x1c_32;
    return (uint64_t)"btStridingMeshInterfaceData";
}
