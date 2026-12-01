/* sub_140be26d0 @ 0x140be26d0
 * 554 bytes, 22 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be2741 sub_1402d7bd0
 *   0x140be2761 sub_140324c10
 *   0x140be2772 sub_1402d58b0
 *   0x140be27c6 sub_140bdac20
 *   0x140be2818 sub_140c46f80
 *   0x140be288c sub_140c362a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140be26d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140be26d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140be26d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be26d0_2) == 88, "");

struct s_140be26d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140be26d0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140be26d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be26d0_32) == 96, "");

// 0x140be26d0 sub_140be26d0 (554 bytes)
// likely: the result (heuristic)
void *sub_140be26d0(struct s_140be26d0_0 *a1, void *a2, struct s_140be26d0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v17, v19, v21;
    uint32_t v2, v9, v14, v15, v16, v18;
    uint64_t v5, v6, v8, v10, v12, v13, v20, v22, v23;
    struct s_1402d58b0_0 *v7;
    struct s_140be26d0_32 *v11;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 96);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 5, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 96 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_140be26d0_32 *)((int64_t)(int32_t)v8 * 96 + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        sub_140bdac20(v11, a3);
        *(uint64_u *)((void *)v11 + 80) = a3->f0x50_64;
        v11->f0x58_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = v11->f0x0_64;
    v14 = v11->f0x48_8 + ((uint32_t)(v13 >> 32) * 23 + (uint32_t)v13);
    if ((uint8_t)sub_140c46f80(a1, v14, v11, a2, a4) != 0) {
        return a2;
    }
    v15 = a1->f0x8_32 - a1->f0x34_32;
    v16 = *(uint32_u *)a2;
    if (v15 < 4) {
        v17 = 1;
    } else {
        v18 = v15 >> 1;
        v17 = (uint32_t)1 << ((uint8_t)((32 - clz32(v18 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v18 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v15 >= 1) {
        v19 = a1->f0x48_32;
        if (v19 == 0 || v19 < v17) {
            a1->f0x48_32 = v17;
            sub_140c362a0(a1);
            return a2;
        }
    }
    v20 = (uint64_t)a1 + 56;
    v21 = (a1->f0x48_32 - 1) & v14;
    v11->f0x5c_32 = v21;
    v22 = a1->f0x40_64;
    v11->f0x58_32 = *(uint32_u *)(((v22 == 0 ? v20 : 0) | v22) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2));
    v23 = a1->f0x40_64;
    *(uint32_u *)(((v23 == 0 ? v20 : 0) | v23) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v21) << 2)) = v16;
    return a2;
}
