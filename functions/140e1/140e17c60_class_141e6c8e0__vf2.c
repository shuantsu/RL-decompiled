/* class_141e6c8e0::vf2 @ 0x140e17c60
 * name: class_141e6c8e0::vf2 (vtable); C name class_141e6c8e0__vf2
 * 228 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e17c7e sub_1403a8120
 *   0x140e17c98 sub_140324820
 *   0x140e17cb7 sub_140324820
 *   0x140e17cd3 sub_140324820
 *   0x140e17ce9 sub_1403a8120
 *   0x140e17cf2 sub_140e0f330
 *   0x140e17cfa class_141b72ed8::class_141b72ed8 (3)
 *   0x140e17d14 sub_1403a6970
 *   0x140e17d2c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67a18 g_141e67a18 stored
 *   0x141e6c8e0 g_141e6c8e0 stored
 * class: class_141e6c8e0 (slot 2, overrides class_141e67a18::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e6c8e0 vtable_141e6c8e0 [code]
 * interface:
 *   signature: i64@rax class_141e6c8e0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6c8e0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64 */

// 0x140e17c60 class_141e6c8e0__vf2 (228 bytes)
// likely: the result (heuristic)
struct class_141e6c8e0 *class_141e6c8e0__vf2(struct class_141e6c8e0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e6c8e0;
    sub_1403a8120(this);
    this->f0xa0_64 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v2 = this->f0x88_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141e67a18;
    sub_1403a8120(this);
    sub_140e0f330((void *)this + 104);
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
