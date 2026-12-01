/* sub_140ef3810 @ 0x140ef3810
 * 109 bytes, 7 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ef3810(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef3810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef3810_0) == 76, "");

// 0x140ef3810 sub_140ef3810 (109 bytes)
// likely: the result (heuristic)
void *sub_140ef3810(struct s_140ef3810_0 *a1, void *a2)
{
    int32_t v1, v3, v7;
    uint64_t v2, v4;
    uint32_t v5, v8;
    void *v6;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 8);
    }
    v3 = *(uint32_u *)a2;
    v4 = a1->f0x40_64;
    v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v1 - 1) & v3) << 2));
    v6 = (void *)a1->f0x0_64;
    v7 = v5;
    while (v7 != -1) {
        v2 = (int64_t)v7 * 96 + (uint64_t)v6;
        if (*(uint32_u *)v2 == (uint32_t)v3) {
            return (void *)(v2 == 0 ? 0 : v2 + 8);
        }
        v8 = *(uint32_u *)(v2 + 88);
        v7 = v8;
    }
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 8);
}
