/* sub_141689ee0 @ 0x141689ee0
 * 828 bytes, 52 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141689f14 (indirect)
 *   0x141689f47 (indirect)
 *   0x141689f6a (indirect)
 *   0x141689f92 (indirect)
 *   0x141689fba (indirect)
 *   0x141689fdb (indirect)
 *   0x141689fff (indirect)
 *   0x14168a020 (indirect)
 *   0x14168a081 (indirect)
 *   0x14168a0a1 (indirect)
 *   0x14168a0c8 (indirect)
 *   0x14168a0e5 (indirect)
 *   0x14168a109 (indirect)
 *   0x14168a132 (indirect)
 *   0x14168a156 (indirect)
 *   0x14168a187 (indirect)
 *   0x14168a1d9 (indirect)
 * structure: 28 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141689ee0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141689ee0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[220];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64; /* pointer */
    uint8_t f0x128_8;
    uint8_t f0x129_8;
    uint8_t f0x12a_8;
    uint8_t _pad_0x12b[233];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[40];
    uint64_t f0x240_64; /* struct s_141689ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689ee0_0) == 584, "");

struct s_141689ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141689ee0_32) == 26, "");

// 0x141689ee0 sub_141689ee0 (828 bytes)
// likely: the result (heuristic)
uint64_t sub_141689ee0(struct s_141689ee0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v4, *v7, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v32, *v33, *v34,
        *v36, *v37;
    uint64_t v3, v5, v8, v9, v12, v14, v16, v18, v20, v22, v24, v28, v30, v35;
    uint32_t v6, v10, v26, v31;
    int32_t v38;
    struct s_141689ee0_32 *v39;

    v1 = (void *)a1->f0x28_64;
    v2 = v1 + 8;
    v3 = *(uint64_u *)v2;
    v4 = *(ptr_u *)v1;
    a1->f0x128_8 = a2;
    a1->f0x129_8 = a3;
    a1->f0x12a_8 = a4;
    if (v3 == 0) {
        v5 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v4 = *(ptr_u *)v1;
        v3 = *(uint64_u *)v2;
    }
    v6 = (uint32_t)*(uint8_t *)v4 << 8;
    if (v3 != 1) {
        v7 = v4 + 1;
        v8 = v3 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v7 = *(ptr_u *)v1;
        v8 = *(uint64_u *)v2;
    }
    v10 = v6 + *(uint8_t *)v7;
    if (v8 != 1) {
        v11 = v7 + 1;
        v12 = v8 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v11 = *(ptr_u *)v1;
        v12 = *(uint64_u *)v2;
    }
    a1->f0x118_32 = *(uint8_t *)v11;
    if (v12 != 1) {
        v13 = v11 + 1;
        v14 = v12 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v13 = *(ptr_u *)v1;
        v14 = *(uint64_u *)v2;
    }
    a1->f0x34_32 = (uint32_t)*(uint8_t *)v13 << 8;
    if (v14 != 1) {
        v15 = v13 + 1;
        v16 = v14 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v15 = *(ptr_u *)v1;
        v16 = *(uint64_u *)v2;
    }
    a1->f0x34_32 = a1->f0x34_32 + *(uint8_t *)v15;
    if (v16 != 1) {
        v17 = v15 + 1;
        v18 = v16 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v17 = *(ptr_u *)v1;
        v18 = *(uint64_u *)v2;
    }
    a1->f0x30_32 = (uint32_t)*(uint8_t *)v17 << 8;
    if (v18 != 1) {
        v19 = v17 + 1;
        v20 = v18 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v19 = *(ptr_u *)v1;
        v20 = *(uint64_u *)v2;
    }
    a1->f0x30_32 = a1->f0x30_32 + *(uint8_t *)v19;
    if (v20 != 1) {
        v21 = v19 + 1;
        v22 = v20 - 1;
    } else {
        v9 = VTCALL(v1, 3)(a1) /* likely */;
        if ((uint8_t)v9 == 0) {
            return (v9 & 0xffffffffffffff00) | 0;
        }
        v21 = *(ptr_u *)v1;
        v22 = *(uint64_u *)v2;
    }
    v23 = (void *)a1->f0x0_64;
    v24 = v22 - 1;
    a1->f0x38_32 = *(uint8_t *)v21;
    v25 = v21 + 1;
    *(uint32_u *)(v23 + 44) = a1->f0x214_32;
    *(uint32_u *)(v23 + 48) = a1->f0x30_32;
    *(uint32_u *)(v23 + 52) = a1->f0x34_32;
    *(uint32_u *)(v23 + 56) = a1->f0x38_32;
    *(uint32_u *)(a1->f0x0_64 + 40) = 102;
    VCALL(a1, 1)(a1, 1) /* likely */;
    if (*(uint8_t *)(a1->f0x240_64 + 25) != 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 60;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (a1->f0x34_32 == 0 || a1->f0x30_32 == 0 || (int32_t)a1->f0x38_32 <= 0) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 33;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (v10 - 8 != a1->f0x38_32 * 3) {
        *(uint32_u *)(a1->f0x0_64 + 40) = 12;
        VCALL(a1, 0)(a1) /* likely */;
    }
    if (a1->f0x120_64 == 0) {
        a1->f0x120_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)(int32_t)a1->f0x38_32 * 96) /* likely */;
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v26 = 0;
        v27 = (void *)a1->f0x120_64;
        for (;;) {
            *(uint32_u *)(v27 + 4) = v26;
            if (v24 == 0) {
                v28 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v28 == 0) break;
                v25 = *(ptr_u *)v1;
                v24 = *(uint64_u *)v2;
            }
            *(uint32_u *)v27 = *(uint8_t *)v25;
            if (v24 != 1) {
                v29 = v25 + 1;
                v30 = v24 - 1;
            } else {
                v28 = VTCALL(v1, 3)(a1) /* likely */;
                if ((uint8_t)v28 == 0) break;
                v29 = *(ptr_u *)v1;
                v30 = *(uint64_u *)v2;
            }
            v31 = *(uint8_t *)v29;
            v32 = v27 + 8;
            *(uint32_u *)v32 = v31 >> 4;
            v33 = v27 + 12;
            *(uint32_u *)v33 = v31 & 0xf;
            if (v30 != 1) {
                v34 = v29 + 1;
                v35 = v30 - 1;
                goto continue_b46;
            }
            v28 = VTCALL(v1, 3)(a1) /* likely */;
            if ((uint8_t)v28 == 0) break;
            v34 = *(ptr_u *)v1;
            v35 = *(uint64_u *)v2;
        continue_b46:
            v36 = v27 + 16;
            *(uint32_u *)v36 = *(uint8_t *)v34;
            v24 = v35 - 1;
            v25 = v34 + 1;
            v37 = (void *)a1->f0x0_64;
            *(uint32_u *)(v37 + 44) = *(uint32_u *)v27;
            *(uint32_u *)(v37 + 48) = *(uint32_u *)v32;
            *(uint32_u *)(v37 + 52) = *(uint32_u *)v33;
            *(uint32_u *)(v37 + 56) = *(uint32_u *)v36;
            *(uint32_u *)(a1->f0x0_64 + 40) = 103;
            VCALL(a1, 1)(a1, 1) /* likely */;
            v38 = v26 + 1;
            if (v38 >= (int32_t)a1->f0x38_32) goto L_b47;
            v26 = v38;
            v27 = v27 + 96;
        }
        return (v28 & 0xffffffffffffff00) | 0;
    }
L_b47:
    v39 = (struct s_141689ee0_32 *)a1->f0x240_64;
    v39->f0x19_8 = 1;
    *(ptr_u *)v1 = v25;
    *(uint64_u *)v2 = v24;
    return ((uint64_t)v39 & 0xffffffffffffff00) | 1;
}
