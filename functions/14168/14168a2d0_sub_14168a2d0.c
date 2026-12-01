/* sub_14168a2d0 @ 0x14168a2d0
 * 803 bytes, 47 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a302 (indirect)
 *   0x14168a30c (indirect)
 *   0x14168a33c (indirect)
 *   0x14168a372 (indirect)
 *   0x14168a3b0 (indirect)
 *   0x14168a3e4 (indirect)
 *   0x14168a418 (indirect)
 *   0x14168a43b (indirect)
 *   0x14168a48f (indirect)
 *   0x14168a4d2 (indirect)
 *   0x14168a4f9 (indirect)
 *   0x14168a51d (indirect)
 *   0x14168a541 (indirect)
 *   0x14168a5b0 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14168a2d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168a2d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[96];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[128];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[1];
    uint8_t f0x129_8;
    uint8_t _pad_0x12a[110];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[88];
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint8_t _pad_0x204[60];
    uint64_t f0x240_64; /* struct s_14168a2d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2d0_0) == 584, "");

struct s_14168a2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a2d0_32) == 32, "");

// 0x14168a2d0 sub_14168a2d0 (803 bytes)
// likely: the result (heuristic)
uint64_t sub_14168a2d0(struct s_14168a2d0_0 *a1)
{
    void *v1, *v2, *v3, *v7, *v11, *v16, *v18, *v22, *v26, *v29, *v30, *v31, *v32, *v34, *v38;
    uint64_t v4, v5, v8, v9, v12, v13, v15, v20, v23, v33, v35;
    uint32_t v6, v10, v36, v37;
    uint8_t v14, v21, v24;
    bool v17;
    int64_t v19;
    int32_t v25, v27, v28;
    struct s_14168a2d0_32 *v39;

    v1 = (void *)a1->f0x28_64;
    v2 = *(ptr_u *)v1;
    v3 = v1 + 8;
    v4 = *(uint64_u *)v3;
    if (*(uint8_t *)(a1->f0x240_64 + 25) == 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 64;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (v4 == 0) {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v2 = *(ptr_u *)v1;
        v4 = *(uint64_u *)v3;
    }
    v6 = (uint32_t)*(uint8_t *)v2 << 8;
    if (v4 != 1) {
        v7 = v2 + 1;
        v8 = v4 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return v9;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v3;
    }
    v10 = *(uint8_t *)v7 + v6;
    if (v8 != 1) {
        v11 = v7 + 1;
        v12 = v8 - 1;
    } else {
        v13 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v13 == 0) {
            return v13;
        }
        v11 = *(ptr_u *)v1;
        v12 = *(uint64_u *)v3;
    }
    v14 = *(uint8_t *)v11;
    v15 = v12 - 1;
    v16 = v11 + 1;
    *(uint32_u *)(a1->f0x0_64 + 40) = 105;
    *(uint32_u *)(a1->f0x0_64 + 44) = v14;
    VCALL(a1, 1)(a1, 1) /* likely */;
    if (v10 != (uint32_t)(((uint64_t)v14 << 1) + 6) || v14 > 4 || (v14 == 0 && a1->f0x129_8 == v14)) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 12;
        VCALL(a1, 0)(a1) /* likely */;
    }
    a1->f0x198_32 = v14;
    v17 = v14 == 0;
    if (!v17) {
        v18 = (void *)a1 + 416;
        v19 = 0;
        do {
            if (v15 == 0) {
                v20 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v20 == 0) {
                    return (v20 & 0xffffffffffffff00) | 0;
                }
                v16 = *(ptr_u *)v1;
                v15 = *(uint64_u *)v3;
            }
            v21 = *(uint8_t *)v16;
            if (v15 != 1) {
                v22 = v16 + 1;
                v23 = v15 - 1;
            } else {
                v20 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v20 == 0) {
                    return (v20 & 0xffffffffffffff00) | 0;
                }
                v22 = *(ptr_u *)v1;
                v23 = *(uint64_u *)v3;
            }
            v24 = *(uint8_t *)v22;
            v15 = v23 - 1;
            v25 = a1->f0x38_32;
            v16 = v22 + 1;
            v26 = (void *)a1->f0x120_64;
            if (v25 >= 1) {
                v27 = 0;
                do {
                    if (v21 == *(uint32_u *)v26) goto continue_b30;
                    v28 = v27 + 1;
                    v26 = v26 + 96;
                    v27 = v28;
                } while (v27 < v25);
            }
            *(uint32_u *)(a1->f0x0_64 + 40) = 4;
            *(uint32_u *)(a1->f0x0_64 + 44) = v21;
            VCALL(a1, 0)(a1) /* likely */;
        continue_b30:
            *(ptr_u *)v18 = v26;
            v29 = v26 + 20;
            *(uint32_u *)v29 = (uint32_t)v24 >> 4;
            v30 = v26 + 24;
            *(uint32_u *)v30 = (uint32_t)v24 & 0xf;
            v31 = (void *)a1->f0x0_64;
            *(uint32_u *)(v31 + 44) = v21;
            *(uint32_u *)(v31 + 48) = *(uint32_u *)v29;
            *(uint32_u *)(v31 + 52) = *(uint32_u *)v30;
            *(uint32_u *)(a1->f0x0_64 + 40) = 106;
            VCALL(a1, 1)(a1, 1) /* likely */;
            v19 = v19 + 1;
            v18 = v18 + 8;
        } while (v19 < v14);
    }
    if (v15 == 0) {
        v20 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v20 == 0) {
            return (v20 & 0xffffffffffffff00) | 0;
        }
        v16 = *(ptr_u *)v1;
        v15 = *(uint64_u *)v3;
    }
    a1->f0x1f4_32 = *(uint8_t *)v16;
    if (v15 != 1) {
        v32 = v16 + 1;
        v33 = v15 - 1;
    } else {
        v20 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v20 == 0) {
            return (v20 & 0xffffffffffffff00) | 0;
        }
        v32 = *(ptr_u *)v1;
        v33 = *(uint64_u *)v3;
    }
    a1->f0x1f8_32 = *(uint8_t *)v32;
    if (v33 != 1) {
        v34 = v32 + 1;
        v35 = v33 - 1;
    } else {
        v20 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v20 == 0) {
            return (v20 & 0xffffffffffffff00) | 0;
        }
        v34 = *(ptr_u *)v1;
        v35 = *(uint64_u *)v3;
    }
    v36 = *(uint8_t *)v34;
    a1->f0x1fc_32 = v36 >> 4;
    v37 = a1->f0x1f4_32;
    a1->f0x200_32 = v36 & 0xf;
    v38 = (void *)a1->f0x0_64;
    *(uint32_u *)(v38 + 44) = v37;
    *(uint32_u *)(v38 + 48) = a1->f0x1f8_32;
    *(uint32_u *)(v38 + 52) = a1->f0x1fc_32;
    *(uint32_u *)(v38 + 56) = a1->f0x200_32;
    *(uint32_u *)(a1->f0x0_64 + 40) = 107;
    VCALL(a1, 1)(a1, 1) /* likely */;
    v39 = (struct s_14168a2d0_32 *)a1->f0x240_64;
    v39->f0x1c_32 = 0;
    if (!v17) {
        a1->f0x9c_32 = a1->f0x9c_32 + 1;
    }
    *(ptr_u *)v1 = v34 + 1;
    *(uint64_u *)v3 = v35 - 1;
    return ((uint64_t)v39 & 0xffffffffffffff00) | 1;
}
