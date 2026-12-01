/* class_1420968c8::vf102 @ 0x14188c360
 * name: class_1420968c8::vf102 (vtable); C name class_1420968c8__vf102
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420968c8 (slot 102, overrides _purecall) [likely]
 * vtable slots:
 *   slot 102 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i64@rax class_1420968c8__vf102(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

// 0x14188c360 class_1420968c8__vf102 (14 bytes)
// likely: the result (heuristic)
uint64_t class_1420968c8__vf102(struct class_1420968c8 *this)
{
    void *v1;

    v1 = (void *)this->f0x1d8_64;
    return VCALL(v1, 4)(v1) /* likely */;
}
