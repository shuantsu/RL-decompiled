/* class_141ec7550::vf2 @ 0x140eb3390
 * name: class_141ec7550::vf2 (vtable); C name class_141ec7550__vf2
 * 225 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb33ae sub_1403a8120
 *   0x140eb33c8 sub_140324820
 *   0x140eb33e7 sub_140324820
 *   0x140eb33fa sub_1402d35a0
 *   0x140eb3403 sub_1402d35a0
 *   0x140eb340c sub_1402d35a0
 *   0x140eb341f sub_1403a8120
 *   0x140eb3427 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb3441 sub_1403a6970
 *   0x140eb3459 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68688 g_141a68688 stored
 *   0x141ec7550 g_141ec7550 stored
 * class: class_141ec7550 (slot 2, overrides class_141a68688::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec7550 vtable_141ec7550 [code]
 * interface:
 *   signature: i64@rax class_141ec7550__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec7550; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64 */

// 0x140eb3390 class_141ec7550__vf2 (225 bytes)
// likely: the result (heuristic)
struct class_141ec7550 *class_141ec7550__vf2(struct class_141ec7550 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ec7550;
    sub_1403a8120(this);
    this->f0xb0_64 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    sub_1402d35a0((void *)this + 136);
    sub_1402d35a0((void *)this + 120);
    sub_1402d35a0((void *)this + 104);
    this->vt = (void *)&g_141a68688;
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
