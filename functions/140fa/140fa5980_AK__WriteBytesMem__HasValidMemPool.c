/* bool AK::WriteBytesMem::HasValidMemPool(void) @ 0x140fa5980
 * name: ?HasValidMemPool@WriteBytesMem@AK@@QEAA_NXZ (symbol); C name AK__WriteBytesMem__HasValidMemPool
 * 8 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax AK__WriteBytesMem__HasValidMemPool(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5980_0) == 32, "");

// 0x140fa5980 AK__WriteBytesMem__HasValidMemPool (8 bytes)
// likely: the result (heuristic)
int8_t AK__WriteBytesMem__HasValidMemPool(struct s_140fa5980_0 *a1)
{
    return a1->f0x1c_32 != -1;
}
