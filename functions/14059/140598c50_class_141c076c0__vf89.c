/* class_141c076c0::vf89 @ 0x140598c50
 * name: class_141c076c0::vf89 (vtable); C name class_141c076c0__vf89
 * 111 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598c79 sub_14033cb60
 *   0x140598c87 sub_14033e710
 *   0x140598c95 memcpy (import)
 *   0x140598ca1 sub_1403488b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c076c0 (slot 89, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 89 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 89 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 89 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf89(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf86 at 0x14058b13c, through class_141c076c0::vf89 (vf89_DumpTempAllocsToFile)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

// 0x140598c50 class_141c076c0__vf89 (111 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf89(struct class_141c076c0 *this, uint64_t a2, int32_t a3)
{
    void *v1;

    v1 = (void *)this + 136;
    sub_14033cb60(v1, 2);
    memcpy(sub_14033e710(v1, (uint32_t)a3), a2, (int64_t)a3) /* likely */;
    sub_1403488b0(v1);
    this->f0x60_32 = this->f0x60_32 & 0xfffffffb;
    return;
}
