/* class_142070e98::vf29 @ 0x141746180
 * name: class_142070e98::vf29 (vtable); C name class_142070e98__vf29
 * 24 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf29(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070e98; /* likely: a class, its layout is in types.h */

// 0x141746180 class_142070e98__vf29 (24 bytes)
// likely: that there is no result (heuristic)
void class_142070e98__vf29(struct class_142070e98 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v2;

    v1 = *(ptr_u *)((void *)this + 8);
    v2 = *(ptr_u *)v1;
    a6 = a6 == 1;
    VTCALL(v2, 0)(v1, a2, a3, a4) /* likely */; return;
}
