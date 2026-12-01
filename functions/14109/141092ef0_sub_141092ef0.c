/* sub_141092ef0 @ 0x141092ef0
 * 1689 bytes, 85 blocks, 430 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141092f26 sub_14109c530
 *   0x141092f6e (indirect)
 *   0x141092ffa EnterCriticalSection (import)
 *   0x141093011 LeaveCriticalSection (import)
 *   0x14109304e LeaveCriticalSection (import)
 *   0x141093059 sub_141095640
 *   0x141093066 sub_1410956a0
 *   0x141093092 sub_140fb2470
 *   0x1410930ac (indirect)
 *   0x1410930cf SetEvent (import)
 *   0x1410930e8 (indirect)
 *   0x14109315d sub_140fa4050
 *   0x14109317b sub_14108e280
 *   0x1410931a4 void AK::MemoryMgr::Free(int, void*)
 *   0x1410931dc (indirect)
 *   0x1410931e3 void AK::MemoryMgr::Free(int, void*)
 *   0x1410931f4 sub_14109c530
 *   0x141093259 sub_14109ad60
 *   0x14109328d sub_141095830
 *   0x141093298 sub_1410956a0
 *   0x1410932a4 sub_141095640
 *   0x1410932eb sub_14108c4b0
 *   0x141093323 sub_1410956a0
 *   0x14109332f sub_141095640
 *   0x141093370 sub_14173b7f0
 *   0x1410933b5 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x1410933e6 sub_14109c580
 *   0x141093467 sub_14108de40
 *   0x141093495 (indirect)
 *   0x1410934aa (indirect)
 *   0x141093508 sub_140fa4050
 *   0x141093526 sub_14108e280
 *   0x141093530 void AK::MemoryMgr::Free(int, void*)
 *   0x141093574 sub_141092cb0
 * structure: 42 ifs, 0 switches, 7 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f222a8 g_141f222a8 stored
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: void sub_141092ef0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141092ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141092ef0_35 * */
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[37];
    uint64_t f0x88_64; /* struct s_141092ef0_39 * */
    uint64_t f0x90_64; /* struct s_14108c4b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_0) == 152, "");

struct class_141f22288; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_141092ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_32) == 28, "");

struct s_141092ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_33) == 252, "");

struct s_141092ef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141092ef0_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_34) == 24, "");

struct s_141092ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141092ef0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_35) == 24, "");

struct s_141092ef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_36) == 96, "");

struct s_141092ef0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_37) == 24, "");

struct s_141092ef0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_38) == 33, "");

struct s_141092ef0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141092ef0_40 * */
    uint64_t f0x8_64; /* struct s_14108de40_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_141092ef0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_39) == 32, "");

struct s_14108de40_0; /* likely: accessed elsewhere (types.h) */

struct s_141092ef0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_40) == 28, "");

struct class_141f22298; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x1c_32, f0x24_32, f0x28_32, f0x34_32, f0x38_32, f0x3c_32, f0x48_64 */

struct s_14108c4b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141092ef0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_41) == 28, "");

struct s_141095640_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct s_141092ef0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141092ef0_42) == 112, "");

struct class_141f222a8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x20_8 */

// 0x141092ef0 sub_141092ef0 (1689 bytes)
// likely: that there is no result (heuristic)
void sub_141092ef0(struct s_141092ef0_0 *a1, uint32_t a2, uint64_t a3, float a4)
{
    void *v1, *v9, *v21, *v22, *v28, *v48, *v52, *v66;
    uint32_t v2, v3, v5, v6, v8, v14, v15, v16, v23, v24, v29, v30, v31, v32, v37, v39, v47, v50, v53,
        v54, v58, v59, v64, v71;
    struct class_141f22288 *v4;
    struct class_141f22298 *v7;
    struct s_14108c4b0_1 *v10;
    struct s_141092ef0_41 *v11;
    uint16_t v12;
    struct s_141092ef0_35 *v13;
    uint64_t v17, v18, v19, v20, v25, v26, v34, v42, v46, v57;
    struct s_140fe3150_3 *v27;
    struct s_141092ef0_39 *v33, *v41, *v67, *v68, *v73;
    struct s_14108de40_0 *v35, *v43, *v45, *v69;
    struct s_141092ef0_40 *v36, *v70;
    uint128_t v38, v72;
    struct class_141f222a8 *v40;
    bool v44, v60;
    struct s_141092ef0_33 *v49;
    int32_t v51, v56, v61;
    struct s_141092ef0_34 *v55;
    struct s_141092ef0_36 *v62;
    struct s_141092ef0_37 *v63;
    struct s_141092ef0_38 *v65;
    struct class_141f22288 *v74;
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (void *)a1 + 104;
    if ((uint32_t)sub_14109c530(v1, a2, (uint32_t)a3, &local_80) != 45) {
        return;
    }
    v2 = a2;
    v3 = a3;
    for (;;) {
        v4 = (struct class_141f22288 *)local_80;
        v5 = v4->f0x10_32 - v2;
        v6 = (uint32_t)v4->vt->vf1__purecall(v4, __noarg, a3, &local_80) /* likely */;
        if (v6 == 0) {
            v7 = (struct class_141f22298 *)local_80;
            v8 = v7->f0x1c_32;
            v9 = (void *)v7 + 24;
            v10 = (struct s_14108c4b0_1 *)a1->f0x90_64;
            local_78 = 0;
            local_74 = 4;
            v11 = (struct s_141092ef0_41 *)sub_14109ad60(v10, v8);
            *(ptr_u *)local_88 = v11;
            if (v11 == NULL) goto L_b46;
            v12 = v11->f0x1a_16;
            v13 = (struct s_141092ef0_35 *)a1->f0x10_64;
            *(ptr_u *)shadow_0 = v13;
            if (v12 == 16) {
                v14 = v7->f0x38_32;
                v15 = v7->f0x3c_32 + v5;
                v16 = v7->f0x34_32;
                v17 = *(uint64_u *)(v13->f0x10_64 + 104);
                v18 = sub_1410956a0(v13);
                v19 = sub_141095640(*(uint64_u *)shadow_0);
                v20 = sub_14173b7f0(v17 + 96, a1, a1->f0x90_64, *(uint64_u *)local_88, v19, &local_78, v18, v16, v14, v15, &local_68);
                v21 = (void *)local_68;
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = v21 + 88;
                }
            } else {
                v23 = v7->f0x3c_32 + v5;
                v24 = v7->f0x38_32;
                v25 = sub_141095830(v13);
                v26 = sub_1410956a0(v13);
                v27 = (struct s_140fe3150_3 *)sub_141095640(*(uint64_u *)shadow_0);
                v20 = sub_14108c4b0(a1, a1->f0x90_64, *(uint64_u *)local_88, v27, &local_78, v26, (uint8_t)v25, v9, v24, v23, a4, &local_70);
                v28 = (void *)local_70;
                if (v28 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = v28 + 896;
                }
            }
            if ((uint32_t)v20 != 1) {
                v29 = shadow_2;
                v30 = shadow_1;
                if ((uint32_t)v20 != 63) {
                    v3 = v29;
                    v2 = v30;
                    goto L_b46;
                }
                v31 = v29 << 1;
                sub_141092cb0(a1, v31 + v30, v9, v7->f0x34_32, v7->f0x38_32 - v7->f0x10_32 + v31 + v30, v7->f0x3c_32);
                v3 = v29;
                v2 = v30;
                goto L_b46;
            }
            if ((a1->f0x62_8 & 2) != 0) {
                VCALL(v22, 0)(v22, a1->f0x5c_32) /* likely */;
                v32 = shadow_1;
                for (;;) {
                    v33 = (struct s_141092ef0_39 *)v7->f0x48_64;
                    if (v33 == NULL) break;
                    v34 = v33->f0x18_64;
                    v7->f0x48_64 = v34 == 0 ? 0 : v34;
                    v33->f0x18_64 = 0;
                    v35 = v22 - 896;
                    v36 = (struct s_141092ef0_40 *)v33->f0x0_64;
                    v37 = v32 - v33->f0x10_32 + shadow_2;
                    v33->f0x8_64 = (uint64_t)v35;
                    if (v36->f0x8_64 == 0) {
                        v38 = 0;
                    } else {
                        *(uint32_u *)shadow_0 = v36->f0x18_32;
                        *(uint32_u *)local_88 = 0;
                        sub_140fa4050((void *)v36 + 8, v_sitof32x4((uint128_t)v37), shadow_0, local_88);
                        v38 = *(uint32_u *)local_88;
                        v36->f0x18_32 = *(uint32_u *)shadow_0;
                    }
                    sub_14108e280(v35, *(uint32_u *)(v33->f0x0_64 + 4), v38);
                    AK__MemoryMgr__Free(0) /* likely */;
                }
            } else {
                v39 = v7->f0x28_32 + v7->f0x24_32;
                v40 = (struct class_141f222a8 *)AK__MemoryMgr__Malloc(0, 40) /* likely */;
                if (v40 != NULL) {
                    v40->f0x10_32 = v39;
                    v40->f0x18_64 = (uint64_t)v22;
                    v40->vt = (void *)&g_141f222a8;
                    v40->f0x20_8 = 0;
                    sub_14109c580(v1, v40);
                    for (;;) {
                        v41 = (struct s_141092ef0_39 *)v7->f0x48_64;
                        if (v41 == NULL) break;
                        v42 = v41->f0x18_64;
                        v7->f0x48_64 = v42 == 0 ? 0 : v42;
                        v43 = v22 - 896;
                        v41->f0x18_64 = 0;
                        v44 = v22 != NULL;
                        if (v44) {
                            v45 = v43;
                        } else {
                            v45 = NULL;
                        }
                        v41->f0x8_64 = (uint64_t)v45;
                        v40->f0x20_8 = 1;
                        v46 = a1->f0x88_64;
                        if (v46 != 0) {
                            v41->f0x18_64 = v46;
                            a1->f0x88_64 = (uint64_t)v41;
                        } else {
                            a1->f0x88_64 = (uint64_t)v41;
                            v41->f0x18_64 = 0;
                        }
                        v47 = *(uint32_u *)(v41->f0x0_64 + 4);
                        if (v47 != 3) {
                            if (v47 != 4) continue;
                            if (v44) {
                                v48 = v22 + 60;
                            } else {
                                v48 = (void *)956;
                            }
                            *(uint32_u *)v48 = *(uint32_u *)v48 | 1;
                        } else {
                            sub_14108de40(v22 == NULL ? 0 : (uint64_t)v43);
                        }
                    }
                    v3 = shadow_2;
                    v2 = shadow_1;
                    goto L_b46;
                }
                VCALL(v22, 0)(v22, 0) /* likely */;
            }
            v2 = shadow_1;
            v3 = shadow_2;
        } else {
            if (v6 != 1) {
                if (v6 != 3) goto L_b46;
                v49 = *(ptr_u *)&g_142517bf8;
                v50 = *(uint32_u *)(local_80 + 24);
                for (;;) {
                    v51 = v49->f0xb0_32;
                    if (v51 < 0) {
                        v52 = (void *)v49 + 184;
                        EnterCriticalSection(v52) /* likely */;
                        if ((int32_t)v49->f0xb0_32 < 0) break;
                        LeaveCriticalSection(v52) /* likely */;
                    } else {
                        v53 = v49->f0xb0_32;
                        v49->f0xb0_32 = (uint32_t)v51 == v53 ? (uint32_t)(v51 + 1) : v53;
                        if ((uint32_t)v51 == v53) break;
                    }
                }
                v54 = v49->f0xf8_32;
                if (v54 == 0) {
                    v55 = NULL;
                } else {
                    v55 = *(ptr_u *)(v49->f0xf0_64 + ((uint64_t)(v50 % v54) << 3));
                    if (v55 != NULL) {
                        while (v55->f0x10_32 != v50) {
                            v55 = (struct s_141092ef0_34 *)v55->f0x8_64;
                            if (v55 == NULL) break;
                        }
                    }
                    if (v55 != NULL) {
                        v55->f0x14_32 = v55->f0x14_32 + 1;
                    }
                }
                v56 = v49->f0xb0_32;
                if (v56 < 0) {
                    LeaveCriticalSection((void *)v49 + 184) /* likely */;
                } else {
                    v57 = (uint32_t)v56;
                    for (;;) {
                        v58 = v57 - 1;
                        v59 = v49->f0xb0_32;
                        v60 = (uint32_t)v57 == v59;
                        v49->f0xb0_32 = v60 ? v58 : v59;
                        if (v60) break;
                        v61 = v49->f0xb0_32;
                        if (v61 <= -1) {
                            LeaveCriticalSection((void *)v49 + 184) /* likely */;
                            goto L_b23;
                        }
                        v57 = (uint32_t)v61;
                    }
                    if (v58 == 0 && (int32_t)v49->f0xe0_32 >= 1) {
                        SetEvent(v49->f0xe8_64) /* likely */;
                    }
                }
            L_b23:
                v62 = (struct s_141092ef0_36 *)sub_141095640(a1->f0x10_64);
                v63 = (struct s_141092ef0_37 *)sub_1410956a0(a1->f0x10_64);
                if (v55 != NULL) {
                    sub_140fb2470(v55, v62, v62->f0x58_64, v63->f0x14_32, 0, v63, v5, 1);
                    v64 = v55->f0x14_32;
                    v55->f0x14_32 = v64 - 1;
                    if (v64 == 1) {
                        VCALL(v55, 3)(v55) /* likely */;
                    }
                }
                v3 = shadow_2;
                v2 = shadow_1;
                goto L_b46;
            }
            v65 = (struct s_141092ef0_38 *)local_80;
            v66 = (void *)v65->f0x18_64;
            VCALL(v66, 0)(v66, v5) /* likely */;
            if (v65->f0x20_8 == 0) goto L_b46;
            v67 = (struct s_141092ef0_39 *)a1->f0x88_64;
            if (v67 == NULL) goto L_b46;
            v68 = NULL;
            do {
                v69 = (struct s_14108de40_0 *)v67->f0x8_64;
                if ((v69 == NULL ? 0 : (uint64_t)v69 + 896) != v65->f0x18_64) {
                    v68 = v67;
                    v67 = (struct s_141092ef0_39 *)v67->f0x18_64;
                } else {
                    v70 = (struct s_141092ef0_40 *)v67->f0x0_64;
                    v71 = v2 - v67->f0x10_32 + shadow_2;
                    if (v70->f0x8_64 == 0) {
                        v72 = 0;
                    } else {
                        *(uint32_u *)shadow_0 = v70->f0x18_32;
                        *(uint32_u *)local_88 = 0;
                        sub_140fa4050((void *)v70 + 8, v_sitof32x4((uint128_t)v71), shadow_0, local_88);
                        v72 = *(uint32_u *)local_88;
                        v70->f0x18_32 = *(uint32_u *)shadow_0;
                    }
                    sub_14108e280(v69, *(uint32_u *)(v67->f0x0_64 + 4), v72);
                    v73 = (struct s_141092ef0_39 *)v67->f0x18_64;
                    if ((uint64_t)v67 != a1->f0x88_64) {
                        v68->f0x18_64 = (uint64_t)v73;
                    } else {
                        a1->f0x88_64 = (uint64_t)v73;
                    }
                    AK__MemoryMgr__Free(0) /* likely */;
                    v67 = v73;
                    v2 = shadow_1;
                }
            } while (v67 != NULL);
            v3 = shadow_2;
        }
    L_b46:
        v74 = (struct class_141f22288 *)local_80;
        if (v74 != NULL) {
            v74->vt->vf0_deleting_dtor(v74, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        if ((uint32_t)sub_14109c530(v1, v2, v3, &local_80) == 45) {
            a3 = v3;
        } else {
            break;
        }
    }
    return;
}
