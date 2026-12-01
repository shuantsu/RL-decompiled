/* sub_1400c6560 @ 0x1400c6560
 * 832 bytes, 35 blocks, 214 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c665d (indirect)
 *   0x1400c668d (indirect)
 *   0x1400c66af (indirect)
 *   0x1400c679c (indirect)
 *   0x1400c67c8 (indirect)
 *   0x1400c67e6 (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: i64@rax sub_1400c6560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c6560_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1400c6560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_0) == 144, "");

struct s_1400c6560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_32) == 24, "");

struct s_1400c6560_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_33) == 16, "");

struct s_1400c6560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_34) == 16, "");

struct s_1400c6560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_35) == 24, "");

struct s_1400c6560_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6560_36) == 16, "");

// 0x1400c6560 sub_1400c6560 (832 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c6560(struct s_1400c6560_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v7, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v32,
        v33, v34, v35, v40;
    uint32_t v4, v37;
    struct s_1400c6560_32 *v5, *v8, *v18, *v30;
    struct s_1400c6560_33 *v9;
    void *v13, *v14, *v26, *v38, *v39;
    bool v16, v36, v41;
    struct s_1400c6560_35 *v31;

    v1 = a6;
    v2 = a5;
    if (a1->f0x30_8 == 0) {
        return 0;
    }
    v3 = a4;
    v4 = a1->f0x28_32;
    if (v4 != 0) {
        if (v4 == 1) {
            v5 = *(ptr_u *)a1->f0x58_64;
            v6 = (((v5->f0x10_64 - 1) & a1->f0x70_64) << 3) + v5->f0x8_64;
            v7 = a1->f0x38_64;
            goto L_b15;
        }
        if (v4 != 2) {
            return 0;
        }
        a3 = a1->f0x88_64;
        goto L_b24;
    }
    a1->f0x20_64 = 0;
    a1->f0x80_64 = a2;
    a1->f0x88_64 = a3;
    if (a4 != 0) goto L_b10;
L_b8:
    if (a3 == 0) {
        return 0;
    }
L_b10:
    if (a3 == 0) goto L_b24;
    if (a1->f0x78_64 != 0) {
        v8 = *(ptr_u *)a1->f0x58_64;
        v5 = (struct s_1400c6560_32 *)((v8->f0x10_64 - 1) & a1->f0x70_64);
        v6 = v8->f0x8_64 + ((uint64_t)v5 << 3);
        v9 = *(ptr_u *)v6;
        if (v9->f0x0_32 != a1->f0x4c_32) goto L_b24;
        v7 = a1->f0x38_64;
        if (v7 + a3 <= v9->f0x8_64) goto L_b24;
    L_b15:
        v10 = *(uint64_u *)(*(uint64_u *)v6 + 8);
        v11 = (v10 <= v7 ? v7 : v10) - v7;
        v12 = a1->f0x80_64;
        v13 = (void *)VCALL(a1, 42)(a1, v5) /* likely */;
        v14 = *(ptr_u *)v13;
        if (v1 == 0) {
            v15 = VTCALL(v14, 35)(v13, &g_14251bc60, v12, v11, 0, v2) /* likely */;
        } else {
            v15 = VTCALL(v14, 36)(v13, &g_14251bc60, v12, v11, 0, v2) /* likely */;
        }
        v16 = v15 != 0;
        a1->f0x28_32 = v16;
        if (v16) {
            v17 = a1->f0x38_64;
            v18 = *(ptr_u *)a1->f0x58_64;
            v19 = *(uint64_u *)(*(uint64_u *)(v18->f0x8_64 + (((v18->f0x10_64 - 1) & a1->f0x70_64) << 3)) + 8);
            v20 = (v19 <= v17 ? v17 : v19) - v17;
            v21 = v20 - a1->f0x20_64;
            return v21 > 1 ? v21 : 1;
        }
        v22 = a1->f0x80_64 + v11;
        a1->f0x80_64 = v22;
        v23 = a1->f0x88_64;
        v24 = v23 - v11;
        a1->f0x88_64 = v24;
        v25 = a1->f0x38_64;
        v26 = (void *)a1->f0x58_64;
        v27 = v25 + v11;
        a1->f0x38_64 = v27;
        v28 = v11 + a1->f0x40_64;
        a1->f0x40_64 = v28;
        v29 = a1->f0x70_64;
        v30 = *(ptr_u *)v26;
        v31 = *(ptr_u *)(v30->f0x8_64 + (((v30->f0x10_64 - 1) & v29) << 3));
        v32 = v31->f0x10_64 + v31->f0x8_64;
        if (v25 + v23 < v32) {
            v33 = v24;
        } else {
            v34 = a1->f0x78_64;
            a1->f0x78_64 = v34 - 1;
            a1->f0x70_64 = v34 != 1 ? v29 + 1 : 0;
            v33 = (v32 <= v27 ? v27 : v32) - v27;
        }
        a1->f0x80_64 = v22 + v33;
        a3 = v24 - v33;
        a1->f0x88_64 = a3;
        a1->f0x38_64 = v27 + v33;
        a1->f0x40_64 = v28 + v33;
        if ((uint32_t)v3 == 0) goto L_b8;
        goto L_b10;
    }
L_b24:
    v35 = a1->f0x80_64;
    v36 = (uint32_t)v3 == 0;
    v37 = v36 ? (uint32_t)v3 : (uint32_t)(v3 - 1);
    v38 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v39 = *(ptr_u *)v38;
    if (v1 == 0) {
        v40 = VTCALL(v39, 35)(v38, &g_14251bc60, v35, a3, v37, v2) /* likely */;
    } else {
        v40 = VTCALL(v39, 36)(v38, &g_14251bc60, v35, a3, v37, v2) /* likely */;
    }
    v41 = v40 != 0;
    a1->f0x28_32 = (uint32_t)v41 << 1;
    v20 = a1->f0x88_64;
    if (v41) {
        v21 = v20 - a1->f0x20_64;
        return v21 > 1 ? v21 : 1;
    }
    *(uint128_u *)&a1->f0x38_64 = v_add64x2(((uint128_t)(uint32_t)(v20 >> 32) << 96) | (((uint128_t)(uint32_t)v20 << 64) | v20), *(uint128_u *)&a1->f0x38_64);
    a1->f0x88_64 = 0;
    if (!v36) {
        a1->f0x38_64 = 0;
        a1->f0x48_32 = a1->f0x48_32 + 1;
        a1->f0x4c_32 = a1->f0x4c_32 + 1;
    }
    a3 = 0;
    v3 = 0;
    goto L_b8;
}
