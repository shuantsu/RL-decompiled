/* class_142054740::vf10 @ 0x14163aa70
 * name: class_142054740::vf10 (vtable); C name class_142054740__vf10
 * 4 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142054740 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i32@rax class_142054740__vf10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163aa70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163aa70_1) == 68, "");

// 0x14163aa70 class_142054740__vf10 (4 bytes)
// likely: the result (heuristic)
int32_t class_142054740__vf10(uint64_t a1, struct s_14163aa70_1 *a2)
{
    return a2->f0x40_32;
}
