/* sub_141975600 @ 0x141975600
 * 16 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1419756f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141975600(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141975600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[12];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975600_0) == 120, "");

// 0x141975600 sub_141975600 (16 bytes)
// likely: that there is no result (heuristic)
void sub_141975600(struct s_141975600_0 *a1)
{
    a1->f0x44_32 = 0;
    a1->f0x64_32 = 0;
    a1->f0x74_32 = 0;
    sub_1419756f0(a1); return;
}
