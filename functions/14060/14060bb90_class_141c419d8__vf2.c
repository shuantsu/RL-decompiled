/* class_141c419d8::vf2 @ 0x14060bb90
 * name: class_141c419d8::vf2 (vtable); C name class_141c419d8__vf2
 * 180 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060bbb3 sub_1403a8120
 *   0x14060bbcc sub_140324820
 *   0x14060bbdf sub_1402d3ad0
 *   0x14060bbf7 sub_140324820
 *   0x14060bc06 class_141b72ed8::class_141b72ed8 (3)
 *   0x14060bc20 sub_1403a6970
 *   0x14060bc27 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c419d8 g_141c419d8 stored
 * class: class_141c419d8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c419d8 vtable_141c419d8 [code]
 * interface:
 *   signature: i64@rax class_141c419d8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c419d8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0xd8_64, f0xe0_32 */

// 0x14060bb90 class_141c419d8__vf2 (180 bytes)
// likely: the result (heuristic)
struct class_141c419d8 *class_141c419d8__vf2(struct class_141c419d8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c419d8;
    sub_1403a8120(this);
    this->f0xe0_32 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 152);
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x80_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
