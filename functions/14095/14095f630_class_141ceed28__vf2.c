/* class_141ceed28::vf2 @ 0x14095f630
 * name: class_141ceed28::vf2 (vtable); C name class_141ceed28__vf2
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ceed28 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141ceed28 vtable_141ceed28 [code]
 * interface:
 *   signature: i32@rax class_141ceed28__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14095f630_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095f630_1) == 1004, "");

// 0x14095f630 class_141ceed28__vf2 (13 bytes)
// likely: the result (heuristic)
int32_t class_141ceed28__vf2(uint64_t a1, struct s_14095f630_1 *a2)
{
    return (a2->f0x3e8_32 >> 18) & 1;
}
