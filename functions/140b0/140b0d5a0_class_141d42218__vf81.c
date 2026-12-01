/* class_141d42218::vf81 @ 0x140b0d5a0
 * name: class_141d42218::vf81 (vtable); C name class_141d42218__vf81
 * 103 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0d5b9 class_141b842f8::vf81
 *   0x140b0d5d2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b0d5dd (indirect)
 *   0x140b0d5e9 (indirect)
 * tail calls:
 *   sub_140aa30d0
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 * class: class_141d42218 (slot 81, overrides class_141b842f8::vf81; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141d42218 vtable_141d42218 [code]
 *   slot 81 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 81 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf81(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_32 */

// 0x140b0d5a0 class_141d42218__vf81 (103 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf81(struct class_141d42218 *this)
{
    uint16_t v1;

    v1 = this->f0x2d0_32;
    if ((int8_t)v1 > -1) {
        return;
    }
    if ((v1 >> 12) & 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
        this->vt->vf132(this) /* likely */;
        this->vt->vf98(this) /* likely */;
        this->vt->vf129(this) /* likely */; return;
    }
    class_141b842f8__vf81((struct class_141b842f8 *)this);
    sub_140aa30d0(&g_1422fc140, this); return;
}
