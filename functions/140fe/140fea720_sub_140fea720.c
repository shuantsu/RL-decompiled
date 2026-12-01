/* sub_140fea720 @ 0x140fea720
 * 1465 bytes, 100 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fea7d9 void AK::MemoryMgr::Free(int, void*)
 *   0x140fea7ee strlen (import)
 *   0x140fea842 void AK::MemoryMgr::Free(int, void*)
 *   0x140fea860 strlen (import)
 *   0x140fea8bd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fea8d3 memcpy (import)
 *   0x140fea94c sub_140fea410
 *   0x140fea960 sub_141005d10
 *   0x140fea994 sub_141050da0
 *   0x140fea9a7 sub_140fed180
 *   0x140feaa22 EnterCriticalSection (import)
 *   0x140feaa39 LeaveCriticalSection (import)
 *   0x140feaa6e LeaveCriticalSection (import)
 *   0x140feaa82 sub_140fea720
 *   0x140feaa9f (indirect)
 *   0x140feaacf SetEvent (import)
 *   0x140feab0d sub_141008c40
 *   0x140feab35 sub_141050da0
 *   0x140feab48 sub_140fed180
 *   0x140feabcd EnterCriticalSection (import)
 *   0x140feabe4 LeaveCriticalSection (import)
 *   0x140feac22 LeaveCriticalSection (import)
 *   0x140feac38 sub_140fee870
 *   0x140feac53 (indirect)
 *   0x140feacbc SetEvent (import)
 * structure: 57 ifs, 0 switches, 11 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f17214 ".bnk"
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fea720(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fea720_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fea720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_2) == 40, "");

struct s_140fea720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_0) == 196, "");

struct s_140fea720_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_1) == 25, "");

struct s_140fea720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fea720_32 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_32) == 64, "");

struct s_140fea720_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fea720_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_33) == 12, "");

struct s_140fed180_0; /* likely: accessed elsewhere (types.h) */

struct s_140fea720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_34) == 252, "");

struct s_140fea720_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fea720_35 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_35) == 24, "");

struct s_140fea720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fea720_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_36) == 40, "");

struct s_140fea720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140fea720_37 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_37) == 64, "");

struct s_140fea720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_38) == 252, "");

struct s_140fea720_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140fea720_39 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea720_39) == 24, "");

// 0x140fea720 sub_140fea720 (1465 bytes)
// likely: the result (heuristic)
int32_t sub_140fea720(struct s_140fea720_0 *a1, struct s_140fea720_1 *a2, struct s_140fea720_2 *a3)
{
    struct s_140fea720_32 *v1;
    uint32_t v2, v5, v8, v9, v13, v14, v17, v18, v19, v26, v27, v33, v34, v41, v42, v47, v50, v51, v55,
        v56, v59;
    uint16_t v3, v45;
    struct s_140fea720_34 *v4;
    int32_t v6, v11, v16, v48, v53, v58;
    void *v7, *v21, *v22, *v25, *v32, *v36, *v49;
    struct s_140fea720_35 *v10;
    uint64_t v12, v23, v24, v28, v29, v31, v35, v54;
    bool v15, v57;
    struct s_140fea720_33 *v20;
    uint8_t v30;
    uint128_t v37, v38, v39, v40;
    struct s_140fed180_0 *v43;
    struct s_140fea720_37 *v44;
    struct s_140fea720_38 *v46;
    struct s_140fea720_39 *v52;
    struct s_140fed180_0 *v60;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_140fea720_32 *)a3->f0x20_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = 1;
    for (;;) {
        v3 = v1->f0x34_16;
        if (v3 != 1027) {
            if (v3 == 8451) {
                v4 = *(ptr_u *)&g_142517bf8;
                v5 = v1->f0x30_32;
                for (;;) {
                    v6 = v4->f0xb0_32;
                    if (v6 < 0) {
                        v7 = (void *)v4 + 184;
                        EnterCriticalSection(v7) /* likely */;
                        if ((int32_t)v4->f0xb0_32 < 0) break;
                        LeaveCriticalSection(v7) /* likely */;
                    } else {
                        v8 = v4->f0xb0_32;
                        v4->f0xb0_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
                        if ((uint32_t)v6 == v8) break;
                    }
                }
                v9 = v4->f0xf8_32;
                if (v9 == 0) {
                    v10 = NULL;
                } else {
                    v10 = *(ptr_u *)(v4->f0xf0_64 + ((uint64_t)(v5 % v9) << 3));
                    if (v10 != NULL) {
                        while (v10->f0x10_32 != v5) {
                            v10 = (struct s_140fea720_35 *)v10->f0x8_64;
                            if (v10 == NULL) break;
                        }
                    }
                    if (v10 != NULL) {
                        v10->f0x14_32 = v10->f0x14_32 + 1;
                    }
                }
                v11 = v4->f0xb0_32;
                if (v11 < 0) {
                    LeaveCriticalSection((void *)v4 + 184) /* likely */;
                } else {
                    v12 = (uint32_t)v11;
                    for (;;) {
                        v13 = v12 - 1;
                        v14 = v4->f0xb0_32;
                        v15 = (uint32_t)v12 == v14;
                        v4->f0xb0_32 = v15 ? v13 : v14;
                        if (v15) break;
                        v16 = v4->f0xb0_32;
                        if (v16 <= -1) {
                            LeaveCriticalSection((void *)v4 + 184) /* likely */;
                            goto L_b56;
                        }
                        v12 = (uint32_t)v16;
                    }
                    if (v13 == 0 && (int32_t)v4->f0xe0_32 >= 1) {
                        SetEvent(v4->f0xe8_64) /* likely */;
                    }
                }
            L_b56:
                if (v10 == NULL) {
                    v2 = 2;
                    goto L_b66;
                }
                v2 = (uint32_t)sub_140fea720(a1, a2, v10) /* likely */;
                v17 = v10->f0x14_32;
                v10->f0x14_32 = v17 - 1;
                if (v17 == 1) {
                    VCALL(v10, 3)(v10) /* likely */;
                }
            }
            if (v2 != 1) goto L_b66;
        } else {
            v18 = v1->f0x38_32;
            a2->f0x8_32 = v18;
            a2->f0x4_32 = v1->f0x3c_32;
            v19 = a1->f0xc0_32;
            if (v19 != 0) {
                v20 = *(ptr_u *)(a1->f0xb8_64 + ((uint64_t)(v18 % v19) << 3));
                if (v20 == NULL) {
                    v21 = NULL;
                } else {
                    while (v20->f0x8_32 != v18) {
                        v20 = (struct s_140fea720_33 *)v20->f0x0_64;
                        if (v20 == NULL) {
                            v21 = NULL;
                            goto L_b9;
                        }
                    }
                    v21 = (void *)v20 + 16;
                }
            L_b9:
                if (v21 != NULL) {
                    v22 = *(ptr_u *)v21;
                    if (a2->f0x18_8 != 0) {
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                    a2->f0x10_64 = 0;
                    a2->f0x18_8 = 0;
                    v23 = strlen(v22) /* likely */;
                    if (v23 >= 5) {
                        v24 = v23 - 4 + (uint64_t)v22;
                        v25 = (void *)v24;
                        v26 = 0;
                        while (*(uint8_t *)v25 == *(uint8_t *)(".bnk" - v24 + (uint64_t)v25)) {
                            v27 = v26 + 1;
                            if (v27 >= 4) {
                                a2->f0x10_64 = (uint64_t)v22;
                                a2->f0x18_8 = 0;
                                goto L_b32;
                            }
                            v25 = v25 + 1;
                            v26 = v27;
                        }
                    }
                    if (a2->f0x18_8 != 0) {
                        AK__MemoryMgr__Free(0) /* likely */;
                    }
                    a2->f0x10_64 = 0;
                    a2->f0x18_8 = 0;
                    if (v22 != NULL) {
                        v28 = strlen(v22) /* likely */;
                        v29 = (uint32_t)v28;
                        if ((uint32_t)v28 < 5) {
                            v30 = 1;
                        } else {
                            v31 = (uint64_t)v22 - 4 + v29;
                            v32 = (void *)v31;
                            v33 = 0;
                            while (*(uint8_t *)v32 == *(uint8_t *)(".bnk" - v31 + (uint64_t)v32)) {
                                v34 = v33 + 1;
                                if (v34 >= 4) {
                                    v30 = 0;
                                    goto L_b27;
                                }
                                v32 = v32 + 1;
                                v33 = v34;
                            }
                            v30 = 1;
                        }
                    L_b27:
                        v35 = (uint32_t)(v28 + 1) + ((uint64_t)v30 << 2);
                        v36 = (void *)AK__MemoryMgr__Malloc(0, v35) /* likely */;
                        if (v36 == NULL) {
                            a1 = (struct s_140fea720_0 *)shadow_0;
                        } else {
                            memcpy(v36, v22, v29) /* likely */;
                            if (v30 != 0) {
                                *(uint32_u *)(v36 + v29) = 0x6b6e622e;
                            }
                            *(uint8_t *)(v36 + v35 - 1) = 0;
                            a2->f0x10_64 = (uint64_t)v36;
                            a2->f0x18_8 = 1;
                            a1 = (struct s_140fea720_0 *)shadow_0;
                        }
                    }
                }
            }
        L_b32:
            v37 = *(uint128_u *)&a2->f0x10_64;
            local_88 = *(uint128_u *)a2;
            v38 = *(uint128_u *)((void *)a2 + 32);
            local_78 = v37;
            v39 = *(uint128_u *)((void *)a2 + 48);
            local_68 = v38;
            v40 = *(uint128_u *)((void *)a2 + 64);
            local_58 = v39;
            local_48 = v40;
            v41 = (uint32_t)sub_140fea410(a1, &local_88, 2, 0, 0);
            if (v41 != 1) {
                v2 = v41;
                goto L_b66;
            }
            v42 = (uint32_t)sub_141005d10(v1->f0x30_32);
            if (v42 != 1) {
                local_98 = v1->f0x38_32;
                local_94 = v1->f0x3c_32;
                local_90 = 0;
                v43 = (struct s_140fed180_0 *)sub_141050da0((void *)a1 + 160, &local_98);
                if (v43 == NULL) {
                    v2 = v42;
                    goto L_b66;
                }
                sub_140fed180(v43, 0);
                v2 = v42;
                goto L_b66;
            }
            v2 = v42;
        }
        v1 = (struct s_140fea720_32 *)v1->f0x18_64;
        if (v1 == NULL) break;
    }
    return v2;
L_b66:
    v44 = *(ptr_u *)(shadow_2 + 32);
    if ((void *)v44 == v1) {
        return v2;
    }
    for (;;) {
        v45 = v44->f0x34_16;
        if (v45 != 1027) {
            if (v45 != 8451) goto continue_b94;
            v46 = *(ptr_u *)&g_142517bf8;
            v47 = v44->f0x30_32;
            for (;;) {
                v48 = v46->f0xb0_32;
                if (v48 < 0) {
                    v49 = (void *)v46 + 184;
                    EnterCriticalSection(v49) /* likely */;
                    if ((int32_t)v46->f0xb0_32 < 0) break;
                    LeaveCriticalSection(v49) /* likely */;
                } else {
                    v50 = v46->f0xb0_32;
                    v46->f0xb0_32 = (uint32_t)v48 == v50 ? (uint32_t)(v48 + 1) : v50;
                    if ((uint32_t)v48 == v50) break;
                }
            }
            v51 = v46->f0xf8_32;
            if (v51 == 0) {
                v52 = NULL;
            } else {
                v52 = *(ptr_u *)(v46->f0xf0_64 + ((uint64_t)(v47 % v51) << 3));
                if (v52 != NULL) {
                    while (v52->f0x10_32 != v47) {
                        v52 = (struct s_140fea720_39 *)v52->f0x8_64;
                        if (v52 == NULL) break;
                    }
                }
                if (v52 != NULL) {
                    v52->f0x14_32 = v52->f0x14_32 + 1;
                }
            }
            v53 = v46->f0xb0_32;
            if (v53 < 0) {
                LeaveCriticalSection((void *)v46 + 184) /* likely */;
            } else {
                v54 = (uint32_t)v53;
                for (;;) {
                    v55 = v54 - 1;
                    v56 = v46->f0xb0_32;
                    v57 = (uint32_t)v54 == v56;
                    v46->f0xb0_32 = v57 ? v55 : v56;
                    if (v57) break;
                    v58 = v46->f0xb0_32;
                    if (v58 <= -1) {
                        LeaveCriticalSection((void *)v46 + 184) /* likely */;
                        goto L_b90;
                    }
                    v54 = (uint32_t)v58;
                }
                if (v55 == 0 && (int32_t)v46->f0xe0_32 >= 1) {
                    SetEvent(v46->f0xe8_64) /* likely */;
                }
            }
        L_b90:
            if (v52 != NULL) {
                sub_140fee870(shadow_0, v52);
                v59 = v52->f0x14_32;
                v52->f0x14_32 = v59 - 1;
                if (v59 == 1) {
                    VCALL(v52, 3)(v52) /* likely */;
                }
            }
            a1 = (struct s_140fea720_0 *)shadow_0;
        } else {
            sub_141008c40(v44->f0x30_32);
            local_98 = v44->f0x38_32;
            local_94 = v44->f0x3c_32;
            local_90 = 0;
            v60 = (struct s_140fed180_0 *)sub_141050da0((void *)a1 + 160, &local_98);
            if (v60 != NULL) {
                sub_140fed180(v60, 0);
            }
        }
    continue_b94:
        v44 = (struct s_140fea720_37 *)v44->f0x18_64;
        if ((void *)v44 == v1) {
            return v2;
        }
    }
}
