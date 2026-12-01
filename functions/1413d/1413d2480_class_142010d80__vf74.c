/* class_142010d80::vf74 @ 0x1413d2480
 * name: class_142010d80::vf74 (vtable); C name class_142010d80__vf74
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to class_142010a78::vf74
 * tail calls:
 *   class_142010a78::vf74
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 74, overrides class_142010a78::vf74; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 74 of 0x142010d80 vtable_142010d80 [code]
 *   slot 74 of 0x142011168 vtable_142011168 [code]
 *   slot 74 of 0x142011a40 vtable_142011a40 [code]
 *   slot 74 of 0x142052d08 vtable_142052d08 [code]
 *   slot 74 of 0x142053880 vtable_142053880 [code]
 *   slot 74 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf74(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h */

// 0x1413d2480 class_142010d80__vf74 (5 bytes)
// likely: the result (heuristic)
uint64_t class_142010d80__vf74(struct class_142010d80 *this)
{
    return class_142010a78__vf74((struct class_142010a78 *)this);
}
