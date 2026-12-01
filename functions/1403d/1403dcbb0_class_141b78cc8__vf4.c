/* class_141b78cc8::vf4 @ 0x1403dcbb0
 * name: class_141b78cc8::vf4 (vtable); C name class_141b78cc8__vf4
 * 34 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78cc8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141b78cc8 vtable_141b78cc8 [code]
 * interface:
 *   signature: void class_141b78cc8__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b78cc8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_32, f0x28_64 */

// 0x1403dcbb0 class_141b78cc8__vf4 (34 bytes)
void class_141b78cc8__vf4(struct class_141b78cc8 *this, uint64_t a2)
{
    void *v1;

    if (this->f0x18_64 == -1) {
        v1 = (void *)this->f0x28_64;
        VCALL(v1, 4)(v1, a2) /* likely */; return;
    }
    this->f0x20_32 = this->f0x20_32 ^ ((this->f0x20_32 ^ (uint32_t)a2) & 1);
    return;
}
