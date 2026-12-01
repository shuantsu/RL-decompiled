/* sub_140ffe420 @ 0x140ffe420
 * 165 bytes, 13 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ffe420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ffe420_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140ffe420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe420_0) == 44, "");

struct s_140ffe420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffe420_1) == 12, "");

// 0x140ffe420 sub_140ffe420 (165 bytes)
// likely: the result (heuristic)
uint64_t sub_140ffe420(struct s_140ffe420_0 *a1, struct s_140ffe420_1 *a2, void *a3)
{
    uint32_t v1, v5, v10, v11;
    int32_t v2, v6;
    void *v3;
    uint64_t v4, v7, v8, v9;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        return a1->f0x20_64 + (int64_t)v2 * 24;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = a2->f0x0_64;
    v5 = v1;
    v2 = 0;
    for (;;) {
        v6 = (v5 >> 1) + v2;
        v7 = (int64_t)v6 * 24;
        v8 = v7 + (uint64_t)v3;
        v9 = *(uint64_u *)v8;
        v10 = *(uint32_u *)(v8 + 8);
        if (v9 == v4 && v10 == a2->f0x8_32) break;
        if (v9 < v4 || (v9 == v4 && v10 < a2->f0x8_32)) {
            v5 = v5 - 1;
            v2 = v6 + 1;
        }
        v11 = v5 >> 1;
        if (v11 == 0) {
            *(uint8_t *)a3 = 0;
            return a1->f0x20_64 + (int64_t)v2 * 24;
        }
        v5 = v11;
    }
    *(uint8_t *)a3 = 1;
    return a1->f0x20_64 + v7;
}
