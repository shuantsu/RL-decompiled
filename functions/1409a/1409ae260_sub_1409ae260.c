/* sub_1409ae260 @ 0x1409ae260
 * 413 bytes, 14 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ae2ca sub_1402d7bd0
 *   0x1409ae2e7 sub_140324c10
 *   0x1409ae2f9 sub_1402d58b0
 *   0x1409ae341 sub_140547960
 *   0x1409ae36d sub_1409c37f0
 *   0x1409ae384 sub_1409afcd0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409ae260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140548230_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140547960_1; /* likely: accessed elsewhere (types.h) */

struct s_1409ae260_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409ae260_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ae260_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae260_32) == 88, "");

// 0x1409ae260 sub_1409ae260 (413 bytes)
// likely: the result (heuristic)
void *sub_1409ae260(struct s_1409ae260_0 *a1, void *a2, struct s_140547960_1 *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v5, v16;
    uint32_t v2, v9, v13, v14;
    uint64_t v6, v8, v10, v12, v15, v17, v18;
    struct s_1402d58b0_0 *v7;
    struct s_1409ae260_32 *v11;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 88);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 88), 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(v8 * 88 + a1->f0x0_64);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = a1->f0x20_64;
    v11 = (struct s_1409ae260_32 *)((int64_t)(int32_t)v8 * 88 + a1->f0x0_64);
    v12 = ((v10 == 0 ? (uint64_t)v7 : 0) | v10) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v11 != NULL) {
        sub_140547960(v11, a3);
        v11->f0x50_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = v11->f0x0_32;
    if ((uint8_t)sub_1409c37f0(a1, v13, v11, a2, a4) == 0) {
        v14 = *(uint32_u *)a2;
        if ((uint32_t)sub_1409afcd0(a1, a1->f0x8_32 - a1->f0x34_32, 0) == 0) {
            v15 = (uint64_t)a1 + 56;
            v16 = (a1->f0x48_32 - 1) & v13;
            v11->f0x54_32 = v16;
            v17 = a1->f0x40_64;
            v11->f0x50_32 = *(uint32_u *)(((v17 == 0 ? v15 : 0) | v17) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2));
            v18 = a1->f0x40_64;
            *(uint32_u *)(((v18 == 0 ? v15 : 0) | v18) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v16) << 2)) = v14;
        }
    }
    return a2;
}
