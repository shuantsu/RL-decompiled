/* void AK::WriteBytesBuffer::Clear(void) @ 0x140fa5940
 * name: ?Clear@WriteBytesBuffer@AK@@QEAAXXZ (symbol); C name AK__WriteBytesBuffer__Clear
 * 8 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__WriteBytesBuffer__Clear(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5940_0) == 24, "");

// 0x140fa5940 AK__WriteBytesBuffer__Clear (8 bytes)
void AK__WriteBytesBuffer__Clear(struct s_140fa5940_0 *a1)
{
    a1->f0x14_32 = 0;
    return;
}
