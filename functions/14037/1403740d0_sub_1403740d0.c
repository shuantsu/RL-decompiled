/* sub_1403740d0 @ 0x1403740d0
 * 341 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403740d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1403740d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403740d0_0) == 76, "");

// 0x1403740d0 sub_1403740d0 (341 bytes)
// likely: the result (heuristic)
int32_t sub_1403740d0(struct s_1403740d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v11, v15, v17;
    uint64_t v2, v3, v9, v10, v13, v18, v19;
    void *v4, *v5, *v7, *v14;
    int32_t v8, v12, v16;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (int32_t)(v1 - 1);
    v4 = (void *)((v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2);
    v5 = v4 + (((int32_t)a2 & v3) << 2);
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v6;
    for (;;) {
        v9 = (int64_t)v8 * 20;
        v10 = v9 + (uint64_t)v7;
        if (*(uint64_u *)v10 == a2) break;
        v5 = v7 + 12 + v9;
        v11 = *(uint32_u *)v5;
        if (v11 == -1) {
            return 0;
        }
        v8 = v11;
    }
    v12 = *(uint32_u *)v5;
    v13 = *(int32_u *)(v10 + 16) & v3;
    for (;;) {
        v14 = v4 + (v13 << 2);
        v15 = *(uint32_u *)v14;
        if (v15 == -1) break;
        v16 = v15;
        if (v16 == v12) {
            *(uint32_u *)v14 = *(uint32_u *)(v10 + 12);
            break;
        }
        v13 = (int64_t)v16 * 5 + 3;
        v4 = v7;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v17 = 0xffffffff;
    } else {
        v17 = a1->f0x30_32;
    }
    *(uint32_u *)(v9 + a1->f0x0_64) = v17;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v12;
    v18 = a1->f0x20_64;
    v19 = ((v18 == 0 ? (uint64_t)a1 + 16 : 0) | v18) + ((int64_t)(v12 / 32) << 2);
    *(uint32_u *)v19 = *(uint32_u *)v19 & ~((uint32_t)1 << ((uint8_t)v12 & 0x1f));
    return 1;
}
