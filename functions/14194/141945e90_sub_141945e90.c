/* sub_141945e90 @ 0x141945e90
 * 101 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141945e90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141945e90_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136092];
    uint64_t f0x213a8_64;
    uint64_t f0x213b0_64;
    uint64_t f0x213b8_64;
    uint64_t f0x213c0_64;
    uint64_t f0x213c8_64;
    uint64_t f0x213d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141945e90_0) == 136152, "");

// 0x141945e90 sub_141945e90 (101 bytes)
// likely: the result (heuristic)
struct s_141945e90_0 *sub_141945e90(struct s_141945e90_0 *a1)
{
    void *v1;
    uint64_t v2;

    a1->f0x213a8_64 = 0;
    a1->f0x213b0_64 = 0;
    a1->f0x213b8_64 = 0;
    a1->f0x213c0_64 = 0;
    a1->f0x213c8_64 = 0;
    a1->f0x213d0_64 = 0;
    a1->f0x8_32 = 1;
    v1 = (void *)a1 + 12;
    v2 = 0x4273;
    do {
        *(uint32_u *)v1 = 0xffffffff;
        *(uint32_u *)(v1 + 4) = 0;
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x0_32 = 0x3e800000;
    a1->f0x4_32 = 0x40800000;
    return a1;
}
