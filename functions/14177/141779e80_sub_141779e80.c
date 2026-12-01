/* sub_141779e80 @ 0x141779e80
 * 62 bytes, 1 blocks, 16 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141779e80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141779e80_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141779e80_0) == 12, "");

// 0x141779e80 sub_141779e80 (62 bytes)
// likely: the result (heuristic)
int32_t sub_141779e80(struct s_141779e80_0 *a1)
{
    bool v1;
    uint32_t v2;

    v1 = (a1->f0x0_32 & 0x1fffffff) == 0x1fffffff;
    v2 = (a1->f0x4_32 & 0x1fffffff) != 0x1fffffff ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1);
    return (a1->f0x8_32 & 0x1fffffff) != 0x1fffffff ? v2 : v2 + 1;
}
