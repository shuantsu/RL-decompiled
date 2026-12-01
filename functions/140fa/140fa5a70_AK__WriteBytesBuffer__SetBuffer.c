/* void AK::WriteBytesBuffer::SetBuffer(unsigned char*, int) @ 0x140fa5a70
 * name: ?SetBuffer@WriteBytesBuffer@AK@@QEAAXPEAEH@Z (symbol); C name AK__WriteBytesBuffer__SetBuffer
 * 9 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__WriteBytesBuffer__SetBuffer(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5a70_0) == 20, "");

// 0x140fa5a70 AK__WriteBytesBuffer__SetBuffer (9 bytes)
void AK__WriteBytesBuffer__SetBuffer(struct s_140fa5a70_0 *a1, uint64_t a2, uint32_t a3)
{
    a1->f0x8_64 = a2;
    a1->f0x10_32 = a3;
    return;
}
