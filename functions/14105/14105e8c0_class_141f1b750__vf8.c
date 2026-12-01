/* class_141f1b750::vf8 @ 0x14105e8c0
 * name: class_141f1b750::vf8 (vtable); C name class_141f1b750__vf8
 * 47 bytes, 7 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b750 (slot 8, overrides class_141f1b320::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x108_32, f0x10c_32, f0x140_32, f0x144_32 */

// 0x14105e8c0 class_141f1b750__vf8 (47 bytes)
void class_141f1b750__vf8(struct class_141f1b750 *this, uint64_t a2)
{
    void *v1;

    if (this->f0x10c_32 != 0) {
        this->f0x108_32 = this->f0x108_32 - (uint32_t)a2;
    }
    if (this->f0x144_32 != 0) {
        this->f0x140_32 = this->f0x140_32 - (uint32_t)a2;
    }
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1, a2) /* likely */; return;
}
