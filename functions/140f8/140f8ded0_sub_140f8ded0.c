/* sub_140f8ded0 @ 0x140f8ded0
 * 868 bytes, 32 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f8e15e sub_140f8e960
 *   0x140f8e169 sub_140f8ea80
 *   0x140f8e17e sub_140f8f510
 *   0x140f8e197 sub_140f8e3d0
 *   0x140f8e1af sub_140f8e3d0
 *   0x140f8e1c0 sub_140f8e6e0
 *   0x140f8e1d1 sub_140f8e6e0
 * structure: 17 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140f8ded0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f8ded0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140f8ded0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ded0_1) == 48, "");

struct s_140f8ded0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* struct s_140f8ded0_34 * */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ded0_0) == 100, "");

struct s_140f8ded0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f8ded0_33 * */
    uint8_t _pad_0x10[80];
    uint64_t f0x60_64; /* struct s_140f8ded0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ded0_32) == 104, "");

struct s_140f8ded0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ded0_33) == 16, "");

struct s_140f8ded0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_140f8ded0_1 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* struct s_140f8ded0_1 * */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64; /* struct s_140f8ded0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8ded0_34) == 104, "");

struct s_140f8e3d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f8ded0 sub_140f8ded0 (868 bytes)
// likely: the result (heuristic)
int32_t sub_140f8ded0(struct s_140f8ded0_0 *a1, struct s_140f8ded0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v19, v32;
    struct s_140f8ded0_32 *v4;
    struct s_140f8ded0_33 *v5;
    int32_t v6, v13, v14, v15, v16, v17, v28, v29, v33;
    struct s_140f8ded0_34 *v7, *v9, *v10;
    uint64_t v8, v11, v12, v18, v27, v30;
    void *v20, *v21, *v22, *v23, *v24, *v25, *v26;
    struct s_140f8e3d0_1 *v31;

    v1 = a5;
    if (a2->f0x0_32 != 0x444e4156) {
        return 0;
    }
    if (a2->f0x4_32 != 4) {
        return 0;
    }
    v2 = a2->f0xc_32;
    v3 = a2->f0x8_32;
    v4 = *(ptr_u *)(a1->f0x40_64 + (((int32_t)(v3 * 0x8da6b343 - v2 * 0x27e9c7bf) & (int64_t)(int32_t)a1->f0x3c_32) << 3));
    while (v4 != NULL) {
        v5 = (struct s_140f8ded0_33 *)v4->f0x8_64;
        if (v5 != NULL && v5->f0x8_32 == v3 && v5->f0xc_32 == v2) {
            return 0;
        }
        v4 = (struct s_140f8ded0_32 *)v4->f0x60_64;
    }
    if (v1 != 0) {
        v6 = ((v1 >> ((uint8_t)a1->f0x60_32 & 0x1f)) - 1) & (((uint32_t)1 << ((uint8_t)a1->f0x5c_32 & 0x1f)) - 1);
        if (v6 >= (int32_t)a1->f0x34_32) {
            return 0;
        }
        v7 = (struct s_140f8ded0_34 *)a1->f0x48_64;
        v8 = (int64_t)v6 * 104 + a1->f0x50_64;
        if (v7 == NULL) {
            v9 = NULL;
        } else {
            v9 = NULL;
            for (;;) {
                if ((uint64_t)v7 == v8) goto L_b18;
                v10 = (struct s_140f8ded0_34 *)v7->f0x60_64;
                if (v10 != NULL) {
                    v9 = v7;
                    v7 = v10;
                } else {
                    v9 = v7;
                    v7 = v10;
                    break;
                }
            }
        }
        if ((uint64_t)v7 != v8) {
            return 0;
        }
    L_b18:
        v11 = v7->f0x60_64;
        if (v9 != NULL) {
            v9->f0x60_64 = v11;
        } else {
            a1->f0x48_64 = v11;
        }
        v7->f0x0_32 = (v1 >> ((uint8_t)(a1->f0x60_32 + a1->f0x5c_32) & 0x1f)) & (((uint32_t)1 << ((uint8_t)a1->f0x58_32 & 0x1f)) - 1);
    } else {
        v7 = (struct s_140f8ded0_34 *)a1->f0x48_64;
        if (v7 == NULL) {
            return 0;
        }
        a1->f0x48_64 = v7->f0x60_64;
        v7->f0x60_64 = 0;
    }
    v12 = ((int32_t)(a2->f0xc_32 * 0xd8163841 - a2->f0x8_32 * 0x72594cbd) & (int64_t)(int32_t)a1->f0x3c_32) << 3;
    v7->f0x60_64 = *(uint64_u *)(a1->f0x40_64 + v12);
    *(ptr_u *)(a1->f0x40_64 + v12) = v7;
    v13 = (uint32_t)(((uint64_t)(a2->f0x18_32 * 3) << 2) + 3) & 0xfffffffc;
    v14 = ((a2->f0x14_32 << 5) + 3) & 0xfffffffc;
    v15 = ((a2->f0x2c_32 << 4) + 3) & 0xfffffffc;
    v16 = (uint32_t)(((uint64_t)(a2->f0x1c_32 * 3) << 2) + 3) & 0xfffffffc;
    v17 = (uint32_t)(((uint64_t)a2->f0x20_32 << 3) + 3) & 0xfffffffc;
    v18 = a2->f0x28_32;
    v19 = ((uint64_t)(a2->f0x24_32 * 3) << 2) + 3;
    v7->f0x4_32 = 0;
    v20 = (void *)a2 + 96;
    v7->f0x18_64 = (uint64_t)v20;
    v21 = v20 + v13;
    v7->f0x10_64 = (uint64_t)v21;
    v22 = v21 + v14;
    v7->f0x20_64 = (uint64_t)v22;
    v23 = v22 + v16;
    v7->f0x28_64 = (uint64_t)v23;
    v24 = v23 + v17;
    v7->f0x30_64 = (uint64_t)v24;
    v25 = v24 + (int32_t)(v19 & 0xfffffffc);
    v7->f0x38_64 = (uint64_t)v25;
    v26 = v25 + (int32_t)((uint32_t)((v18 << 2) + 3) & 0xfffffffc);
    v7->f0x40_64 = (uint64_t)v26;
    v7->f0x48_64 = v15 + (uint64_t)v26;
    *(uint32_u *)(v7->f0x20_64 + (int64_t)(int32_t)(a2->f0x1c_32 - 1) * 12 + 4) = 0xffffffff;
    if ((int32_t)(a2->f0x1c_32 - 1) >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v27 = v27 + 12;
            v29 = v28 + 1;
            *(uint32_u *)(v27 + v7->f0x20_64 - 8) = v29;
            v28 = v29;
        } while (v28 < (int32_t)(a2->f0x1c_32 - 1));
    }
    v7->f0x8_64 = (uint64_t)a2;
    v7->f0x50_64 = (uint64_t)a2;
    v7->f0x58_32 = a3;
    v7->f0x5c_32 = a4;
    sub_140f8e960(a1, v7);
    sub_140f8ea80(a1, v7);
    v30 = 0;
    do {
        v31 = (struct s_140f8e3d0_1 *)sub_140f8f510(a1, a2->f0x8_32, a2->f0xc_32, (uint32_t)v30);
        if (v31 != NULL) {
            sub_140f8e3d0(a1, v7, v31, (uint32_t)v30);
            v32 = (uint32_t)(v30 - 4) & 7;
            sub_140f8e3d0(a1, v31, v7, v32);
            sub_140f8e6e0(a1, v7, v31, (uint32_t)v30);
            sub_140f8e6e0(a1, v31, v7, v32);
        }
        v33 = (uint32_t)v30 + 1;
        v30 = (uint32_t)v33;
    } while (v33 < 8);
    return (v7->f0x0_32 << ((uint8_t)(a1->f0x5c_32 + a1->f0x60_32) & 0x1f)) | (((uint32_t)((int64_t)((uint64_t)v7 - a1->f0x50_64) / 104) + 1) << ((uint8_t)a1->f0x60_32 & 0x1f));
}
