/* class_141d2f100::vf0 @ 0x140ab91a0
 * name: class_141d2f100::vf0 (vtable); C name class_141d2f100__vf0
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_140a6f300, this-adjust +0x10
 * tail calls:
 *   sub_140a6f300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2f100 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d2f100 vtable_141d2f100 [code]
 * interface:
 *   signature: void class_141d2f100__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140aa6fd0 at 0x140aa885a, through class_141d2f100::vf0
 * virtual caller (likely): sub_140aa6fd0 at 0x140aa88ea, through class_141d2f100::vf0
 * virtual caller (likely): sub_140aa8970 at 0x140aa99ee, through class_141d2f100::vf0
 * virtual caller (likely): sub_140aaebd0 at 0x140aaf472, through class_141d2f100::vf0
 */
struct class_141d2f100; /* likely: a class, its layout is in types.h */

// 0x140ab91a0 class_141d2f100__vf0 (9 bytes)
// likely: that there is no result (heuristic)
void class_141d2f100__vf0(struct class_141d2f100 *this)
{
    sub_140a6f300((void *)this + 16); return;
}
