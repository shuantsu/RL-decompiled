/* class_141ea0430::vf2 @ 0x140eaf5d0
 * name: class_141ea0430::vf2 (vtable); C name class_141ea0430__vf2
 * 172 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaf5e9 sub_1403a8120
 *   0x140eaf5f6 sub_14030ad50
 *   0x140eaf603 sub_14030ad50
 *   0x140eaf61a sub_140324820
 *   0x140eaf634 sub_1403a8120
 *   0x140eaf63c class_141b72ed8::class_141b72ed8 (3)
 *   0x140eaf656 sub_1403a6970
 *   0x140eaf669 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141ea0430 g_141ea0430 stored
 * class: class_141ea0430 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea0430 vtable_141ea0430 [code]
 * interface:
 *   signature: i64@rax class_141ea0430__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea0430; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x140eaf5d0 class_141ea0430__vf2 (172 bytes)
// likely: the result (heuristic)
struct class_141ea0430 *class_141ea0430__vf2(struct class_141ea0430 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ea0430;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    this->f0x78_64 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
