/* class_141c076c0::vf82 @ 0x14059b710
 * name: class_141c076c0::vf82 (vtable); C name class_141c076c0__vf82
 * 80 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b727 (indirect)
 *   0x14059b735 Sleep (import)
 *   0x14059b742 (indirect)
 * tail calls:
 *   class_141c07340::vf82
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c076c0 (slot 82, overrides class_141c07340::vf82; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 82 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 82 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 82 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 82 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf82(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x1405953fe, through class_141c07340::vf82
 * virtual caller (likely): class_141c07340::vf8 at 0x140595c66, through class_141c07340::vf82
 * virtual caller (likely): class_141c076c0::vf11 at 0x140598dee, through class_141c076c0::vf82
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x200_8 */

// 0x14059b710 class_141c076c0__vf82 (80 bytes)
void class_141c076c0__vf82(struct class_141c076c0 *this)
{
    if (this->f0x200_8 == 27) {
        return;
    }
    if ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 1) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)this->vt->vf92_Bytes(this, 0) /* likely */ == 1);
    }
    class_141c07340__vf82((struct class_141c07340 *)this); return;
}
