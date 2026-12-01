/* class_141b8be28::vf87 @ 0x1404b5c10
 * name: class_141b8be28::vf87 (vtable); C name class_141b8be28__vf87
 * 85 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b5c21 (indirect)
 *   0x1404b5c34 (indirect)
 *   0x1404b5c42 (indirect)
 *   0x1404b5c50 sub_140434480
 *   0x1404b5c5a sub_140438e40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 8 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 87 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 87 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 87 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 87 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 87 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 87 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 87 of 0x141e71878 vtable_141e71878 [code]
 *   slot 87 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf87(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf18 at 0x1404b81ec, through class_141b8be28::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

// 0x1404b5c10 class_141b8be28__vf87 (85 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf87(struct class_141b8be28 *this)
{
    void *v1;
    uint8_t local_28[32];

    this->vt->vf6(this, 1) /* likely */;
    v1 = (void *)(uint64_t)this->vt;
    this->f0x160_32 = this->f0x160_32 & 0xffff7fff;
    ((struct class_141b8be28_vtbl *)v1)->vf98(this) /* likely */;
    this->vt->vf103(this, 0) /* likely */;
    sub_140434480(local_28, this);
    sub_140438e40(local_28);
    return;
}
