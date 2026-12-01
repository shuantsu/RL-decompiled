/* sub_140ff0c60 @ 0x140ff0c60
 * 1060 bytes, 83 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff0c9e (indirect)
 *   0x140ff0cde sub_140ff0b60
 *   0x140ff0d1a sub_140fefee0
 *   0x140ff0d34 sub_140ff31b0
 *   0x140ff0d47 sub_140ff0a80
 *   0x140ff0d82 (indirect)
 *   0x140ff0e13 sub_140ff2240
 *   0x140ff0e38 (indirect)
 *   0x140ff0ea1 EnterCriticalSection (import)
 *   0x140ff0eb1 LeaveCriticalSection (import)
 *   0x140ff0ee7 LeaveCriticalSection (import)
 *   0x140ff0f03 (indirect)
 *   0x140ff0f27 (indirect)
 *   0x140ff0f82 SetEvent (import)
 *   0x140ff0fb5 (indirect)
 *   0x140ff1010 EnterCriticalSection (import)
 *   0x140ff1020 LeaveCriticalSection (import)
 *   0x140ff1044 LeaveCriticalSection (import)
 *   0x140ff107c SetEvent (import)
 * structure: 43 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140ff0c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x12c_8, f0x12d_8 */

struct s_140fef730_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1f390; /* likely: a class, its layout is in types.h */

struct s_140ff0c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0c60_32) == 12, "");

struct s_140ff2240_1; /* likely: accessed elsewhere (types.h) */

struct s_140ff0c60_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0c60_33) == 76, "");

struct s_140ff0c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff0c60_34 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0c60_34) == 24, "");

struct s_140ff0c60_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0c60_35) == 76, "");

struct s_140ff0c60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140ff0c60_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff0c60_36) == 24, "");

// 0x140ff0c60 sub_140ff0c60 (1060 bytes)
// likely: the result (heuristic)
void *sub_140ff0c60(struct class_141f1a790 *this, struct s_140fef730_0 *a2, void *a3, void *a4)
{
    struct class_141f1f390 *v1, *v3, *v27, *v35;
    uint64_t v2, v12, v22, v28, v44;
    uint32_t v4, v8, v9, v13, v14, v21, v36, v40, v41, v45, v46, v51, v52;
    struct s_140ff0c60_35 *v5;
    int32_t v6, v11, v16, v38, v43, v48;
    void *v7, *v39, *v49, *v50;
    struct s_140ff0c60_36 *v10;
    bool v15, v23, v47;
    struct s_140ff2240_1 *v17;
    struct s_140ff0c60_32 *v18;
    uint8_t v19, v24, v34;
    uint16_t v20, v25, v26, v30, v31, v32, v33;
    int16_t v29;
    struct s_140ff0c60_33 *v37;
    struct s_140ff0c60_34 *v42;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    *(uint16_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    v1 = (struct class_141f1f390 *)this->f0xf8_64;
    v2 = v1->vt->vf3__purecall(v1) /* likely */;
    local_48 = v2;
    if ((uint32_t)v2 == 0) {
        return NULL;
    }
    if ((uint32_t)v2 == 1) {
        v3 = (struct class_141f1f390 *)this->f0xf8_64;
        v4 = (uint32_t)v3->vt->vf4__purecall(v3, 0) /* likely */;
        *(uint32_u *)a4 = v4;
        v5 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v6 = v5->f0x0_32;
            if (v6 < 0) {
                v7 = (void *)v5 + 8;
                EnterCriticalSection(v7) /* likely */;
                if ((int32_t)v5->f0x0_32 < 0) break;
                LeaveCriticalSection(v7) /* likely */;
            } else {
                v8 = v5->f0x0_32;
                v5->f0x0_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
                if ((uint32_t)v6 == v8) break;
            }
        }
        v9 = v5->f0x48_32;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = *(ptr_u *)(v5->f0x40_64 + ((uint64_t)(v4 % v9) << 3));
            if (v10 != NULL) {
                while (v10->f0x10_32 != v4) {
                    v10 = (struct s_140ff0c60_36 *)v10->f0x8_64;
                    if (v10 == NULL) break;
                }
            }
            if (v10 != NULL) {
                v10->f0x14_32 = v10->f0x14_32 + 1;
            }
        }
        v11 = v5->f0x0_32;
        if (v11 < 0) {
            LeaveCriticalSection((void *)v5 + 8) /* likely */;
            return (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
        }
        v12 = (uint32_t)v11;
        for (;;) {
            v13 = v12 - 1;
            v14 = v5->f0x0_32;
            v15 = (uint32_t)v12 == v14;
            v5->f0x0_32 = v15 ? v13 : v14;
            if (v15) break;
            v16 = v5->f0x0_32;
            if (v16 <= -1) {
                LeaveCriticalSection((void *)v5 + 8) /* likely */;
                return (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
            }
            v12 = (uint32_t)v16;
        }
        if (v13 != 0 || (int32_t)v5->f0x30_32 < 1) {
            return (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
        }
        SetEvent(v5->f0x38_64) /* likely */;
        return (void *)(v10 == NULL ? 0 : (uint64_t)v10 - 16);
    }
    local_40 = 0;
    if ((this->f0x12d_8 & 7) != 1) {
        v17 = (struct s_140ff2240_1 *)sub_140ff0a80(this, (uint16_t)v2, a2);
        local_40 = (uint64_t)v17;
        if (v17 == NULL) {
            return NULL;
        }
        v18 = NULL;
    } else {
        v18 = (struct s_140ff0c60_32 *)sub_140ff0b60(this, a2);
        if (v18 == NULL) {
            return NULL;
        }
        v17 = NULL;
    }
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        shadow_0 = 1;
        v23 = v19 == 0;
        if (v23) {
            if ((this->f0x12d_8 & 7) != 1) {
                v20 = (uint16_t)sub_140ff2240(this, v17, &shadow_0, 0);
                v24 = shadow_0;
            } else if (v18->f0x8_8 == 0) {
                v25 = v18->f0xa_16;
                if (v25 != 0) {
                    v26 = v25 - 1;
                    v18->f0xa_16 = v26;
                    v24 = 1;
                    v20 = v26;
                } else {
                    v18->f0x8_8 = 1;
                    v18->f0xa_16 = 1;
                    v24 = 1;
                    v20 = 1;
                }
            } else {
                v27 = (struct class_141f1f390 *)this->f0xf8_64;
                v28 = v27->vt->vf3__purecall(v27) /* likely */;
                v29 = v18->f0xa_16;
                if ((uint32_t)((int32_t)v29 + 1) != (uint32_t)v28) {
                    v30 = v29 + 1;
                    v18->f0xa_16 = v30;
                    v24 = 1;
                    v20 = v30;
                } else if ((this->f0x12d_8 & 0x20) == 0) {
                    v18->f0xa_16 = 0;
                    v24 = 1;
                    v20 = 0;
                } else {
                    v31 = v29 - 1;
                    v18->f0x8_8 = 0;
                    v18->f0xa_16 = v31;
                    v24 = 1;
                    v20 = v31;
                }
            }
        } else {
            v32 = v20 + 1;
            v33 = v32 < local_48 ? v32 : 0;
            v34 = (uint8_t)sub_140fefee0(this, v17, v33);
            if (v34 == 0) {
                v24 = v34;
                v20 = v33;
            } else {
                sub_140ff31b0(this, v17, v33);
                v24 = v34;
                v20 = v33;
            }
        }
        if (v24 == 0) {
            if (v23) {
                return (void *)v22;
            }
        } else {
            v35 = (struct class_141f1f390 *)this->f0xf8_64;
            v36 = (uint32_t)v35->vt->vf4__purecall(v35, v20) /* likely */;
            *(uint32_u *)shadow_3 = v36;
            v37 = *(ptr_u *)&g_142517bf8;
            for (;;) {
                v38 = v37->f0x0_32;
                if (v38 < 0) {
                    v39 = (void *)v37 + 8;
                    EnterCriticalSection(v39) /* likely */;
                    if ((int32_t)v37->f0x0_32 < 0) break;
                    LeaveCriticalSection(v39) /* likely */;
                } else {
                    v40 = v37->f0x0_32;
                    v37->f0x0_32 = (uint32_t)v38 == v40 ? (uint32_t)(v38 + 1) : v40;
                    if ((uint32_t)v38 == v40) break;
                }
            }
            v41 = v37->f0x48_32;
            if (v41 == 0) {
                v42 = NULL;
            } else {
                v42 = *(ptr_u *)(v37->f0x40_64 + ((uint64_t)(v36 % v41) << 3));
                if (v42 != NULL) {
                    while (v42->f0x10_32 != v36) {
                        v42 = (struct s_140ff0c60_34 *)v42->f0x8_64;
                        if (v42 == NULL) goto L_b31;
                    }
                }
            L_b31:
                if (v42 != NULL) {
                    v42->f0x14_32 = v42->f0x14_32 + 1;
                }
            }
            v43 = v37->f0x0_32;
            if (v43 < 0) {
                LeaveCriticalSection((void *)v37 + 8) /* likely */;
            } else {
                v44 = (uint32_t)v43;
                for (;;) {
                    v45 = v44 - 1;
                    v46 = v37->f0x0_32;
                    v47 = (uint32_t)v44 == v46;
                    v37->f0x0_32 = v47 ? v45 : v46;
                    if (v47) break;
                    v48 = v37->f0x0_32;
                    if (v48 <= -1) {
                        LeaveCriticalSection((void *)v37 + 8) /* likely */;
                        goto L_b42;
                    }
                    v44 = (uint32_t)v48;
                }
                if (v45 == 0 && (int32_t)v37->f0x30_32 >= 1) {
                    SetEvent(v37->f0x38_64) /* likely */;
                }
            }
        L_b42:
            v22 = v42 == NULL ? 0 : (uint64_t)v42 - 16;
            if (v22 != 0) {
                if ((uint8_t)VCALL(v22, 16)(v22) /* likely */ != 0) {
                    *(uint16_u *)shadow_2 = v20;
                    return (void *)v22;
                }
                v49 = (void *)(v22 + 16);
                v50 = (void *)(v22 + 36);
                v51 = *(uint32_u *)v50;
                *(uint32_u *)v50 = v51 - 1;
                if (v51 == 1) {
                    VCALL(v49, 3)(v49) /* likely */;
                }
                v22 = 0;
            }
            v17 = (struct s_140ff2240_1 *)local_40;
        }
        if (v21 == 0 && (this->f0x12d_8 & 7) == 0) {
            v19 = (this->f0x12c_8 & 0x30) != 16 ? 1 : (uint32_t)v19;
        }
        v52 = v21 + 1;
        v21 = v52;
    } while (v21 < local_48);
    return (void *)v22;
}
