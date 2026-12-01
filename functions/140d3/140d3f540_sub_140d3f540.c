/* sub_140d3f540 @ 0x140d3f540
 * 306 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140d3f540(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140d3f540_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d3f540_0) == 76, "");

// 0x140d3f540 sub_140d3f540 (306 bytes)
// likely: the result (heuristic)
int32_t sub_140d3f540(struct s_140d3f540_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v11, v14, v16, v17;
    uint64_t v2, v3, v4, v9, v10, v18, v19;
    void *v5, *v7, *v13;
    int32_t v8, v12, v15;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x40_64;
    v3 = (int32_t)(v1 - 1);
    v4 = (v2 == 0 ? (uint64_t)a1 + 56 : 0) | v2;
    v5 = (void *)(v4 + (((int32_t)((uint32_t)(a2 >> 32) * 23 + (uint32_t)a2) & v3) << 2));
    v6 = *(uint32_u *)v5;
    if (v6 == -1) {
        return 0;
    }
    v7 = (void *)a1->f0x0_64;
    v8 = v6;
    for (;;) {
        v9 = (int64_t)v8 * 24;
        v10 = v9 + (uint64_t)v7;
        if (*(uint64_u *)v10 == a2) break;
        v5 = v7 + 16 + v9;
        v11 = *(uint32_u *)v5;
        if (v11 == -1) {
            return 0;
        }
        v8 = v11;
    }
    v12 = *(uint32_u *)v5;
    v13 = (void *)(v4 + ((*(int32_u *)(v10 + 20) & v3) << 2));
    v14 = *(uint32_u *)v13;
    v15 = v14;
    while (v15 != -1) {
        if (v15 == v12) {
            *(uint32_u *)v13 = *(uint32_u *)(v10 + 16);
            break;
        }
        v13 = v7 + (((int64_t)v15 * 3 + 2) << 3);
        v16 = *(uint32_u *)v13;
        v15 = v16;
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
