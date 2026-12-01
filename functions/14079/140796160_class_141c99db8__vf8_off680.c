/* class_141c99db8::vf8_off680 @ 0x140796160
 * name: class_141c99db8::vf8_off680 (vtable); C name class_141c99db8__vf8_off680
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99db8 (slot 8 of its table at +0x2a8, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 8 of 0x141c9a478 vtable_141c9a478 [code]
 * interface:
 *   signature: void class_141c99db8__vf8_off680(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99ce0; /* likely: a class, its layout is in types.h */

// 0x140796160 class_141c99db8__vf8_off680 (15 bytes)
// likely: that there is no result (heuristic)
void class_141c99db8__vf8_off680(struct class_141c99ce0 *this)
{
    void *v1;

    v1 = (void *)this + 8;
    VCALL(v1, 17)(v1) /* likely */; return;
}
