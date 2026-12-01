/* class_141d22460::vf2 @ 0x140a0b710
 * name: class_141d22460::vf2 (vtable); C name class_141d22460__vf2
 * 136 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a0b734 sub_1403a8120
 *   0x140a0b747 sub_1403a8120
 *   0x140a0b750 sub_1402d35a0
 *   0x140a0b758 class_141b72ed8::class_141b72ed8 (3)
 *   0x140a0b772 sub_1403a6970
 *   0x140a0b785 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d22460 g_141d22460 stored
 *   0x141d226f8 g_141d226f8 stored
 * class: class_141d22460 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d22460 vtable_141d22460 [code]
 * interface:
 *   signature: i64@rax class_141d22460__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22460; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140a0b710 class_141d22460__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141d22460 *class_141d22460__vf2(struct class_141d22460 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d22460;
    this->f0x70_64 = (uint64_t)&g_141d226f8;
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
