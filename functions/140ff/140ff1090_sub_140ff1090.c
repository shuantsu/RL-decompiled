/* sub_140ff1090 @ 0x140ff1090
 * 1223 bytes, 96 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff10c8 (indirect)
 *   0x140ff110f sub_140ff0b60
 *   0x140ff1123 sub_140ff0260
 *   0x140ff1158 sub_140ff25b0
 *   0x140ff1186 sub_140ff0260
 *   0x140ff11c7 (indirect)
 *   0x140ff128e sub_140ff0850
 *   0x140ff12c4 (indirect)
 *   0x140ff130b (indirect)
 *   0x140ff139e sub_140ff01d0
 *   0x140ff13c5 sub_140ff2240
 *   0x140ff13dd EnterCriticalSection (import)
 *   0x140ff13f1 LeaveCriticalSection (import)
 *   0x140ff1418 LeaveCriticalSection (import)
 *   0x140ff1440 SetEvent (import)
 *   0x140ff1485 (indirect)
 *   0x140ff14e0 EnterCriticalSection (import)
 *   0x140ff14f0 LeaveCriticalSection (import)
 *   0x140ff1514 LeaveCriticalSection (import)
 *   0x140ff154f SetEvent (import)
 * structure: 55 ifs, 0 switches, 6 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_140ff1090(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff1090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct class_3493 * */
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* struct s_140ff1090_32 * */
    uint8_t _pad_0x118[21];
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_0) == 302, "");

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f390; /* likely: a class, its layout is in types.h */

struct s_140ff1090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_32) == 12, "");

struct s_140ff1090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_33) == 12, "");

struct class_141f1f330; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xa_16 */

struct s_140ff25b0_3; /* likely: accessed elsewhere (types.h) */

struct s_140ff1090_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_34) == 3, "");

struct s_140ff1090_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_35) == 3, "");

struct s_140ff1090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff1090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_36) == 16, "");

struct s_140ff1090_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_37) == 76, "");

struct s_140ff1090_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff1090_38 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_38) == 24, "");

struct s_140ff2240_3; /* likely: accessed elsewhere (types.h) */

struct s_140ff1090_39 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_39) == 3, "");

struct s_140ff1090_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_40) == 76, "");

struct s_140ff1090_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff1090_41 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff1090_41) == 24, "");

// 0x140ff1090 sub_140ff1090 (1223 bytes)
// likely: the result (heuristic)
void *sub_140ff1090(struct s_140ff1090_0 *a1, struct s_140fef730_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct class_141f1f390 *v1, *v5, *v32, *v42, *v47;
    uint64_t v2, v14, v33, v46, v56;
    struct s_140ff1090_39 *v3;
    int16_t v4, v34, v41;
    uint32_t v6, v10, v11, v15, v16, v48, v52, v53, v57, v58;
    struct s_140ff1090_40 *v7;
    int32_t v8, v13, v18, v50, v55, v60;
    void *v9, *v20, *v51;
    struct s_140ff1090_41 *v12;
    bool v17, v59;
    uint8_t v19, v23, v30, v36, v40;
    struct class_141f1f330 *v21, *v24, *v26, *v27, *v44;
    uint16_t v22, v28, v31, v37;
    struct s_140ff1090_32 *v25, *v39;
    struct s_140ff1090_35 *v29;
    struct s_140ff1090_34 *v35;
    int8_t v38;
    struct s_140ff1090_33 *v43;
    struct s_140ff25b0_3 *v45;
    struct s_140ff1090_37 *v49;
    struct s_140ff1090_38 *v54;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    *(uint32_u *)a4 = 0;
    *(uint16_u *)a3 = 0;
    v1 = (struct class_141f1f390 *)a1->f0xf8_64;
    v2 = v1->vt->vf3__purecall(v1) /* likely */;
    if ((uint32_t)v2 == 0) {
        return NULL;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct s_140ff1090_39 *)a6;
        v4 = v3->f0x0_16;
        if (v4 < 1) {
            return NULL;
        }
        if ((v3->f0x2_8 & 2) == 0) {
            v3->f0x0_16 = v4 - 1;
        }
        v5 = (struct class_141f1f390 *)a1->f0xf8_64;
        v6 = (uint32_t)v5->vt->vf4__purecall(v5, 0) /* likely */;
        *(uint32_u *)a4 = v6;
        v7 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v8 = v7->f0x0_32;
            if (v8 < 0) {
                v9 = (void *)v7 + 8;
                EnterCriticalSection(v9) /* likely */;
                if ((int32_t)v7->f0x0_32 < 0) break;
                LeaveCriticalSection(v9) /* likely */;
            } else {
                v10 = v7->f0x0_32;
                v7->f0x0_32 = (uint32_t)v8 == v10 ? (uint32_t)(v8 + 1) : v10;
                if ((uint32_t)v8 == v10) break;
            }
        }
        v11 = v7->f0x48_32;
        if (v11 == 0) {
            v12 = NULL;
        } else {
            v12 = *(ptr_u *)(v7->f0x40_64 + ((uint64_t)(v6 % v11) << 3));
            if (v12 != NULL) {
                while (v12->f0x10_32 != v6) {
                    v12 = (struct s_140ff1090_41 *)v12->f0x8_64;
                    if (v12 == NULL) break;
                }
            }
            if (v12 != NULL) {
                v12->f0x14_32 = v12->f0x14_32 + 1;
            }
        }
        v13 = v7->f0x0_32;
        if (v13 < 0) {
            LeaveCriticalSection((void *)v7 + 8) /* likely */;
            return (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
        }
        v14 = (uint32_t)v13;
        for (;;) {
            v15 = v14 - 1;
            v16 = v7->f0x0_32;
            v17 = (uint32_t)v14 == v16;
            v7->f0x0_32 = v17 ? v15 : v16;
            if (v17) break;
            v18 = v7->f0x0_32;
            if (v18 <= -1) {
                LeaveCriticalSection((void *)v7 + 8) /* likely */;
                return (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
            }
            v14 = (uint32_t)v18;
        }
        if (v15 != 0 || (int32_t)v7->f0x30_32 < 1) {
            return (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
        }
        SetEvent(v7->f0x38_64) /* likely */;
        return (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
    }
    v19 = a1->f0x12d_8;
    v20 = (void *)a5;
    shadow_0 = 1;
    if ((v19 & 0x10) != 0 || *(uint64_u *)v20 != 0 || (v19 & 7) != 1) {
        v21 = *(ptr_u *)v20;
        if ((v19 & 7) != 1) {
            if (v21 != NULL) {
                v22 = (uint16_t)sub_140ff2240(a1, v21, &shadow_0, a6);
                v23 = shadow_0;
            } else {
                v24 = (struct class_141f1f330 *)sub_140ff01d0(a1, (uint16_t)v2);
                if (v24 == NULL) {
                    return NULL;
                }
                *(ptr_u *)v20 = v24;
                v22 = (uint16_t)sub_140ff2240(a1, v24, &shadow_0, a6);
                v23 = shadow_0;
            }
        } else {
            if (v21 != NULL) {
                v25 = (struct s_140ff1090_32 *)(uint64_t)(uint32_t)v2;
            } else {
                v26 = (struct class_141f1f330 *)sub_140ff0260();
                *(ptr_u *)v20 = v26;
                if (v26 == NULL) {
                    return NULL;
                }
                v25 = (struct s_140ff1090_32 *)a1->f0x110_64;
                if (v25 != NULL) {
                    v26->f0xa_16 = v25->f0xa_16;
                    v25->f0xa_16 = 0xffff;
                }
            }
            v27 = *(ptr_u *)v20;
            if (v27->f0x8_8 == 0) {
                v28 = v27->f0xa_16;
                if (v28 != 0) {
                    v27->f0xa_16 = v28 - 1;
                } else {
                    v29 = (struct s_140ff1090_35 *)a6;
                    v27->f0xa_16 = 1;
                    v27->f0x8_8 = 1;
                    if (v29 != NULL) {
                        v30 = v29->f0x2_8;
                        if ((v30 & 1) != 0) {
                            if ((v30 & 2) != 0) goto L_b30;
                            v31 = v29->f0x0_16;
                            v29->f0x0_16 = v31 - 1;
                            if (v31 != 1) goto L_b30;
                        }
                        v23 = 0;
                        v22 = 0;
                        goto L_b31;
                    }
                }
            } else {
                v32 = (struct class_141f1f390 *)a1->f0xf8_64;
                v33 = v32->vt->vf3__purecall(v32, v25) /* likely */;
                v34 = v27->f0xa_16;
                if ((uint32_t)((int32_t)v34 + 1) != (uint32_t)v33) {
                    v27->f0xa_16 = v34 + 1;
                } else if ((a1->f0x12d_8 & 0x20) == 0) {
                    v35 = (struct s_140ff1090_34 *)a6;
                    v27->f0xa_16 = 0;
                    if (v35 != NULL) {
                        v36 = v35->f0x2_8;
                        if ((v36 & 1) != 0) {
                            if ((v36 & 2) != 0) goto L_b30;
                            v37 = v35->f0x0_16;
                            v35->f0x0_16 = v37 - 1;
                            if (v37 != 1) goto L_b30;
                        }
                        v23 = 0;
                        v22 = 0;
                        goto L_b31;
                    }
                } else {
                    v27->f0x8_8 = 0;
                    v27->f0xa_16 = v34 - 1;
                }
            }
        L_b30:
            v23 = 1;
            v22 = v27->f0xa_16;
        L_b31:
            v38 = a1->f0x12d_8;
            if ((v38 & 0x10) == 0) {
                if (v38 > -1) {
                    v39 = *(ptr_u *)(sub_140ff0850((void *)a1 + 256, a2) + 8);
                } else {
                    v39 = (struct s_140ff1090_32 *)a1->f0x110_64;
                }
                v40 = v27->f0x8_8;
                v39->f0x8_8 = v40;
                v41 = (v40 == 0 ? 1 : 0xffff) + v27->f0xa_16;
                v39->f0xa_16 = v41;
                v42 = (struct class_141f1f390 *)a1->f0xf8_64;
                if ((uint32_t)((int32_t)v41 + 1) != (uint32_t)v42->vt->vf3__purecall(v42) /* likely */ || (a1->f0x12d_8 & 0x20) != 0) {
                    if (v41 != 0) {
                        a3 = (void *)shadow_2;
                    } else {
                        a3 = (void *)shadow_2;
                        if (v39->f0x8_8 == 0) {
                            v39->f0x8_8 = 1;
                        }
                    }
                } else {
                    v39->f0xa_16 = 0xffff;
                    a3 = (void *)shadow_2;
                }
            }
        }
    } else {
        v43 = (struct s_140ff1090_33 *)sub_140ff0b60(a1, a2);
        if (v43 == NULL) {
            return NULL;
        }
        v44 = (struct class_141f1f330 *)sub_140ff0260();
        if (v44 == NULL) {
            return NULL;
        }
        v45 = (struct s_140ff25b0_3 *)a6;
        v44->f0x8_8 = v43->f0x8_8;
        v44->f0xa_16 = v43->f0xa_16;
        v46 = sub_140ff25b0(a1, v44, &shadow_0, v45);
        v23 = shadow_0;
        *(ptr_u *)v20 = v44;
        v22 = v46;
    }
    if (v23 == 0) {
        return NULL;
    }
    *(uint16_u *)a3 = v22;
    v47 = (struct class_141f1f390 *)a1->f0xf8_64;
    v48 = (uint32_t)v47->vt->vf4__purecall(v47, v22) /* likely */;
    *(uint32_u *)a4 = v48;
    v49 = *(ptr_u *)&g_142517bf8;
    for (;;) {
        v50 = v49->f0x0_32;
        if (v50 < 0) {
            v51 = (void *)v49 + 8;
            EnterCriticalSection(v51) /* likely */;
            if ((int32_t)v49->f0x0_32 < 0) break;
            LeaveCriticalSection(v51) /* likely */;
        } else {
            v52 = v49->f0x0_32;
            v49->f0x0_32 = (uint32_t)v50 == v52 ? (uint32_t)(v50 + 1) : v52;
            if ((uint32_t)v50 == v52) break;
        }
    }
    v53 = v49->f0x48_32;
    if (v53 == 0) {
        v54 = NULL;
    } else {
        v54 = *(ptr_u *)(v49->f0x40_64 + ((uint64_t)(v48 % v53) << 3));
        if (v54 != NULL) {
            while (v54->f0x10_32 != v48) {
                v54 = (struct s_140ff1090_38 *)v54->f0x8_64;
                if (v54 == NULL) break;
            }
        }
        if (v54 != NULL) {
            v54->f0x14_32 = v54->f0x14_32 + 1;
        }
    }
    v55 = v49->f0x0_32;
    if (v55 < 0) {
        LeaveCriticalSection((void *)v49 + 8) /* likely */;
        return (void *)(v54 == NULL ? 0 : (uint64_t)v54 - 16);
    }
    v56 = (uint32_t)v55;
    for (;;) {
        v57 = v56 - 1;
        v58 = v49->f0x0_32;
        v59 = (uint32_t)v56 == v58;
        v49->f0x0_32 = v59 ? v57 : v58;
        if (v59) break;
        v60 = v49->f0x0_32;
        if (v60 <= -1) {
            LeaveCriticalSection((void *)v49 + 8) /* likely */;
            return (void *)(v54 == NULL ? 0 : (uint64_t)v54 - 16);
        }
        v56 = (uint32_t)v60;
    }
    if (v57 != 0 || (int32_t)v49->f0x30_32 < 1) {
        return (void *)(v54 == NULL ? 0 : (uint64_t)v54 - 16);
    }
    SetEvent(v49->f0x38_64) /* likely */;
    return (void *)(v54 == NULL ? 0 : (uint64_t)v54 - 16);
}
