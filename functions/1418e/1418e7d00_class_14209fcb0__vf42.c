/* class_14209fcb0::vf42 @ 0x1418e7d00
 * name: class_14209fcb0::vf42 (vtable); C name class_14209fcb0__vf42
 * 32 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14209fcb0 (slot 42, overrides _purecall) [likely]
 * vtable slots:
 *   slot 42 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: void class_14209fcb0__vf42(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i8 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h; fields used here: f0x30_64 */

// 0x1418e7d00 class_14209fcb0__vf42 (32 bytes)
// likely: that there is no result (heuristic)
void class_14209fcb0__vf42(struct class_14209fcb0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1;
    void *v2;

    v1 = a6;
    v2 = (void *)this->f0x30_64;
    a7 = a7;
    a6 = v1;
    VCALL(v2, 95)(v2, a2, a3, a4) /* likely */; return;
}
