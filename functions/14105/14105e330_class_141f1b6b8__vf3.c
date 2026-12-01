/* class_141f1b6b8::vf3 @ 0x14105e330
 * name: class_141f1b6b8::vf3 (vtable); C name class_141f1b6b8__vf3
 * 26 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b6b8 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: i64@rax class_141f1b6b8__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b6b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xd8_8 */

// 0x14105e330 class_141f1b6b8__vf3 (26 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b6b8__vf3(struct class_141f1b6b8 *this)
{
    void *v1;

    if (this->f0xd8_8 == 0) {
        v1 = (void *)this->f0x8_64;
        return VCALL(v1, 3)(v1) /* likely */;
    }
    return 17;
}
