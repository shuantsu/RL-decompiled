/* sub_141007f00 @ 0x141007f00
 * 1044 bytes, 78 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007f1c (indirect)
 *   0x141007f44 (indirect)
 *   0x141007fd7 EnterCriticalSection (import)
 *   0x141007fe8 LeaveCriticalSection (import)
 *   0x141008019 LeaveCriticalSection (import)
 *   0x14100803c (indirect)
 *   0x141008055 (indirect)
 *   0x1410080ea SetEvent (import)
 *   0x141008103 EnterCriticalSection (import)
 *   0x141008113 LeaveCriticalSection (import)
 *   0x141008143 LeaveCriticalSection (import)
 *   0x141008162 (indirect)
 *   0x14100817c (indirect)
 *   0x1410081c7 SetEvent (import)
 *   0x1410081e9 (indirect)
 *   0x141008224 (indirect)
 *   0x141008276 (indirect)
 *   0x14100828c sub_1410083a0
 *   0x1410082a4 (indirect)
 *   0x1410082bd (indirect)
 *   0x1410082d8 (indirect)
 *   0x1410082eb sub_141000f20
 * structure: 44 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i64@rax sub_141007f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141007f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_0) == 206, "");

struct s_141007f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_32) == 164, "");

struct s_141007f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141007f00_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_33) == 24, "");

struct s_141007f00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_34) == 40, "");

struct s_141007f00_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_35) == 76, "");

struct s_141007f00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141007f00_36 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_36) == 24, "");

struct s_141007f00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007f00_37) == 40, "");

// 0x141007f00 sub_141007f00 (1044 bytes)
// likely: the result (heuristic)
uint64_t sub_141007f00(struct s_141007f00_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v13, v31, v41, v43;
    void *v2, *v7, *v21, *v25, *v39, *v46;
    uint32_t v3, v4, v8, v9, v14, v15, v19, v20, v22, v26, v27, v32, v33, v37, v38, v50, v51, v52, v53,
        v54;
    struct s_141007f00_32 *v5;
    int32_t v6, v12, v17, v24, v30, v35;
    struct s_141007f00_33 *v10;
    struct s_141007f00_34 *v11, *v18;
    bool v16, v34;
    struct s_141007f00_35 *v23;
    struct s_141007f00_36 *v28;
    struct s_141007f00_37 *v29, *v36;
    uint8_t v40, v42, v44, v45, v47, v48, v49;

    v1 = VCALL(a1, 63)(a1) /* likely */;
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (a4 != 0) {
        return v1;
    }
    v1 = VCALL(a1, 64)(a1, a2, a3) /* likely */;
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(ptr_u *)a2;
    v3 = *(uint32_u *)v2;
    *(ptr_u *)a2 = v2 + 4;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v6 = v5->f0x58_32;
            if (v6 < 0) {
                v7 = (void *)v5 + 96;
                EnterCriticalSection(v7) /* likely */;
                if ((int32_t)v5->f0x58_32 < 0) break;
                LeaveCriticalSection(v7) /* likely */;
            } else {
                v8 = v5->f0x58_32;
                v5->f0x58_32 = (uint32_t)v6 == v8 ? (uint32_t)(v6 + 1) : v8;
                if ((uint32_t)v6 == v8) break;
            }
        }
        v9 = v5->f0xa0_32;
        if (v9 == 0) {
            v10 = NULL;
            v11 = NULL;
        } else {
            v10 = *(ptr_u *)(v5->f0x98_64 + ((uint64_t)(v3 % v9) << 3));
            if (v10 != NULL) {
                while (v10->f0x10_32 != v3) {
                    v10 = (struct s_141007f00_33 *)v10->f0x8_64;
                    if (v10 == NULL) goto L_b12;
                }
            }
        L_b12:
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v10->f0x14_32 = v10->f0x14_32 + 1;
                v11 = NULL;
            }
        }
        v12 = v5->f0x58_32;
        if (v12 < 0) {
            LeaveCriticalSection((void *)v5 + 96) /* likely */;
        } else {
            v13 = (uint32_t)v12;
            for (;;) {
                v14 = v13 - 1;
                v15 = v5->f0x58_32;
                v16 = (uint32_t)v13 == v15;
                v5->f0x58_32 = v16 ? v14 : v15;
                if (v16) break;
                v17 = v5->f0x58_32;
                if (v17 <= -1) {
                    LeaveCriticalSection((void *)v5 + 96) /* likely */;
                    goto L_b23;
                }
                v13 = (uint32_t)v17;
            }
            if (v14 == 0 && (int32_t)v5->f0x88_32 >= 1) {
                SetEvent(v5->f0x90_64) /* likely */;
            }
        }
    L_b23:
        v18 = (struct s_141007f00_34 *)(v10 == NULL ? (uint64_t)v11 : (uint64_t)v10 - 16);
        if (v18 == NULL) {
            v4 = 92;
            return v4;
        }
        v19 = (uint32_t)VCALL(v18, 7)(v18, a1) /* likely */;
        v20 = v18->f0x24_32;
        v18->f0x24_32 = v20 - 1;
        if (v20 == 1) {
            VCALL(&v18->f0x10_64, 3)((void *)v18 + 16) /* likely */;
        }
        if (v19 != 1) {
            v4 = v19;
            return v4;
        }
        v4 = v19;
    }
    v21 = *(ptr_u *)a2;
    v22 = *(uint32_u *)v21;
    *(ptr_u *)a2 = v21 + 4;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v24 = v23->f0x0_32;
            if (v24 < 0) {
                v25 = (void *)v23 + 8;
                EnterCriticalSection(v25) /* likely */;
                if ((int32_t)v23->f0x0_32 < 0) break;
                LeaveCriticalSection(v25) /* likely */;
            } else {
                v26 = v23->f0x0_32;
                v23->f0x0_32 = (uint32_t)v24 == v26 ? (uint32_t)(v24 + 1) : v26;
                if ((uint32_t)v24 == v26) break;
            }
        }
        v27 = v23->f0x48_32;
        if (v27 == 0) {
            v28 = NULL;
            v29 = NULL;
        } else {
            v28 = *(ptr_u *)(v23->f0x40_64 + ((uint64_t)(v22 % v27) << 3));
            if (v28 != NULL) {
                while (v28->f0x10_32 != v22) {
                    v28 = (struct s_141007f00_36 *)v28->f0x8_64;
                    if (v28 == NULL) goto L_b37;
                }
            }
        L_b37:
            if (v28 == NULL) {
                v29 = NULL;
            } else {
                v28->f0x14_32 = v28->f0x14_32 + 1;
                v29 = NULL;
            }
        }
        v30 = v23->f0x0_32;
        if (v30 < 0) {
            LeaveCriticalSection((void *)v23 + 8) /* likely */;
        } else {
            v31 = (uint32_t)v30;
            for (;;) {
                v32 = v31 - 1;
                v33 = v23->f0x0_32;
                v34 = (uint32_t)v31 == v33;
                v23->f0x0_32 = v34 ? v32 : v33;
                if (v34) break;
                v35 = v23->f0x0_32;
                if (v35 <= -1) {
                    LeaveCriticalSection((void *)v23 + 8) /* likely */;
                    goto L_b52;
                }
                v31 = (uint32_t)v35;
            }
            if (v32 == 0 && (int32_t)v23->f0x30_32 >= 1) {
                SetEvent(v23->f0x38_64) /* likely */;
            }
        }
    L_b52:
        v36 = (struct s_141007f00_37 *)(v28 == NULL ? (uint64_t)v29 : (uint64_t)v28 - 16);
        if (v36 != NULL) {
            v37 = (uint32_t)VCALL(v36, 7)(v36, a1) /* likely */;
            v38 = v36->f0x24_32;
            v36->f0x24_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(&v36->f0x10_64, 3)((void *)v36 + 16) /* likely */;
            }
            if (v37 != 1) {
                v4 = v37;
                return v4;
            }
            v4 = v37;
        }
    }
    v39 = *(ptr_u *)a2;
    v40 = *(uint8_t *)v39;
    *(ptr_u *)a2 = v39 + 1;
    v41 = a1->f0x90_64;
    v42 = v40 & 1;
    if ((((uint8_t)v41 >> 6) & 1) != v42) {
        if (v42 == 0) {
            v43 = v41 & 0xffffffffffffffbf;
        } else {
            v43 = v41 | 0x40;
        }
        a1->f0x90_64 = v43;
        VCALL(a1, 48)(a1, 0, 0) /* likely */;
    }
    v44 = a1->f0xcc_8;
    v45 = v40 >> 1;
    if ((((v44 >> 4) ^ v45) & 1) != 0) {
        v46 = (void *)a1->f0x0_64;
        a1->f0xcc_8 = (((v45 << 4) ^ v44) & 0x10) ^ v44;
        VTCALL(v46, 48)(a1, 0, 0) /* likely */;
    }
    v47 = a1->f0xcd_8;
    v48 = v40 << 2;
    v49 = ((v48 ^ v47) & 0x10) ^ v47;
    a1->f0xcd_8 = (((((v49 ^ v48) & 0x20) ^ v49) & 0x3f) ^ (v48 & 0x40)) | ((v40 & 0xe0) << 2);
    if (v4 == 1) {
        v50 = (uint32_t)VCALL(a1, 62)(a1, a2, a3) /* likely */;
        if (v50 != 1) {
            v4 = v50;
            return v4;
        }
        v51 = (uint32_t)sub_1410083a0(a1, a2);
        if (v51 != 1) {
            v4 = v51;
            return v4;
        }
        v52 = (uint32_t)VCALL(a1, 65)(a1, a2, a3) /* likely */;
        if (v52 != 1) {
            v4 = v52;
        } else {
            v53 = (uint32_t)VCALL(a1, 66)(a1, a2, a3) /* likely */;
            if (v53 != 1) {
                v4 = v53;
            } else {
                v54 = (uint32_t)VCALL(&a1->f0x28_64, 15)((void *)a1 + 40, a2, a3) /* likely */;
                if (v54 != 1) {
                    v4 = v54;
                } else {
                    v4 = (uint32_t)sub_141000f20(a2, a3, a1);
                }
            }
        }
    }
    return v4;
}
