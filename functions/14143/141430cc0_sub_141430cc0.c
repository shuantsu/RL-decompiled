/* sub_141430cc0 @ 0x141430cc0
 * 1269 bytes, 44 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141430cd8 sub_1414303c0
 *   0x141430dcf sub_141432220
 *   0x141430de7 (indirect)
 *   0x141430dfe (indirect)
 *   0x141430eca sub_141432220
 *   0x141430ee2 (indirect)
 *   0x141430ef9 (indirect)
 *   0x141430f48 sub_141431f90
 *   0x141431014 sub_141432220
 *   0x141431095 sub_141431f90
 *   0x141431161 sub_141432220
 *   0x141431176 (indirect)
 *   0x14143118d (indirect)
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141430cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414300c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141430cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430cc0_0) == 85, "");

struct s_141430cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141430cc0_32) == 12, "");

// 0x141430cc0 sub_141430cc0 (1269 bytes)
// likely: that there is no result (heuristic)
void sub_141430cc0(struct s_141430cc0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v6, v7, v8, v9, v10, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v26, v27,
        v28, v31, v33, v34, v35, v36, v37, v38, v41, v42, v44, v45, v46, v47, v48, v49;
    struct s_141430cc0_32 *v2;
    bool v5, v22, v32, v43;
    void *v11, *v12, *v15, *v18, *v29, *v30, *v39, *v40, *v50, *v51;

    if (a1->f0x54_8 == 0) {
        a1->f0x54_8 = (uint8_t)sub_1414303c0((void *)a1 + 16);
    }
    v1 = a1->f0x18_64;
    if (v1 < 2) {
        a1->f0x18_64 = 0;
        a1->f0x54_8 = 0;
        return;
    }
    if (a1->f0x54_8 == 0) {
        v2 = *(ptr_u *)a1->f0x30_64;
        sub_141431f90(a1, a2, v2, (void *)v2 + 12, v2->f0x8_32, a1->f0x40_32);
        if (a1->f0x18_64 >= 3) {
            v3 = 1;
            v4 = 2;
            do {
                v5 = v3 != 0;
                if (v5) {
                    v6 = v3;
                } else {
                    v6 = a1->f0x18_64;
                }
                v7 = v6 - 1;
                v8 = a1->f0x18_64;
                if (v4 < v8) {
                    v9 = v4;
                } else {
                    v9 = v4 - v8;
                }
                if (v5) {
                    v8 = v3;
                }
                v10 = v8 - 1;
                v11 = (void *)(*(uint64_u *)(a1->f0x30_64 + (v3 >> 4 << 3)) + (uint64_t)((uint32_t)v3 & 0xf) * 12);
                v12 = (void *)a1->f0x30_64;
                sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v10 >> 4 << 3)) + (uint64_t)((uint32_t)v10 & 0xf) * 12, v11, *(uint64_u *)(v12 + (v9 >> 4 << 3)) + (uint64_t)((uint32_t)v9 & 0xf) * 12, *(uint32_u *)(*(uint64_u *)(v12 + (v7 >> 4 << 3)) + (uint64_t)((uint32_t)v7 & 0xf) * 12 + 8), *(uint32_u *)(v11 + 8));
                v13 = v4 + 1;
                v3 = v4;
                v4 = v13;
            } while (v4 < a1->f0x18_64);
        }
        v14 = a1->f0x18_64;
        v15 = (void *)a1->f0x30_64;
        v16 = v14 - 2;
        v17 = v14 - 1;
        v18 = v15 + (v16 >> 4 << 3);
        v19 = (uint64_t)((uint32_t)v16 & 0xf) * 12;
        sub_141431f90(a1, a2, *(uint64_u *)(v15 + (v17 >> 4 << 3)) + (uint64_t)((uint32_t)v17 & 0xf) * 12, *(uint64_u *)v18 + v19, *(uint32_u *)(*(uint64_u *)v18 + v19 + 8), a1->f0x44_32);
        v20 = a1->f0x18_64;
        if (v20 != 2) {
            v21 = v20 - 2;
            do {
                v22 = v21 != 0;
                if (v22) {
                    v23 = v21;
                } else {
                    v23 = a1->f0x18_64;
                }
                v24 = v23 - 1;
                if (v22) {
                    v25 = v21;
                } else {
                    v25 = a1->f0x18_64;
                }
                v26 = v25 - 1;
                v27 = a1->f0x18_64;
                v28 = v21 + 1;
                if (v28 >= v27) {
                    v28 = v28 - v27;
                }
                v29 = (void *)a1->f0x30_64;
                v30 = (void *)(*(uint64_u *)(v29 + (v21 >> 4 << 3)) + (uint64_t)((uint32_t)v21 & 0xf) * 12);
                sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v28 >> 4 << 3)) + (uint64_t)((uint32_t)v28 & 0xf) * 12, v30, *(uint64_u *)(v29 + (v26 >> 4 << 3)) + (uint64_t)((uint32_t)v26 & 0xf) * 12, *(uint32_u *)(v30 + 8), *(uint32_u *)(*(uint64_u *)(v29 + (v24 >> 4 << 3)) + (uint64_t)((uint32_t)v24 & 0xf) * 12 + 8));
                v21 = v21 - 1;
            } while (v21 != 0);
        }
        VCALL(a2, 5)(a2) /* likely */;
        VCALL(a2, 6)(a2, 0, 1, 0, 0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x54_8 = 0;
    } else {
        if (v1 != 0) {
            v31 = 0;
            do {
                v32 = v31 != 0;
                if (v32) {
                    v33 = v31;
                } else {
                    v33 = a1->f0x18_64;
                }
                v34 = v31 + 1;
                v35 = v33 - 1;
                v36 = a1->f0x18_64;
                if (v34 < v36) {
                    v37 = v34;
                } else {
                    v37 = v34 - v36;
                }
                if (v32) {
                    v36 = v31;
                }
                v38 = v36 - 1;
                v39 = (void *)(*(uint64_u *)(a1->f0x30_64 + (v31 >> 4 << 3)) + (uint64_t)((uint32_t)v31 & 0xf) * 12);
                v40 = (void *)a1->f0x30_64;
                sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v38 >> 4 << 3)) + (uint64_t)((uint32_t)v38 & 0xf) * 12, v39, *(uint64_u *)(v40 + (v37 >> 4 << 3)) + (uint64_t)((uint32_t)v37 & 0xf) * 12, *(uint32_u *)(*(uint64_u *)(v40 + (v35 >> 4 << 3)) + (uint64_t)((uint32_t)v35 & 0xf) * 12 + 8), *(uint32_u *)(v39 + 8));
                v31 = v34;
            } while (v31 < a1->f0x18_64);
        }
        VCALL(a2, 5)(a2) /* likely */;
        VCALL(a2, 6)(a2, 0, 1, 0, 0) /* likely */;
        v41 = a1->f0x18_64;
        v42 = v41 - 1;
        while (v41 != 0) {
            v43 = v42 != 0;
            if (v43) {
                v44 = v42;
            } else {
                v44 = a1->f0x18_64;
            }
            v45 = v44 - 1;
            if (v43) {
                v46 = v42;
            } else {
                v46 = a1->f0x18_64;
            }
            v47 = v46 - 1;
            v48 = a1->f0x18_64;
            if (v41 < v48) {
                v49 = v41;
            } else {
                v49 = v41 - v48;
            }
            v50 = (void *)a1->f0x30_64;
            v51 = (void *)(*(uint64_u *)(v50 + (v42 >> 4 << 3)) + (uint64_t)((uint32_t)v42 & 0xf) * 12);
            sub_141432220(a1, a2, *(uint64_u *)(a1->f0x30_64 + (v49 >> 4 << 3)) + (uint64_t)((uint32_t)v49 & 0xf) * 12, v51, *(uint64_u *)(v50 + (v47 >> 4 << 3)) + (uint64_t)((uint32_t)v47 & 0xf) * 12, *(uint32_u *)(v51 + 8), *(uint32_u *)(*(uint64_u *)(v50 + (v45 >> 4 << 3)) + (uint64_t)((uint32_t)v45 & 0xf) * 12 + 8));
            v42 = v42 - 1;
            v41 = v41 - 1;
        }
        VCALL(a2, 5)(a2) /* likely */;
        VCALL(a2, 6)(a2, 0, 1, 0, 0) /* likely */;
        a1->f0x18_64 = 0;
        a1->f0x54_8 = 0;
    }
    return;
}
