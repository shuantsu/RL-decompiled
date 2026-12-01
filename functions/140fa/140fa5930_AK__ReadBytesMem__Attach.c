/* void AK::ReadBytesMem::Attach(void const*, int) @ 0x140fa5930
 * name: ?Attach@ReadBytesMem@AK@@QEAAXPEBXH@Z (symbol); C name AK__ReadBytesMem__Attach
 * 16 bytes, 1 blocks, 4 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__ReadBytesMem__Attach(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5930_0) == 28, "");

// 0x140fa5930 AK__ReadBytesMem__Attach (16 bytes)
void AK__ReadBytesMem__Attach(struct s_140fa5930_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x8_32 = a3;
    a1->f0x10_64 = a2;
    a1->f0x18_32 = 0;
    return;
}
