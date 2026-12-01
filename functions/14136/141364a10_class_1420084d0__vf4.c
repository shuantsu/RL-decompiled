/* class_1420084d0::vf4 @ 0x141364a10
 * name: class_1420084d0::vf4 (vtable); C name class_1420084d0__vf4
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420084d0 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x1420084d0 vtable_1420084d0 [code]
 * interface:
 *   signature: void class_1420084d0__vf4(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420084d0; /* likely: a class, its layout is in types.h */

// 0x141364a10 class_1420084d0__vf4 (10 bytes)
// likely: that there is no result (heuristic)
void class_1420084d0__vf4(struct class_1420084d0 *this, uint64_t a2, uint64_t a3, void *a4)
{
    this->vt->vf3(this, a2, a3, *(uint32_u *)a4) /* likely */; return;
}
