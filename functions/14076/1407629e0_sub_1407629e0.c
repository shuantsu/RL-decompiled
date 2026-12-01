/* sub_1407629e0 @ 0x1407629e0
 * 613 bytes, 22 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140762a4d sub_1402d7bd0
 *   0x140762a6d sub_140324c10
 *   0x140762a7e sub_1402d58b0
 *   0x140762ada sub_14075e2a0
 *   0x140762b63 sub_140778440
 *   0x140762bd8 sub_14030ce40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407629e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1407629e0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407629e0_0) == 76, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407629e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407629e0_32) == 24, "");

// 0x1407629e0 sub_1407629e0 (613 bytes)
// likely: the result (heuristic)
void *sub_1407629e0(struct s_1407629e0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    int32_t v1, v3, v4, v24, v26, v28;
    uint32_t v2, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25;
    uint64_t v5, v6, v8, v11, v12, v27, v29, v30;
    struct s_1402d58b0_0 *v7;
    struct s_1407629e0_32 *v10;

    v1 = a1->f0x34_32;
    if (v1 < 1) {
        v2 = a1->f0x8_32;
        v3 = a1->f0xc_32;
        v4 = v2 + 1;
        a1->f0x8_32 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 24);
            a1->f0xc_32 = v5;
            v6 = a1->f0x0_64;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 * 3) << 3, 8) /* likely */;
            }
        }
        v7 = (void *)a1 + 16;
        sub_1402d58b0(v7, 1);
        v8 = v2;
    } else {
        v8 = (int32_t)a1->f0x30_32;
        v9 = *(uint32_u *)(a1->f0x0_64 + v8 * 24);
        a1->f0x34_32 = v1 - 1;
        a1->f0x30_32 = v9;
        v7 = (void *)a1 + 16;
    }
    v10 = (struct s_1407629e0_32 *)(a1->f0x0_64 + (int64_t)(int32_t)v8 * 24);
    v11 = a1->f0x20_64;
    v12 = ((v11 == 0 ? (uint64_t)v7 : 0) | v11) + ((int64_t)((int32_t)v8 / 32) << 2);
    *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
    if (v10 != NULL) {
        *(uint64_u *)v10 = *(uint64_u *)a3;
        sub_14075e2a0((void *)v10 + 8, a3 + 8);
        v10->f0x10_32 = 0xffffffff;
    }
    *(uint32_u *)a2 = v8;
    v13 = v10->f0x0_32;
    v14 = (v13 << 8) ^ (0x9e3779b9 - v13);
    v15 = -(v14 + v13) ^ (v14 >> 13);
    v16 = (v13 - v15 - v14) ^ (v15 >> 12);
    v17 = (v14 - v16 - v15) ^ (v16 << 16);
    v18 = (v15 - v16 - v17) ^ (v17 >> 5);
    v19 = (v16 - v18 - v17) ^ (v18 >> 3);
    v20 = (v17 - v19 - v18) ^ (v19 << 10);
    v21 = (v18 - v20 - v19) ^ (v20 >> 15);
    if ((uint8_t)sub_140778440(a1, v21, v10, a2, a4) != 0) {
        return a2;
    }
    v22 = a1->f0x8_32 - a1->f0x34_32;
    v23 = *(uint32_u *)a2;
    if (v22 < 4) {
        v24 = 1;
    } else {
        v25 = v22 >> 1;
        v24 = (uint32_t)1 << ((uint8_t)((32 - clz32(v25 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v25 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v22 >= 1) {
        v26 = a1->f0x48_32;
        if (v26 == 0 || v26 < v24) {
            a1->f0x48_32 = v24;
            sub_14030ce40(a1);
            return a2;
        }
    }
    v27 = (uint64_t)a1 + 56;
    v28 = (a1->f0x48_32 - 1) & v21;
    v10->f0x14_32 = v28;
    v29 = a1->f0x40_64;
    v10->f0x10_32 = *(uint32_u *)(((v29 == 0 ? v27 : 0) | v29) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2));
    v30 = a1->f0x40_64;
    *(uint32_u *)(((v30 == 0 ? v27 : 0) | v30) + ((((int64_t)(int32_t)a1->f0x48_32 - 1) & v28) << 2)) = v23;
    return a2;
}
