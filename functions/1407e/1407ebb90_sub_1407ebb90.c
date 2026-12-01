/* sub_1407ebb90 @ 0x1407ebb90
 * 364 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ebc78 sub_140324820
 *   0x1407ebc8d sub_140324820
 *   0x1407ebc9a sub_1402d3ad0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407ebb90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140548060_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1407ebb90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ebb90_0) == 76, "");

// 0x1407ebb90 sub_1407ebb90 (364 bytes)
// likely: the result (heuristic)
int32_t sub_1407ebb90(struct s_1407ebb90_0 *a1, uint64_t a2)
{
    int32_t v1, v8, v12, v15;
    uint64_t v2, v3, v4, v9, v10, v17, v19, v21, v23, v24;
    void *v5, *v7, *v13, *v18, *v20;
    uint32_t v6, v11, v14, v16, v22;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v4 = (int64_t)v1 - 1;
    v5 = (void *)(v3 + (((int32_t)a2 & v4) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v6;
    for (;;) {
        v9 = (int64_t)v8 * 112;
        v10 = v9 + (uint64_t)v7;
        if (*(uint64_u *)v10 == a2) break;
        v5 = v7 + 104 + v9;
        v11 = *(uint32_u *)v5;
        if (v11 == -1) {
            return 0;
        }
        v8 = v11;
    }
    v12 = *(uint32_u *)v5;
    v13 = (void *)(v3 + ((*(int32_u *)(v10 + 108) & v4) << 2));
    v14 = *(uint32_u *)v13;
    v15 = v14;
    while (v15 != -1) {
        if (v15 == v12) {
            *(uint32_u *)v13 = *(uint32_u *)(v10 + 104);
            break;
        }
        v13 = v7 + ((int64_t)v15 * 112 + 104);
        v16 = *(uint32_u *)v13;
        v15 = v16;
    }
    v17 = a1->f0x0_64 + v9;
    *(uint64_u *)(v17 + 96) = 0;
    v18 = (void *)(v17 + 88);
    v19 = *(uint64_u *)v18;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        *(uint64_u *)v18 = 0;
    }
    *(uint32_u *)(v17 + 80) = 0;
    v20 = (void *)(v17 + 72);
    v21 = *(uint64_u *)v20;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        *(uint64_u *)v20 = 0;
    }
    sub_1402d3ad0(v17 + 8);
    if ((int32_t)a1->f0x34_32 < 1) {
        v22 = 0xffffffff;
    } else {
        v22 = a1->f0x30_32;
    }
    *(uint32_u *)(v9 + a1->f0x0_64) = v22;
    a1->f0x30_32 = v12;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v23 = a1->f0x20_64;
    v24 = ((v23 == 0 ? (uint64_t)a1 + 16 : 0) | v23) + ((int64_t)(v12 / 32) << 2);
    *(uint32_u *)v24 = *(uint32_u *)v24 & ~shl32(1, (uint8_t)((uint32_t)v12 & 0x1f));
    return 1;
}
