/* sub_1413ef5c0 @ 0x1413ef5c0
 * 674 bytes, 48 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ef616 sub_1413f2c00
 *   0x1413ef67d (indirect)
 *   0x1413ef691 (indirect)
 *   0x1413ef721 (indirect)
 *   0x1413ef735 (indirect)
 *   0x1413ef759 (indirect)
 *   0x1413ef76d (indirect)
 *   0x1413ef7f8 (indirect)
 *   0x1413ef80c (indirect)
 *   0x1413ef82b (indirect)
 *   0x1413ef83f (indirect)
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413ef5c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ef5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef5c0_32) == 16, "");

struct s_1413ef5c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef5c0_33) == 16, "");

struct s_1413ef5c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef5c0_34) == 16, "");

struct s_1413ef5c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ef5c0_35) == 16, "");

// 0x1413ef5c0 sub_1413ef5c0 (674 bytes)
// likely: the result (heuristic)
uint64_t sub_1413ef5c0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    struct s_1413ef5c0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v11, v12, v13;
    void *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v21, *v24, *v25, *v27, *v28, *v29, *v30, *v33, *v36,
        *v37, *v39, *v40, *v44, *v45;
    struct s_1413ef5c0_33 *v19, *v31, *v41;
    bool v20, v32, v42;
    struct s_1413ef5c0_35 *v22;
    uint32_t v23, v26, v35, v38, v43;
    struct s_1413ef5c0_34 *v34;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_1413f2c00(a1, a2, v3);
            v2 = __clobbered_r8;
        }
    } else {
        v4 = 8;
        sub_1413f2c00(a1, a2, v4);
        v2 = __clobbered_r8;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = v6 * 3;
    v9 = (void *)v7 + v6 * 24;
    v10 = v9 + 16;
    v11 = *(uint64_u *)v10;
    if (v11 != -2) {
        v12 = v7->f0x8_64;
        v13 = v6;
        do {
            v13 = (v13 + 1) & v12;
        } while (*(uint64_u *)((void *)v7 + v13 * 24 + 16) != -2);
        v14 = (void *)v7 + ((v13 + ((v13 + 1) << 1)) << 3);
        v15 = v9 + 24;
        v8 = *(uint64_u *)v15;
        if (v8 != v6) {
            v16 = (void *)v7 + ((v8 + ((v8 + 1) << 1)) << 3);
            while (*(uint64_u *)v16 != v6) {
                v8 = *(uint64_u *)v16;
                v16 = (void *)v7 + ((v8 + ((v8 + 1) << 1)) << 3);
            }
            if (v14 != NULL) {
                *(uint64_u *)v14 = v11;
                *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
                v17 = v9 + 32;
                v18 = *(ptr_u *)v17;
                if (v18 != NULL) {
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                }
                v8 = *(uint64_u *)v17;
                *(uint64_u *)(v14 + 16) = v8;
            }
            *(uint64_u *)v16 = v13;
            v19 = *(ptr_u *)a3;
            v20 = v19 == NULL;
            if (!v20) {
                v19->f0x0_32 = v19->f0x0_32 + 1;
                if (!v20) {
                    v19->f0x0_32 = v19->f0x0_32 + 1;
                }
            }
            v21 = v9 + 32;
            v22 = *(ptr_u *)v21;
            if (v22 != NULL) {
                v23 = v22->f0x0_32;
                v22->f0x0_32 = v23 - 1;
                if (v23 == 1) {
                    v24 = *(ptr_u *)&g_14251f348;
                    VCALL(v24, 12)(v24, v22->f0x8_64, v14, v11) /* likely */;
                    v22->f0x8_64 = 0;
                    v25 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v25, 12)(v25, v22) /* likely */;
                }
            }
            *(ptr_u *)v21 = v19;
            if (!v20) {
                v26 = v19->f0x0_32;
                v19->f0x0_32 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)&g_14251f348;
                    VCALL(v27, 12)(v27, v19->f0x8_64) /* likely */;
                    v19->f0x8_64 = 0;
                    v28 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v28, 12)(v28, v19) /* likely */;
                }
            }
            *(uint64_u *)v10 = 0xffffffffffffffff;
        } else {
            if (v14 != NULL) {
                *(uint64_u *)v14 = v11;
                *(uint64_u *)(v14 + 8) = *(uint64_u *)v15;
                v29 = v9 + 32;
                v30 = *(ptr_u *)v29;
                if (v30 != NULL) {
                    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
                }
                v8 = *(uint64_u *)v29;
                *(uint64_u *)(v14 + 16) = v8;
            }
            v31 = *(ptr_u *)a3;
            v32 = v31 == NULL;
            if (!v32) {
                v31->f0x0_32 = v31->f0x0_32 + 1;
                if (!v32) {
                    v31->f0x0_32 = v31->f0x0_32 + 1;
                }
            }
            v33 = v9 + 32;
            v34 = *(ptr_u *)v33;
            if (v34 != NULL) {
                v35 = v34->f0x0_32;
                v34->f0x0_32 = v35 - 1;
                if (v35 == 1) {
                    v36 = *(ptr_u *)&g_14251f348;
                    VCALL(v36, 12)(v36, v34->f0x8_64, v14, v11) /* likely */;
                    v34->f0x8_64 = 0;
                    v37 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v37, 12)(v37, v34) /* likely */;
                }
            }
            *(ptr_u *)v33 = v31;
            if (!v32) {
                v38 = v31->f0x0_32;
                v31->f0x0_32 = v38 - 1;
                if (v38 == 1) {
                    v39 = *(ptr_u *)&g_14251f348;
                    VCALL(v39, 12)(v39, v31->f0x8_64) /* likely */;
                    v31->f0x8_64 = 0;
                    v40 = *(ptr_u *)&g_14251f348;
                    v8 = VCALL(v40, 12)(v40, v31) /* likely */;
                }
            }
            *(uint64_u *)v10 = v13;
        }
    } else {
        v41 = *(ptr_u *)a3;
        v42 = v41 == NULL;
        if (!v42) {
            v41->f0x0_32 = v41->f0x0_32 + 1;
        }
        *(uint64_u *)v10 = 0xffffffffffffffff;
        if (!v42) {
            v41->f0x0_32 = v41->f0x0_32 + 1;
        }
        *(ptr_u *)(v9 + 32) = v41;
        if (!v42) {
            v43 = v41->f0x0_32;
            v41->f0x0_32 = v43 - 1;
            if (v43 == 1) {
                v44 = *(ptr_u *)&g_14251f348;
                VCALL(v44, 12)(v44, v41->f0x8_64, v2, v11) /* likely */;
                v41->f0x8_64 = 0;
                v45 = *(ptr_u *)&g_14251f348;
                v8 = VCALL(v45, 12)(v45, v41) /* likely */;
            }
        }
    }
    *(uint64_u *)(v9 + 24) = v6;
    return v8;
}
