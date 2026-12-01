/* class_142084158::vf1 @ 0x14182c910
 * name: class_142084158::vf1 (vtable); C name class_142084158__vf1
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142084158::vf3 at 0x1418234c9, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf5 at 0x141823872, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf6 at 0x141823b71, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf7 at 0x141823f1a, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf8 at 0x141824208, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf13 at 0x14182454e, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf14 at 0x141824736, through class_142084158::vf1
 * virtual caller (likely): class_142084158::vf15 at 0x14182497b, through class_142084158::vf1
 * virtual callers: 44 more (xrefs --function)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x14182c910 class_142084158__vf1 (11 bytes)
// likely: the result (heuristic)
uint64_t class_142084158__vf1(struct class_142084158 *this)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    return VCALL(v1, 1)(v1) /* likely */;
}
