/* int AK::ReadBytesSkip::Count(void) @ 0x140337750
 * name: ?Count@ReadBytesSkip@AK@@QEAAHXZ (symbol); C name AK__ReadBytesSkip__Count
 * 4 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b1b8 slot 4, class_141b7c078 slot 8, class_141b7c260 slot 1, class_141ce3a08 slot 4, class_141ce3a70 slot 4, class_141ce3ad8 slot 4, class_141ce3b40 slot 4, class_141ce3b78 slot 4, … (24 in all)
 * vtable slots:
 *   slot 4 of 0x141b7b1b8 vtable_141b7b1b8 [code]
 *   slot 8 of 0x141b7c078 vtable_141b7c078 [code]
 *   slot 1 of 0x141b7c260 vtable_141b7c260 [code]
 *   slot 4 of 0x141ce3a08 vtable_141ce3a08 [code]
 *   slot 4 of 0x141ce3a70 vtable_141ce3a70 [code]
 *   slot 4 of 0x141ce3ad8 vtable_141ce3ad8 [code]
 *   slot 4 of 0x141ce3b40 vtable_141ce3b40 [code]
 *   slot 4 of 0x141ce3b78 vtable_141ce3b78 [code]
 *   slot 4 of 0x141ce3bb0 vtable_141ce3bb0 [code]
 *   slot 4 of 0x141ce3be8 vtable_141ce3be8 [code]
 *   slot 4 of 0x141ce3c50 vtable_141ce3c50 [code]
 *   slot 4 of 0x141ce3cb8 vtable_141ce3cb8 [code]
 *   slot 4 of 0x141ce3cf0 vtable_141ce3cf0 [code]
 *   slot 4 of 0x141ce3d28 vtable_141ce3d28 [code]
 *   slot 4 of 0x141ce3d60 vtable_141ce3d60 [code]
 *   slot 4 of 0x141ce3dc8 vtable_141ce3dc8 [code]
 * interface:
 *   signature: i32@rax AK__ReadBytesSkip__Count(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337750_0) == 28, "");

// 0x140337750 AK__ReadBytesSkip__Count (4 bytes)
// likely: the result (heuristic)
int32_t AK__ReadBytesSkip__Count(struct s_140337750_0 *a1)
{
    return a1->f0x18_32;
}
