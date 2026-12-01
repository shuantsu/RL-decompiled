/* class_141d5eb78::vf8 @ 0x140b81f50
 * name: class_141d5eb78::vf8 (vtable); C name class_141d5eb78__vf8
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141c076c0::vf8
 * tail calls:
 *   class_141c076c0::vf8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d5eb78 (slot 8, overrides class_141c076c0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i64@rax class_141d5eb78__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5eb78; /* likely: a class, its layout is in types.h */

// 0x140b81f50 class_141d5eb78__vf8 (5 bytes)
// likely: the result (heuristic)
uint64_t class_141d5eb78__vf8(struct class_141d5eb78 *this)
{
    return class_141c076c0__vf8((struct class_141c076c0 *)this);
}
