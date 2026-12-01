/* class_141cad7e8::vf79 @ 0x140843690
 * name: class_141cad7e8::vf79 (vtable); C name class_141cad7e8__vf79
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cad7e8 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141cad7e8 vtable_141cad7e8 [code]
 * interface:
 *   signature: i64@rax class_141cad7e8__vf79(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cad7e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140843690 class_141cad7e8__vf79 (22 bytes)
// likely: the result (heuristic)
uint64_t class_141cad7e8__vf79(struct class_141cad7e8 *this)
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 79)(v1) /* likely */;
}
