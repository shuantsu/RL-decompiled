/* class_142082a28::vf27 @ 0x14181e020
 * name: class_142082a28::vf27 (vtable); C name class_142082a28__vf27
 * 10 bytes, 2 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a77e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142082a28 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x142082a28 vtable_142082a28 [code]
 * interface:
 *   signature: void class_142082a28__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082a28; /* likely: a class, its layout is in types.h */

// 0x14181e020 class_142082a28__vf27 (10 bytes)
void class_142082a28__vf27(struct class_142082a28 *this, uint64_t a2)
{
    uint64_t r9; // = r9 at entry

    if (a2 != 0) {
        sub_1417a77e0(this, a2, __noarg, r9) /* likely */; return;
    }
    return;
}
