/* sub_140bdeaa0 @ 0x140bdeaa0
 * 253 bytes, 1 blocks, 73 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140bdeaa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdeaa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdeaa0_0) == 20, "");

// 0x140bdeaa0 sub_140bdeaa0 (253 bytes)
// likely: the result (heuristic)
struct s_140bdeaa0_0 *sub_140bdeaa0(struct s_140bdeaa0_0 *a1, void *a2)
{
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = *(uint8_t *)(a2 + 7);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = *(uint8_t *)(a2 + 6);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = *(uint8_t *)(a2 + 5);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = *(uint8_t *)(a2 + 4);
    a1->f0x10_32 = a1->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = *(uint8_t *)(a2 + 11);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = *(uint8_t *)(a2 + 10);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = *(uint8_t *)(a2 + 9);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = *(uint8_t *)(a2 + 8);
    a1->f0x10_32 = a1->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = *(uint8_t *)(a2 + 3);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = *(uint8_t *)(a2 + 2);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = *(uint8_t *)(a2 + 1);
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = *(uint8_t *)a2;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    return a1;
}
