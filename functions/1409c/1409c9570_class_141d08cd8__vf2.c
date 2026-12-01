/* class_141d08cd8::vf2 @ 0x1409c9570
 * name: class_141d08cd8::vf2 (vtable); C name class_141d08cd8__vf2
 * 237 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c958e sub_1403a8120
 *   0x1409c959a sub_14032ba40
 *   0x1409c95b4 sub_140324820
 *   0x1409c95c7 sub_1402d35a0
 *   0x1409c95df sub_140324820
 *   0x1409c95ef sub_1402d35a0
 *   0x1409c9602 sub_1403a8120
 *   0x1409c960b sub_1402d35a0
 *   0x1409c9613 class_141b72ed8::class_141b72ed8 (3)
 *   0x1409c962d sub_1403a6970
 *   0x1409c9645 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7620 g_141ca7620 stored
 *   0x141d08cd8 g_141d08cd8 stored
 * class: class_141d08cd8 (slot 2, overrides class_141d09fa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d08cd8 vtable_141d08cd8 [code]
 * interface:
 *   signature: i64@rax class_141d08cd8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d08cd8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0xa0_64, f0xa8_64 */

// 0x1409c9570 class_141d08cd8__vf2 (237 bytes)
// likely: the result (heuristic)
struct class_141d08cd8 *class_141d08cd8__vf2(struct class_141d08cd8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d08cd8;
    sub_1403a8120(this);
    sub_14032ba40((void *)this + 176);
    this->f0xa8_64 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_1402d35a0((void *)this + 144);
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x80_64 = 0;
    }
    sub_1402d35a0((void *)this + 112);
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
