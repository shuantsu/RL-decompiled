/* class_141bf0010::vf5 @ 0x140553590
 * name: class_141bf0010::vf5 (vtable); C name class_141bf0010__vf5
 * 80 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405535b4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6b6c g_1424f6b6c write|addr|indexed 4
 * class: class_141bf0010 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141bf0010 vtable_141bf0010 [code]
 * interface:
 *   signature: void class_141bf0010__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0010; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x44_32 */

// 0x140553590 class_141bf0010__vf5 (80 bytes)
// likely: that there is no result (heuristic)
void class_141bf0010__vf5(struct class_141bf0010 *this)
{
    uint64_t v1;
    void *v2;
    int32_t v3;

    v1 = this->f0x28_64;
    this->f0x28_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 229)(v2, v1) /* likely */;
    }
    v3 = this->f0x44_32;
    if (v3 >= 0) {
        *(uint32_u *)(g_1424f6b6c + ((int64_t)v3 << 4)) = 0;
        this->f0x44_32 = 0xffffffff;
    }
    return;
}
