/* class_141b9d010::vf10 @ 0x140477c00
 * name: class_141b9d010::vf10 (vtable); C name class_141b9d010__vf10
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477c26 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9d010 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141b9d010 vtable_141b9d010 [code]
 * interface:
 *   signature: i64@rax class_141b9d010__vf10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140477c00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140477c00_1) == 16, "");

// 0x140477c00 class_141b9d010__vf10 (52 bytes)
// likely: the result (heuristic)
struct s_140477c00_1 *class_141b9d010__vf10(uint64_t a1, struct s_140477c00_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
