/* class_141cad7e8::vf80 @ 0x14083eab0
 * name: class_141cad7e8::vf80 (vtable); C name class_141cad7e8__vf80
 * 32 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cad7e8 (slot 80, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 80 of 0x141cad7e8 vtable_141cad7e8 [code]
 *   slot 80 of 0x141cada78 vtable_141cada78 [code]
 *   slot 80 of 0x141cadd08 vtable_141cadd08 [code]
 * interface:
 *   signature: i64@rax class_141cad7e8__vf80(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cad7e8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x14083eab0 class_141cad7e8__vf80 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141cad7e8__vf80(struct class_141cad7e8 *this)
{
    uint64_t rdx; // = rdx at entry
    void *v1;

    v1 = (void *)this->f0x60_64;
    if (v1 == NULL) {
        return this->f0x68_64 != 0;
    }
    return VCALL(v1, 80)(v1, rdx) /* likely */;
}
