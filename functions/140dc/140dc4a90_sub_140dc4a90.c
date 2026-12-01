/* sub_140dc4a90 @ 0x140dc4a90
 * 640 bytes, 27 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc4afa sub_1402d7bd0
 *   0x140dc4b1a sub_140324c10
 *   0x140dc4b2c sub_1402d58b0
 *   0x140dc4ca0 sub_140dc5790
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dc4a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dc4a90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140dc4a90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4a90_2) == 12, "");

struct s_140dc4a90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4a90_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dc4a90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc4a90_32) == 20, "");

// 0x140dc4a90 sub_140dc4a90 (640 bytes)
// likely: the result (heuristic)
void *sub_140dc4a90(struct s_140dc4a90_0 *a1, void *a2, struct s_140dc4a90_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v19, v23;
    uint32_t v2, v9, v14, v17, v21, v25, v26, v30, v32;
    uint64_t v5, v6, v8, v10, v11, v13, v15, v20, v28, v29, v31, v33, v34;
    struct s_1402d58b0_0 *v7;
    struct s_140dc4a90_32 *v12;
    uint8_t v16, v18;
    void *v22, *v24, *v27;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 20);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 2, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 20);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (int64_t)(int32_t)v8 * 20;
    v12 = (struct s_140dc4a90_32 *)(a1->f0x0_64 + v11);
    v13 = (int64_t)((int32_t)v8 / 32) << 2;
    v14 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v15 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + v13;
    *(uint32_u *)v15 = *(uint32_u *)v15 | v14;
    if (v12 != NULL) {
        v12->f0x0_64 = a3->f0x0_64;
        v12->f0x8_32 = a3->f0x8_32;
        v12->f0xc_32 = 0xffffffff;
    }
    v16 = 0;
    v17 = a1->f0x8_32 - a1->f0x34_32;
    v18 = v12->f0x0_8;
    *(uint32_u *)a2 = v8;
    if (v17 != 1) {
        v19 = a1->f0x48_32;
        if (v19 != 0) {
            v20 = a1->f0x40_64;
            v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 56 : 0) | v20) + ((((int64_t)v19 - 1) & (uint64_t)v18) << 2));
            if (v21 != -1) {
                v22 = (void *)a1->f0x0_64;
                v23 = v21;
                for (;;) {
                    v24 = v22 + (int64_t)v23 * 20;
                    if (*(uint8_t *)v24 == v18) break;
                    v25 = *(uint32_u *)(v24 + 12);
                    if (v25 == -1) goto L_b21;
                    v23 = v25;
                }
                v16 = v23 != -1;
                if (v23 != -1) {
                    *(uint64_u *)v24 = v12->f0x0_64;
                    *(uint32_u *)(v24 + 8) = v12->f0x8_32;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v26 = 0xffffffff;
                    } else {
                        v26 = a1->f0x30_32;
                    }
                    v27 = (void *)a1->f0x0_64;
                    *(uint32_u *)a2 = v23;
                    *(uint32_u *)(v27 + v11) = v26;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    a1->f0x30_32 = v8;
                    v28 = a1->f0x20_64;
                    v29 = ((v28 == 0 ? (uint64_t)a1 + 16 : 0) | v28) + v13;
                    *(uint32_u *)v29 = *(uint32_u *)v29 & ~v14;
                }
            }
        }
    }
L_b21:
    if (a4 != NULL) {
        *(uint32_u *)a4 = v16;
    }
    if (v16 == 0) {
        v30 = *(uint32_u *)a2;
        if ((uint32_t)sub_140dc5790(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v31 = (uint64_t)a1 + 56;
            v32 = (a1->f0x48_32 - 1) & v18;
            v12->f0x10_32 = v32;
            v33 = a1->f0x40_64;
            v12->f0xc_32 = *(uint32_u *)(((v33 == 0 ? v31 : 0) | v33) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (uint64_t)v32) << 2));
            v34 = a1->f0x40_64;
            *(uint32_u *)(((v34 == 0 ? v31 : 0) | v34) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & (uint64_t)v32) << 2)) = v30;
        }
    }
    return a2;
}
