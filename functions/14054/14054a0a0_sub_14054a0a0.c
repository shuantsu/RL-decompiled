/* sub_14054a0a0 @ 0x14054a0a0
 * 588 bytes, 23 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054a108 sub_1402d7bd0
 *   0x14054a128 sub_140324c10
 *   0x14054a13c sub_1402d58b0
 *   0x14054a1b4 sub_140324c10
 *   0x14054a1d1 memcpy (import)
 *   0x14054a205 sub_140324c10
 *   0x14054a223 memcpy (import)
 *   0x14054a240 sub_140338540
 *   0x14054a261 sub_1403486d0
 *   0x14054a279 sub_1402ea0c0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14054a0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_14054a0a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a0a0_2) == 28, "");

struct s_14054a0a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14054a0a0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14054a0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054a0a0_32) == 40, "");

// 0x14054a0a0 sub_14054a0a0 (588 bytes)
// likely: the result (heuristic)
void *sub_14054a0a0(struct s_14054a0a0_0 *a1, void *a2, struct s_14054a0a0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v12, v15, v17, v21, v24;
    uint32_t v2, v23;
    uint64_t v5, v6, v8, v10, v11, v14, v19, v20, v22, v25, v26, v27;
    struct s_1402d58b0_0 *v7;
    struct s_14054a0a0_32 *v9;
    void *v13, *v16, *v18;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 40);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 5) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(a1->f0x0_64 + v8 * 40);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct s_14054a0a0_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v8 * 40);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        v12 = a3->f0x8_32;
        *(uint64_u *)v9 = 0;
        v13 = (void *)v9 + 8;
        *(uint32_u *)v13 = v12;
        *(uint32_u *)((void *)v9 + 12) = v12;
        if (v12 < 1) {
            v14 = 0;
        } else {
            v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
            *(uint64_u *)v9 = v14;
        }
        v15 = *(uint32_u *)v13;
        if (v15 != 0) {
            memcpy(v14, a3->f0x0_64, (int64_t)v15 << 1) /* likely */;
        }
        v16 = (void *)v9 + 16;
        v17 = a3->f0x18_32;
        *(uint64_u *)v16 = 0;
        v18 = (void *)v9 + 24;
        *(uint32_u *)v18 = v17;
        *(uint32_u *)((void *)v9 + 28) = v17;
        v19 = *(uint64_u *)v16;
        if (v19 != 0 || v17 >= 1) {
            v20 = sub_140324c10(v19, (uint32_t)(v17 << 1), 8) /* likely */;
            *(uint64_u *)v16 = v20;
        } else {
            v20 = 0;
        }
        v21 = *(uint32_u *)v18;
        if (v21 != 0) {
            memcpy(v20, a3->f0x10_64, (int64_t)v21 << 1) /* likely */;
        }
        v9->f0x20_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v22 = sub_1402d9420(v9);
    if ((uint8_t)sub_1403486d0(a1, (uint32_t)v22, v9, a2, a4) == 0) {
        v23 = *(uint32_u *)a2;
        if ((uint32_t)sub_1402ea0c0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v24 = (a1->f0x48_32 - 1) & (uint32_t)v22;
            v9->f0x24_32 = v24;
            v25 = (uint64_t)a1 + 56;
            v26 = a1->f0x40_64;
            v9->f0x20_32 = *(uint32_u *)(((v26 == 0 ? v25 : 0) | v26) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v24) << 2));
            v27 = a1->f0x40_64;
            *(uint32_u *)(((v27 == 0 ? v25 : 0) | v27) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v24) << 2)) = v23;
        }
    }
    return a2;
}
