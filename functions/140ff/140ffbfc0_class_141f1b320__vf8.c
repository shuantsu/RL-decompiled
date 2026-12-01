/* class_141f1b320::vf8 @ 0x140ffbfc0
 * name: class_141f1b320::vf8 (vtable); C name class_141f1b320__vf8
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b320 (slot 8, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 8 of 0x141f1b320 vtable_141f1b320 [code]
 *   slot 8 of 0x141f1b588 vtable_141f1b588 [code]
 *   slot 8 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 8 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 *   slot 8 of 0x141f1cd38 vtable_141f1cd38 [code]
 *   slot 8 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 *   slot 8 of 0x141f20b38 vtable_141f20b38 [code]
 *   slot 8 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 8 of 0x141f20fe0 vtable_141f20fe0 [code]
 *   slot 8 of 0x141f21100 vtable_141f21100 [code]
 *   slot 8 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: void class_141f1b320__vf8(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b320; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ffbfc0 class_141f1b320__vf8 (17 bytes)
void class_141f1b320__vf8(struct class_141f1b320 *this)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1) /* likely */; return;
}
