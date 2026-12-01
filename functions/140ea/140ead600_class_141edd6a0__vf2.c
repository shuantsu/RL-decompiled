/* class_141edd6a0::vf2 @ 0x140ead600
 * name: class_141edd6a0::vf2 (vtable); C name class_141edd6a0__vf2
 * 139 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ead635 sub_1403a8120
 *   0x140ead642 sub_14030ad50
 *   0x140ead64b class_141e6ffe8::class_141e6ffe8 (2)
 *   0x140ead665 sub_1403a6970
 *   0x140ead678 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edd6a0 g_141edd6a0 stored
 *   0x141eddee8 g_141eddee8 stored
 *   0x141eddf00 g_141eddf00 stored
 * class: class_141edd6a0 (slot 2, overrides class_141ed9a88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141edd6a0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0x568_64 */

// 0x140ead600 class_141edd6a0__vf2 (139 bytes)
// likely: the result (heuristic)
struct class_141edd6a0 *class_141edd6a0__vf2(struct class_141edd6a0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141edd6a0;
    this->class_141a62110_base.vt = (void *)&g_141eddee8;
    this->f0x568_64 = (uint64_t)&g_141eddf00;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2288);
    class_141e6ffe8__ctor_2((struct class_141e6ffe8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
