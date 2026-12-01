/* int AK::WriteBytesBuffer::GetPos(void) const @ 0x140279070
 * name: ?GetPos@WriteBytesBuffer@AK@@QEBAHXZ (symbol); C name AK__WriteBytesBuffer__GetPos
 * 4 bytes, 1 blocks, 2 instructions; found by Export (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60bd8 slot 8, class_141dfaab0 slot 31, class_142008a50 slot 31, class_14207a418 slot 6, class_1420803a0 slot 7
 * vtable slots:
 *   slot 8 of 0x141a60bd8 vtable_141a60bd8 [code]
 *   slot 31 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 31 of 0x142008a50 vtable_142008a50 [code]
 *   slot 6 of 0x14207a418 vtable_14207a418 [code]
 *   slot 7 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: i32@rax AK__WriteBytesBuffer__GetPos(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140279070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140279070_0) == 24, "");

// 0x140279070 AK__WriteBytesBuffer__GetPos (4 bytes)
// likely: the result (heuristic)
int32_t AK__WriteBytesBuffer__GetPos(struct s_140279070_0 *a1)
{
    return a1->f0x14_32;
}
