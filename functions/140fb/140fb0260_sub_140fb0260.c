/* sub_140fb0260 @ 0x140fb0260
 * 678 bytes, 60 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0296 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0331 sub_14101dfb0
 *   0x140fb033e void AK::MemoryMgr::Free(int, void*)
 *   0x140fb0359 void AK::MemoryMgr::Free(int, void*)
 *   0x140fb03f2 sub_14101dfb0
 *   0x140fb03ff void AK::MemoryMgr::Free(int, void*)
 *   0x140fb041b void AK::MemoryMgr::Free(int, void*)
 *   0x140fb04b2 sub_14101dfb0
 *   0x140fb04bf void AK::MemoryMgr::Free(int, void*)
 *   0x140fb04ef void AK::MemoryMgr::Free(int, void*)
 * structure: 35 ifs, 0 switches, 10 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fb0260(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb0260_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0260_0) == 68, "");

struct s_140fb0260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0260_32) == 16, "");

struct s_140fb0260_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0260_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0260_33) == 8, "");

struct s_140fb0260_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0260_34) == 8, "");

struct s_140fb0260_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fb0260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0260_35) == 8, "");

// 0x140fb0260 sub_140fb0260 (678 bytes)
// likely: that there is no result (heuristic)
void sub_140fb0260(struct s_140fb0260_0 *a1)
{
    struct s_140fb0260_32 *v1;
    uint64_t v2, v10, v23, v36;
    uint32_t v3, v6, v7, v8, v11, v13, v14, v15, v16, v19, v20, v21, v24, v26, v27, v28, v29, v32, v33,
        v34, v37, v39, v40, v41;
    void *v4, *v17, *v30;
    struct s_140fb0260_33 *v5, *v9, *v12;
    struct s_140fb0260_34 *v18, *v22, *v25;
    struct s_140fb0260_35 *v31, *v35, *v38;

    v1 = (void *)a1 + 80;
    v2 = 10;
    do {
        if (v1->f0x0_64 != 0) {
            v1->f0x8_32 = 0;
            AK__MemoryMgr__Free(0) /* likely */;
            v1->f0x0_64 = 0;
            v1->f0xc_32 = 0;
        }
        v1 = (void *)v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x0_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = 0;
        } else {
            v7 = 0;
            for (;;) {
                v8 = v7 + 1;
                if (v8 >= v3) break;
                v5 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3));
                if (v5 != NULL) {
                    v6 = v8;
                    goto L_b12;
                }
                v7 = v8;
            }
            if (v5 == NULL) goto L_b20;
            v6 = v8;
        }
        do {
        L_b12:
            v9 = (struct s_140fb0260_33 *)v5->f0x0_64;
            v10 = v6;
            if (v9 != NULL) {
                v11 = v10;
                v12 = v9;
            } else {
                v13 = a1->f0x8_32;
                v14 = v10;
                v12 = v9;
                for (;;) {
                    v15 = v14 + 1;
                    if (v15 >= v13) {
                        v11 = v15;
                        break;
                    }
                    v12 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v15 << 3));
                    if (v12 != NULL) {
                        v11 = v15;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(ptr_u *)(a1->f0x0_64 + (v10 << 3)) = v9;
            a1->f0x10_32 = a1->f0x10_32 - 1;
            if (v5 != NULL) {
                sub_14101dfb0(v5);
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v5 = v12;
            v6 = v11;
        } while (v5 != NULL);
    }
L_b20:
    if (a1->f0x0_64 != 0) {
        a1->f0x8_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x0_64 = 0;
        a1->f0xc_32 = 0;
    }
    v16 = a1->f0x20_32;
    if (v16 != 0) {
        v17 = (void *)a1->f0x18_64;
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            v19 = 0;
        } else {
            v20 = 0;
            for (;;) {
                v21 = v20 + 1;
                if (v21 >= v16) break;
                v18 = *(ptr_u *)(v17 + ((uint64_t)v21 << 3));
                if (v18 != NULL) {
                    v19 = v21;
                    goto L_b30;
                }
                v20 = v21;
            }
            if (v18 == NULL) goto L_b38;
            v19 = v21;
        }
        do {
        L_b30:
            v22 = (struct s_140fb0260_34 *)v18->f0x0_64;
            v23 = v19;
            if (v22 != NULL) {
                v24 = v23;
                v25 = v22;
            } else {
                v26 = a1->f0x20_32;
                v27 = v23;
                v25 = v22;
                for (;;) {
                    v28 = v27 + 1;
                    if (v28 >= v26) {
                        v24 = v28;
                        break;
                    }
                    v25 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)v28 << 3));
                    if (v25 != NULL) {
                        v24 = v28;
                        break;
                    }
                    v27 = v28;
                }
            }
            *(ptr_u *)(a1->f0x18_64 + (v23 << 3)) = v22;
            a1->f0x28_32 = a1->f0x28_32 - 1;
            if (v18 != NULL) {
                sub_14101dfb0(v18);
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v18 = v25;
            v19 = v24;
        } while (v18 != NULL);
    }
L_b38:
    if (a1->f0x18_64 != 0) {
        a1->f0x20_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x24_32 = 0;
    }
    v29 = a1->f0x38_32;
    if (v29 != 0) {
        v30 = (void *)a1->f0x30_64;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            v32 = 0;
        } else {
            v33 = 0;
            for (;;) {
                v34 = v33 + 1;
                if (v34 >= v29) break;
                v31 = *(ptr_u *)(v30 + ((uint64_t)v34 << 3));
                if (v31 != NULL) {
                    v32 = v34;
                    goto L_b47;
                }
                v33 = v34;
            }
            if (v31 == NULL) goto L_b55;
            v32 = v34;
        }
        do {
        L_b47:
            v35 = (struct s_140fb0260_35 *)v31->f0x0_64;
            v36 = v32;
            if (v35 != NULL) {
                v37 = v36;
                v38 = v35;
            } else {
                v39 = a1->f0x38_32;
                v40 = v36;
                v38 = v35;
                for (;;) {
                    v41 = v40 + 1;
                    if (v41 >= v39) {
                        v37 = v41;
                        break;
                    }
                    v38 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)v41 << 3));
                    if (v38 != NULL) {
                        v37 = v41;
                        break;
                    }
                    v40 = v41;
                }
            }
            *(ptr_u *)(a1->f0x30_64 + (v36 << 3)) = v35;
            a1->f0x40_32 = a1->f0x40_32 - 1;
            if (v31 != NULL) {
                sub_14101dfb0(v31);
                AK__MemoryMgr__Free(16) /* likely */;
            }
            v31 = v38;
            v32 = v37;
        } while (v31 != NULL);
    }
L_b55:
    if (a1->f0x30_64 != 0) {
        a1->f0x38_32 = 0;
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x30_64 = 0;
        a1->f0x3c_32 = 0;
    }
    return;
}
