/* class_141d0b390::vf2 @ 0x1409c99c0
 * name: class_141d0b390::vf2 (vtable); C name class_141d0b390__vf2
 * 222 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c99de sub_1403a8120
 *   0x1409c99f8 sub_140324820
 *   0x1409c9a17 sub_140324820
 *   0x1409c9a30 sub_1403a8120
 *   0x1409c9a43 sub_1403a8120
 *   0x1409c9a4c sub_1402d35a0
 *   0x1409c9a54 class_141b72ed8::class_141b72ed8 (3)
 *   0x1409c9a6e sub_1403a6970
 *   0x1409c9a86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0b390 g_141d0b390 stored
 * class: class_141d0b390 (slot 2, overrides class_141d09fa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0b390 vtable_141d0b390 [code]
 * interface:
 *   signature: i64@rax class_141d0b390__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0b390; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x1409c99c0 class_141d0b390__vf2 (222 bytes)
// likely: the result (heuristic)
struct class_141d0b390 *class_141d0b390__vf2(struct class_141d0b390 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d0b390;
    sub_1403a8120(this);
    this->f0x98_64 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141d09fa0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ca7620;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 96);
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
