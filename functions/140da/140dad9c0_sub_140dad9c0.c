/* sub_140dad9c0 @ 0x140dad9c0
 * 470 bytes, 16 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dada31 sub_1402d7bd0
 *   0x140dada51 sub_140324c10
 *   0x140dada63 sub_1402d58b0
 *   0x140dadad5 (indirect)
 *   0x140dadb06 sub_140dc0790
 *   0x140dadb1e sub_140db02e0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dad9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac0d0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140dad9c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad9c0_2) == 64, "");

struct s_140dad9c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dad9c0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140dad9c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad9c0_32) == 72, "");

// 0x140dad9c0 sub_140dad9c0 (470 bytes)
// likely: the result (heuristic)
void *sub_140dad9c0(struct s_140dad9c0_0 *a1, void *a2, struct s_140dad9c0_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v18;
    uint32_t v2, v9, v15, v16;
    uint64_t v5, v6, v8, v11, v17, v19, v20;
    struct s_1402d58b0_0 *v7;
    struct s_140dad9c0_32 *v10;
    void *v12, *v13, *v14;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 72);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 9) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 72);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = (struct s_140dad9c0_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v8 * 72);
    v11 = a1->f0x20_64;
    v12 = (void *)((v11 == 0 ? (uint64_t)v7 : 0) | v11);
    v13 = v12 + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v10 != NULL) {
        *(uint128_u *)v10 = *(uint128_u *)a3;
        *(uint128_u *)((void *)v10 + 16) = *(uint128_u *)((void *)a3 + 16);
        *(uint128_u *)((void *)v10 + 32) = *(uint128_u *)((void *)a3 + 32);
        *(uint32_u *)((void *)v10 + 48) = a3->f0x30_32;
        v14 = (void *)a3->f0x38_64;
        *(ptr_u *)((void *)v10 + 56) = v14;
        if (v14 != NULL) {
            VCALL(v14, 1)(v14, (uint32_t)((int32_t)v8 >> 31) & 0x1f, v12) /* likely */;
        }
        v10->f0x40_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v15 = (uint32_t)(v10->f0x0_64 >> 32);
    if ((uint8_t)sub_140dc0790(a1, v15, v10, a2, a4) == 0) {
        v16 = *(uint32_u *)a2;
        if ((uint32_t)sub_140db02e0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v17 = (uint64_t)a1 + 56;
            v18 = (a1->f0x48_32 - 1) & v15;
            v10->f0x44_32 = v18;
            v19 = a1->f0x40_64;
            v10->f0x40_32 = *(uint32_u *)(((v19 == 0 ? v17 : 0) | v19) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v18) << 2));
            v20 = a1->f0x40_64;
            *(uint32_u *)(((v20 == 0 ? v17 : 0) | v20) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v18) << 2)) = v16;
        }
    }
    return a2;
}
