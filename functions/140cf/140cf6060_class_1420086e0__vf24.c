/* class_1420086e0::vf24 @ 0x140cf6060
 * name: class_1420086e0::vf24 (vtable); C name class_1420086e0__vf24
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420086e0 (slot 24, overrides sub_140cf6050; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 24 of 0x1420086e0 vtable_1420086e0 [code]
 *   slot 24 of 0x1420137d8 vtable_1420137d8 [code]
 * interface:
 *   signature: void class_1420086e0__vf24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420086e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140cf6060 class_1420086e0__vf24 (14 bytes)
// likely: that there is no result (heuristic)
void class_1420086e0__vf24(struct class_1420086e0 *this)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 24)(v1) /* likely */; return;
}
