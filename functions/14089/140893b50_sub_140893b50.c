/* sub_140893b50 @ 0x140893b50
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0d98 g_1423b0d98 read 8
 * interface:
 *   signature: void sub_140893b50(i64 a0@rcx (unused), f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm1}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140893b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893b50_32) == 124, "");

// 0x140893b50 sub_140893b50 (13 bytes)
// likely: that there is no result (heuristic)
void sub_140893b50(uint64_t a1, float a2)
{
    *(float_u *)(*(uint64_u *)&g_1423b0d98 + 120) = a2;
    return;
}
