/* class_141f1e9d8::vf14 @ 0x141052d20
 * name: class_141f1e9d8::vf14 (vtable); C name class_141f1e9d8__vf14
 * 1292 bytes, 91 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141052d8d sub_1410523c0
 *   0x141052df4 sub_140faf600
 *   0x141052f1d EnterCriticalSection (import)
 *   0x141052f2d LeaveCriticalSection (import)
 *   0x141052f67 LeaveCriticalSection (import)
 *   0x141052fb9 (indirect)
 *   0x141052fd2 (indirect)
 *   0x141053033 SetEvent (import)
 *   0x1410530f4 EnterCriticalSection (import)
 *   0x141053104 LeaveCriticalSection (import)
 *   0x141053137 LeaveCriticalSection (import)
 *   0x141053189 (indirect)
 *   0x1410531a2 (indirect)
 *   0x141053221 SetEvent (import)
 * structure: 48 ifs, 0 switches, 12 loops, 9 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c08 g_pGameSyncMgr read 8
 * class: class_141f1e9d8 (slot 14, overrides sub_140ff08e0) [likely]
 * vtable slots:
 *   slot 14 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: void class_141f1e9d8__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410523c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x120_64, f0x124_8, f0x128_32, f0x130_64, f0x154_32 */

struct s_141052d20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141052d20_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d20_32) == 36, "");

struct s_141052d20_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d20_33) == 76, "");

struct s_141052d20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141052d20_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d20_34) == 24, "");

struct s_141052d20_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d20_35) == 76, "");

struct s_141052d20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141052d20_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141052d20_36) == 24, "");

// 0x141052d20 class_141f1e9d8__vf14 (1292 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9d8__vf14(struct class_141f1e9d8 *this, uint64_t a2, uint64_t a3, struct s_1410523c0_0 *a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct s_141052d20_32 *v1, *v31, *v33, *v34;
    uint32_t v2, v3, v7, v10, v11, v15, v16, v22, v35, v38, v39, v41, v44, v45, v49, v50, v56;
    uint64_t v4, v14, v25, v26, v27, v28, v30, v48;
    void *v5, *v9, *v19, *v20, *v21, *v29, *v36, *v37, *v43, *v53, *v54, *v55;
    struct s_141052d20_35 *v6;
    int32_t v8, v13, v18, v42, v47, v52;
    struct s_141052d20_36 *v12;
    bool v17, v32, v51;
    uint8_t v23, v24;
    struct s_141052d20_33 *v40;
    struct s_141052d20_34 *v46;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_68;
    uint8_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    if (this->f0x154_32 == 0) {
        return;
    }
    if (this->f0x124_8 != 3) {
        v1 = (struct s_141052d20_32 *)this->f0x130_64;
        if (v1 == NULL) {
            return;
        }
        v2 = a8;
        v3 = a7;
        v4 = a6;
        do {
            v5 = (void *)v1->f0x18_64;
            if ((uint64_t)v5 == (uint64_t)v5 + ((uint64_t)v1->f0x20_32 << 2)) goto continue_b84;
            do {
                v6 = *(ptr_u *)&g_142517bf8;
                v7 = *(uint32_u *)v5;
                for (;;) {
                    v8 = v6->f0x0_32;
                    if (v8 < 0) {
                        v9 = (void *)v6 + 8;
                        EnterCriticalSection(v9) /* likely */;
                        if ((int32_t)v6->f0x0_32 < 0) {
                            a2 = __clobbered_rdx;
                            break;
                        }
                        LeaveCriticalSection(v9) /* likely */;
                        a2 = __clobbered_rdx;
                    } else {
                        v10 = v6->f0x0_32;
                        v6->f0x0_32 = (uint32_t)v8 == v10 ? (uint32_t)(v8 + 1) : v10;
                        if ((uint32_t)v8 == v10) break;
                    }
                }
                v11 = v6->f0x48_32;
                if (v11 == 0) {
                    v12 = NULL;
                } else {
                    a2 = v7 % v11;
                    v12 = *(ptr_u *)(v6->f0x40_64 + (a2 << 3));
                    while (v12 != NULL) {
                        if (v12->f0x10_32 == v7) goto L_b68;
                        v12 = (struct s_141052d20_36 *)v12->f0x8_64;
                    }
                    v12 = NULL;
                L_b68:
                    if (v12 != NULL) {
                        v12->f0x14_32 = v12->f0x14_32 + 1;
                    }
                }
                v13 = v6->f0x0_32;
                if (v13 >= 0) {
                    v14 = (uint32_t)v13;
                    do {
                        v15 = v14 - 1;
                        v16 = v6->f0x0_32;
                        v17 = (uint32_t)v14 == v16;
                        v6->f0x0_32 = v17 ? v15 : v16;
                        if (!v17) goto continue_14105312d;
                        if (v15 != 0 || (int32_t)v6->f0x30_32 < 1) goto L_b80;
                        SetEvent(v6->f0x38_64, a2, 0) /* likely */;
                        goto L_b79;
                    continue_14105312d:
                        v18 = v6->f0x0_32;
                        v14 = (uint32_t)v18;
                    } while (v18 > -1);
                }
                LeaveCriticalSection((void *)v6 + 8, a2, 0) /* likely */;
            L_b79:
                a2 = __clobbered_rdx;
            L_b80:
                v19 = (void *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
                if (v19 == NULL) goto continue_b83;
                VCALL(v19, 14)(v19, shadow_1, shadow_2, shadow_3, a5, v4, v3, v2) /* likely */;
                v20 = v19 + 16;
                v21 = v19 + 36;
                v22 = *(uint32_u *)v21;
                *(uint32_u *)v21 = v22 - 1;
                if (v22 != 1) {
                    a2 = __clobbered_rdx;
                } else {
                    VCALL(v20, 3)(v20) /* likely */;
                    a2 = __clobbered_rdx;
                }
            continue_b83:
                v5 = v5 + 4;
            } while ((uint64_t)v5 != v1->f0x18_64 + ((uint64_t)v1->f0x20_32 << 2));
        continue_b84:
            v1 = (struct s_141052d20_32 *)v1->f0x0_64;
        } while (v1 != NULL);
    } else {
        v23 = a5;
        if (v23 == 0) {
            v24 = v23;
        } else {
            v25 = this->f0x120_64;
            v26 = sub_1410523c0(a4, v25, &shadow_0);
            if (v26 != 0) {
                *(uint64_u *)v26 = v25;
            }
            v24 = a5;
            a2 = __clobbered_rdx;
        }
        if (this->f0x120_32 == a7) {
            v27 = a8;
        } else {
            v28 = a6;
            v29 = *(ptr_u *)&g_pGameSyncMgr;
            local_70 = 0;
            local_58 = 0;
            local_78 = 0;
            v30 = this->f0x120_64;
            local_80 = v28;
            local_68 = 255;
            local_60 = 255;
            v27 = sub_140faf600(v29, &local_80, v30);
            a2 = __clobbered_rdx;
        }
        v31 = (struct s_141052d20_32 *)this->f0x130_64;
        local_88 = (uint64_t)v31;
        v32 = v31 == NULL;
        if (!v32) {
            v33 = v31;
            for (;;) {
                if (v33->f0x8_32 == (uint32_t)v27) break;
                v33 = (struct s_141052d20_32 *)v33->f0x0_64;
                if (v33 == NULL) {
                    v34 = v31;
                    v35 = this->f0x128_32;
                    goto L_b14;
                }
            }
            v36 = (void *)v33 + 16;
            shadow_0 = (uint64_t)v36;
            if ((uint64_t)v33 != 0xfffffffffffffff0) goto L_b18;
        }
        if (!v32) {
            v34 = v31;
            v35 = this->f0x128_32;
            do {
            L_b14:
                if (v34->f0x8_32 == v35) {
                    v36 = (void *)v34 + 16;
                    goto L_b17;
                }
                v34 = (struct s_141052d20_32 *)v34->f0x0_64;
            } while (v34 != NULL);
        }
        v36 = NULL;
    L_b17:
        shadow_0 = (uint64_t)v36;
    L_b18:
        if (v32) {
            return;
        }
        do {
            v37 = (void *)v31->f0x18_64;
            if ((uint64_t)v37 == (uint64_t)v37 + ((uint64_t)v31->f0x20_32 << 2)) goto continue_b50;
            v38 = a8;
            v39 = a7;
            do {
                v40 = *(ptr_u *)&g_142517bf8;
                v41 = *(uint32_u *)v37;
                for (;;) {
                    v42 = v40->f0x0_32;
                    if (v42 < 0) {
                        v43 = (void *)v40 + 8;
                        EnterCriticalSection(v43) /* likely */;
                        if ((int32_t)v40->f0x0_32 < 0) {
                            a2 = __clobbered_rdx;
                            break;
                        }
                        LeaveCriticalSection(v43) /* likely */;
                        a2 = __clobbered_rdx;
                    } else {
                        v44 = v40->f0x0_32;
                        v40->f0x0_32 = (uint32_t)v42 == v44 ? (uint32_t)(v42 + 1) : v44;
                        if ((uint32_t)v42 == v44) break;
                    }
                }
                v45 = v40->f0x48_32;
                if (v45 == 0) {
                    v46 = NULL;
                } else {
                    a2 = v41 % v45;
                    v46 = *(ptr_u *)(v40->f0x40_64 + (a2 << 3));
                    while (v46 != NULL) {
                        if (v46->f0x10_32 == v41) goto L_b31;
                        v46 = (struct s_141052d20_34 *)v46->f0x8_64;
                    }
                    v46 = NULL;
                L_b31:
                    if (v46 != NULL) {
                        v46->f0x14_32 = v46->f0x14_32 + 1;
                    }
                }
                v47 = v40->f0x0_32;
                if (v47 >= 0) {
                    v48 = (uint32_t)v47;
                    do {
                        v49 = v48 - 1;
                        v50 = v40->f0x0_32;
                        v51 = (uint32_t)v48 == v50;
                        v40->f0x0_32 = v51 ? v49 : v50;
                        if (!v51) goto continue_141052f5d;
                        if (v49 != 0 || (int32_t)v40->f0x30_32 < 1) goto L_b44;
                        SetEvent(v40->f0x38_64, a2, 0) /* likely */;
                        goto L_b43;
                    continue_141052f5d:
                        v52 = v40->f0x0_32;
                        v48 = (uint32_t)v52;
                    } while (v52 > -1);
                }
                LeaveCriticalSection((void *)v40 + 8, a2, 0) /* likely */;
            L_b43:
                a2 = __clobbered_rdx;
            L_b44:
                v53 = (void *)(v46 == NULL ? 0 : (uint64_t)v46 - 16);
                if (v53 == NULL) goto continue_b48;
                VCALL(v53, 14)(v53, shadow_1, shadow_2, shadow_3, (uint8_t)((uint64_t)v31 + 16 != (uint64_t)v36 ? 0 : (uint32_t)v24), a6, v39, v38) /* likely */;
                v54 = v53 + 16;
                v55 = v53 + 36;
                v56 = *(uint32_u *)v55;
                *(uint32_u *)v55 = v56 - 1;
                if (v56 == 1) {
                    VCALL(v54, 3)(v54) /* likely */;
                }
                a2 = __clobbered_rdx;
            continue_b48:
                v37 = v37 + 4;
            } while ((uint64_t)v37 != v31->f0x18_64 + ((uint64_t)v31->f0x20_32 << 2));
            v31 = (struct s_141052d20_32 *)local_88;
            v36 = (void *)shadow_0;
        continue_b50:
            v31 = (struct s_141052d20_32 *)v31->f0x0_64;
            v24 = a5;
            local_88 = (uint64_t)v31;
        } while (v31 != NULL);
    }
    return;
}
