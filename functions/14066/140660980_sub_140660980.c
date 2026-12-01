/* sub_140660980 @ 0x140660980
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140660980(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), f32 a3@xmm3)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm3}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140660980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660980_0) == 20, "");

// 0x140660980 sub_140660980 (10 bytes)
void sub_140660980(struct s_140660980_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    a1->f0x8_32 = a1->f0x8_32 | 2;
    a1->f0x10_32 = as_u32(a4);
    return;
}
