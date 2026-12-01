/* class_142070e98::vf28 @ 0x141746160
 * name: class_142070e98::vf28 (vtable); C name class_142070e98__vf28
 * 24 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070e98 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x142070e98 vtable_142070e98 [code]
 * interface:
 *   signature: void class_142070e98__vf28(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070e98; /* likely: a class, its layout is in types.h */

// 0x141746160 class_142070e98__vf28 (24 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_142070e98__vf28(struct class_142070e98 *this, uint64_t a2, uint32_t a3)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 8);
    VCALL(v1, 2)(v1, a2, a3 == 1) /* likely */; return;
}
