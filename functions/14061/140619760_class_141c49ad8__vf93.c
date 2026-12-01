/* class_141c49ad8::vf93 @ 0x140619760
 * name: class_141c49ad8::vf93 (vtable); C name class_141c49ad8__vf93
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140619786 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c49ad8 (slot 93, overrides class_141c45fe0::vf93) [likely]
 * vtable slots:
 *   slot 93 of 0x141c49ad8 vtable_141c49ad8 [code]
 * interface:
 *   signature: i64@rax class_141c49ad8__vf93(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140619760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140619760_1) == 16, "");

// 0x140619760 class_141c49ad8__vf93 (52 bytes)
// likely: the result (heuristic)
struct s_140619760_1 *class_141c49ad8__vf93(uint64_t a1, struct s_140619760_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
