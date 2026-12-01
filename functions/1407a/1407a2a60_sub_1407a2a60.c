/* sub_1407a2a60 @ 0x1407a2a60
 * 518 bytes, 26 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a2ac6 sub_1402d7bd0
 *   0x1407a2ae3 sub_140324c10
 *   0x1407a2af4 sub_1402d58b0
 *   0x1407a2b3c sub_14079d410
 *   0x1407a2bf8 sub_1407ea330
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407a2a60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a2a60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407a2a60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2a60_2) == 44, "");

struct s_1407a2a60_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407a2a60_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a2a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a2a60_32) == 56, "");

// 0x1407a2a60 sub_1407a2a60 (518 bytes)
// likely: the result (heuristic)
void *sub_1407a2a60(struct s_1407a2a60_0 *a1, void *a2, struct s_1407a2a60_2 *a3, void *a4)
{
    int32_t v1, v3, v4, v5, v12, v18, v20, v21;
    uint32_t v2, v13, v16, v17, v19;
    uint64_t v6, v8, v10, v11, v15, v22, v23, v24;
    struct s_1402d58b0_0 *v7;
    struct s_1407a2a60_32 *v9;
    void *v14;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = v2 + 1;
        a1->f0x8_32 = v3;
        v4 = a1->f0xc_32;
        if (v3 > v4) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 56);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 56), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        a1->f0x30_32 = *(uint32_u *)(v8 * 56 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        v7 = (void *)a1 + 16;
    }
    v9 = (struct s_1407a2a60_32 *)((int64_t)(int32_t)v8 * 56 + a1->f0x0_64);
    v10 = a1->f0x20_64;
    v11 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v9 != NULL) {
        sub_14079d410(v9, a3);
        *(uint32_u *)((void *)v9 + 40) = a3->f0x28_32;
        v9->f0x30_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v12 = v9->f0x18_32;
    if (v12 < 1) {
        v13 = 5381;
    } else {
        v13 = 5381;
        v14 = (void *)v9->f0x10_64;
        v15 = v12;
        do {
            v13 = v13 * 33 + *(uint16_u *)v14;
            v14 = v14 + 2;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    v16 = v13 * 33 + v9->f0x8_32;
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    v17 = a1->f0x8_32 - a1->f0x34_32;
    if (v17 < 4) {
        v18 = 1;
    } else {
        v19 = v17 >> 1;
        v18 = (uint32_t)1 << ((uint8_t)((32 - clz32(v19 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v19 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v17 >= 1) {
        v20 = a1->f0x48_32;
        if (v20 == 0 || v20 < v18) {
            a1->f0x48_32 = v18;
            sub_1407ea330(a1);
            return a2;
        }
    }
    v21 = (a1->f0x48_32 - 1) & v16;
    v9->f0x34_32 = v21;
    v22 = (uint64_t)a1 + 56;
    v23 = a1->f0x40_64;
    v9->f0x30_32 = *(uint32_u *)(((v23 == 0 ? v22 : 0) | v23) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2));
    v24 = a1->f0x40_64;
    *(uint32_u *)(((v24 == 0 ? v22 : 0) | v24) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2)) = v8;
    return a2;
}
