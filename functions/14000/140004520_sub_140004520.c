/* sub_140004520 @ 0x140004520
 * 37 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f42770 g_141f42770 stored
 *   0x141f42f70 g_141f42f70 addr|stored
 * interface:
 *   signature: void sub_140004520(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140004520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004520_0) == 112, "");

// 0x140004520 sub_140004520 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140004520(struct s_140004520_0 *a1)
{
    a1->f0x68_32 = 9;
    a1->f0x6c_32 = 5;
    a1->f0x58_64 = (uint64_t)&g_141f42770;
    a1->f0x60_64 = (uint64_t)&g_141f42f70;
    return;
}
