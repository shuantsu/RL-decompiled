/* class_142008530::vf10 @ 0x1413630e0
 * name: class_142008530::vf10 (vtable); C name class_142008530__vf10
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008530 (slot 10, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141dff640 vtable_141dff640 [code]
 *   slot 10 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: void class_142008530__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1413630e0 class_142008530__vf10 (17 bytes)
void class_142008530__vf10(struct class_142008530 *this)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
