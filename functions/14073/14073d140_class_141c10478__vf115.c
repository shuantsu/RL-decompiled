/* class_141c10478::vf115 @ 0x14073d140
 * name: class_141c10478::vf115 (vtable); C name class_141c10478__vf115
 * 27 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c10478 (slot 115, overrides sub_14073cea0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 115 of 0x141c10478 vtable_141c10478 [code]
 *   slot 115 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 115 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: void class_141c10478__vf115(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf118 at 0x140739a3d, through class_141b7eaa0::vf115
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830765, through class_141b7eaa0::vf115
 */
struct class_141c10478; /* likely: a class, its layout is in types.h; fields used here: f0xf8_8, f0x1a0_64 */

// 0x14073d140 class_141c10478__vf115 (27 bytes)
void class_141c10478__vf115(struct class_141c10478 *this)
{
    void *v1;

    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    v1 = (void *)(uint64_t)this->vt;
    this->f0x1a0_64 = (uint64_t)this;
    ((struct class_141c10478_vtbl *)v1)->vf35(this) /* likely */; return;
}
