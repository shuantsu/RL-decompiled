/* class_141b92158::vf79 @ 0x140454450
 * name: class_141b92158::vf79 (vtable); C name class_141b92158__vf79
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140454476 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b92158 (slot 79, overrides class_141b91990::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141b92158 vtable_141b92158 [code]
 * interface:
 *   signature: i64@rax class_141b92158__vf79(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf93 at 0x140b9ff65, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf93 at 0x140ba01cb, through class_141b91990::vf79
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb4869, through class_141b91990::vf79
 */
struct s_140454450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140454450_1) == 16, "");

// 0x140454450 class_141b92158__vf79 (52 bytes)
// likely: the result (heuristic)
struct s_140454450_1 *class_141b92158__vf79(uint64_t a1, struct s_140454450_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
