/* class_141d0b110::vf2 @ 0x1409c9b10
 * name: class_141d0b110::vf2 (vtable); C name class_141d0b110__vf2
 * 172 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c9b29 sub_1403a8120
 *   0x1409c9b32 sub_1409c77d0
 *   0x1409c9b45 sub_1403a8120
 *   0x1409c9b58 sub_1403a8120
 *   0x1409c9b6b sub_1403a8120
 *   0x1409c9b74 sub_1402d35a0
 *   0x1409c9b7c class_141b72ed8::class_141b72ed8 (3)
 *   0x1409c9b96 sub_1403a6970
 *   0x1409c9ba9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d09fa0 g_141d09fa0 stored
 *   0x141d0a210 g_141d0a210 stored
 *   0x141d0b110 g_141d0b110 stored
 * class: class_141d0b110 (slot 2, overrides class_141d0a210::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0b110 vtable_141d0b110 [code]
 * interface:
 *   signature: i64@rax class_141d0b110__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0b110; /* likely: a class, its layout is in types.h */

// 0x1409c9b10 class_141d0b110__vf2 (172 bytes)
// likely: the result (heuristic)
struct class_141d0b110 *class_141d0b110__vf2(struct class_141d0b110 *this, uint8_t a2)
{
    this->vt = (void *)&g_141d0b110;
    sub_1403a8120(this);
    sub_1409c77d0((void *)this + 120);
    this->vt = (void *)&g_141d0a210;
    sub_1403a8120(this);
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
