/* class_141bb8ae0::vf91 @ 0x1404e1400
 * name: class_141bb8ae0::vf91 (vtable); C name class_141bb8ae0__vf91
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1426 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bb8ae0 (slot 91, introduced; also inherited by 113 classes)
 * vtable slots:
 *   slot 91 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 91 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 91 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 91 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 91 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 91 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 91 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 91 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 91 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 91 of 0x141bba700 vtable_141bba700 [code]
 *   slot 91 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 91 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 91 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 91 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 91 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 91 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax class_141bb8ae0__vf91(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e1400_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1400_1) == 16, "");

// 0x1404e1400 class_141bb8ae0__vf91 (52 bytes)
// likely: the result (heuristic)
struct s_1404e1400_1 *class_141bb8ae0__vf91(uint64_t a1, struct s_1404e1400_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
