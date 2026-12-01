/* class_141d85330::vf80 @ 0x140c20b40
 * name: class_141d85330::vf80 (vtable); C name class_141d85330__vf80
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20b66 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d85330 (slot 80, overrides class_141c73a80::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d85330 vtable_141d85330 [code]
 * interface:
 *   signature: i64@rax class_141d85330__vf80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c20b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20b40_1) == 16, "");

// 0x140c20b40 class_141d85330__vf80 (52 bytes)
// likely: the result (heuristic)
struct s_140c20b40_1 *class_141d85330__vf80(uint64_t a1, struct s_140c20b40_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
