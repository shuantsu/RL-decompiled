/* class_141d695f8::vf2 @ 0x140bb6700
 * name: class_141d695f8::vf2 (vtable); C name class_141d695f8__vf2
 * 291 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb671e sub_1403a8120
 *   0x140bb6738 sub_140324820
 *   0x140bb6757 sub_140324820
 *   0x140bb6776 sub_140324820
 *   0x140bb6795 sub_140324820
 *   0x140bb67b4 sub_140324820
 *   0x140bb67cd sub_140324820
 *   0x140bb67d9 class_141b72ed8::class_141b72ed8 (3)
 *   0x140bb67f3 sub_1403a6970
 *   0x140bb680b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d695f8 g_141d695f8 stored
 * class: class_141d695f8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d695f8 vtable_141d695f8 [code]
 * interface:
 *   signature: i64@rax class_141d695f8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d695f8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64 */

// 0x140bb6700 class_141d695f8__vf2 (291 bytes)
// likely: the result (heuristic)
struct class_141d695f8 *class_141d695f8__vf2(struct class_141d695f8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141d695f8;
    sub_1403a8120(this);
    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb0_64 = 0;
    }
    this->f0xa8_64 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x98_64 = 0;
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v5 = this->f0x80_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v6 = this->f0x70_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x70_64 = 0;
    }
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
