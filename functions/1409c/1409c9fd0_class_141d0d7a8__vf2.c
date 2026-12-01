/* class_141d0d7a8::vf2 @ 0x1409c9fd0
 * name: class_141d0d7a8::vf2 (vtable); C name class_141d0d7a8__vf2
 * 193 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c9fee sub_1403a8120
 *   0x1409ca009 sub_140324820
 *   0x1409ca020 sub_1402d3ad0
 *   0x1409ca02c sub_1409c7bd0
 *   0x1409ca03f sub_1403a8120
 *   0x1409ca047 class_141ca7620::class_141ca7620 (7)
 *   0x1409ca061 sub_1403a6970
 *   0x1409ca079 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0bda8 g_141d0bda8 stored
 *   0x141d0d7a8 g_141d0d7a8 stored
 * class: class_141d0d7a8 (slot 2, overrides class_141d0bda8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0d7a8 vtable_141d0d7a8 [code]
 * interface:
 *   signature: i64@rax class_141d0d7a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0d7a8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_32 */

// 0x1409c9fd0 class_141d0d7a8__vf2 (193 bytes)
// likely: the result (heuristic)
struct class_141d0d7a8 *class_141d0d7a8__vf2(struct class_141d0d7a8 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d0d7a8;
    sub_1403a8120(this);
    this->f0x100_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 184);
    sub_1409c7bd0((void *)this + 168);
    this->vt = (void *)&g_141d0bda8;
    sub_1403a8120(this);
    class_141ca7620__ctor_7((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
