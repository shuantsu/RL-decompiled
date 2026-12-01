/* sub_140a6ff40 @ 0x140a6ff40
 * 461 bytes, 16 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a6ffaa sub_1402d7bd0
 *   0x140a6ffca sub_140324c10
 *   0x140a6ffdc sub_1402d58b0
 *   0x140a7004a (indirect)
 *   0x140a70062 sub_140a5a730
 *   0x140a7007e sub_140a86a60
 *   0x140a70096 sub_140a54ca0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a6ff40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a4c260_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140a6ff40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ff40_2) == 32, "");

struct s_140a6ff40_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a6ff40_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a6ff40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ff40_32) == 40, "");

// 0x140a6ff40 sub_140a6ff40 (461 bytes)
// likely: the result (heuristic)
void *sub_140a6ff40(struct s_140a6ff40_0 *a1, void *a2, struct s_140a6ff40_2 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v19;
    uint32_t v2, v9, v17;
    uint64_t v5, v6, v8, v11, v14, v16, v18, v20, v21;
    struct s_1402d58b0_0 *v7;
    struct s_140a6ff40_32 *v10;
    void *v12, *v13, *v15;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 40);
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
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 40);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = (struct s_140a6ff40_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v8 * 40);
    v11 = a1->f0x20_64;
    v12 = (void *)((v11 == 0 ? (uint64_t)v7 : 0) | v11);
    v13 = v12 + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v10 != NULL) {
        *(uint128_u *)v10 = *(uint128_u *)a3;
        *(uint64_u *)((void *)v10 + 16) = a3->f0x10_64;
        v14 = a3->f0x18_64;
        *(uint64_u *)((void *)v10 + 24) = v14;
        if (v14 != 0) {
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 192)(v15, v14, v12) /* likely */;
        }
        v10->f0x20_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v16 = sub_140a5a730(v10);
    if ((uint8_t)sub_140a86a60(a1, (uint32_t)v16, v10, a2, a4) == 0) {
        v17 = *(uint32_u *)a2;
        if ((uint32_t)sub_140a54ca0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v18 = (uint64_t)a1 + 56;
            v19 = (a1->f0x48_32 - 1) & (uint32_t)v16;
            v10->f0x24_32 = v19;
            v20 = a1->f0x40_64;
            v10->f0x20_32 = *(uint32_u *)(((v20 == 0 ? v18 : 0) | v20) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2));
            v21 = a1->f0x40_64;
            *(uint32_u *)(((v21 == 0 ? v18 : 0) | v21) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v19) << 2)) = v17;
        }
    }
    return a2;
}
