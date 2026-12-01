/* sub_1417293e0 @ 0x1417293e0
 * 27 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): NxQuickLoadBuffers::MemoryReadBuffer slot 5, MemoryReadBuffer slot 5
 * vtable slots:
 *   slot 5 of 0x14206e958 NxQuickLoadBuffers::MemoryReadBuffer [msvc]
 *   slot 5 of 0x14206f0f8 MemoryReadBuffer [msvc]
 * interface:
 *   signature: void sub_1417293e0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417293e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417293e0_0) == 16, "");

// 0x1417293e0 sub_1417293e0 (27 bytes)
// likely: that there is no result (heuristic)
void sub_1417293e0(struct s_1417293e0_0 *a1)
{
    a1->f0x8_64 = a1->f0x8_64 + 8;
    return;
}
