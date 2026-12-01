/* class_141a8a4c0::vf8 @ 0x1402e4390
 * name: class_141a8a4c0::vf8 (vtable); C name class_141a8a4c0__vf8
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a8a4c0 (slot 8, overrides sub_1402d4060; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141a8a4c0 vtable_141a8a4c0 [code]
 *   slot 8 of 0x141e79cb0 vtable_141e79cb0 [code]
 * interface:
 *   signature: i64@rax class_141a8a4c0__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a4c0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x1402e4390 class_141a8a4c0__vf8 (14 bytes)
// likely: the result (heuristic)
uint64_t class_141a8a4c0__vf8(struct class_141a8a4c0 *this)
{
    void *v1;

    v1 = (void *)this->f0x90_64;
    return VCALL(v1, 8)(v1) /* likely */;
}
