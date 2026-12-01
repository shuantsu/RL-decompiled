/* class_141d86230::vf2 @ 0x140bdf830
 * name: class_141d86230::vf2 (vtable); C name class_141d86230__vf2
 * 213 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdf84e sub_1403a8120
 *   0x140bdf868 sub_140324820
 *   0x140bdf887 sub_140324820
 *   0x140bdf8a0 sub_1403a8120
 *   0x140bdf8b3 sub_1403a8120
 *   0x140bdf8bb class_141b7eaa0::class_141b7eaa0
 *   0x140bdf8d5 sub_1403a6970
 *   0x140bdf8ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141d85b98 g_141d85b98 stored
 *   0x141d86230 g_141d86230 stored
 * class: class_141d86230 (slot 2, overrides class_141d85b98::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d86230 vtable_141d86230 [code]
 * interface:
 *   signature: i64@rax class_141d86230__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d86230; /* likely: a class, its layout is in types.h; fields used here: f0x2b8_64, f0x2c0_64, f0x2c8_64, f0x2d0_64 */

// 0x140bdf830 class_141d86230__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141d86230 *class_141d86230__vf2(struct class_141d86230 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d86230;
    sub_1403a8120(this);
    this->f0x2d0_64 = 0;
    v1 = this->f0x2c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2c8_64 = 0;
    }
    this->f0x2c0_64 = 0;
    v2 = this->f0x2b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->vt = (void *)&g_141d85b98;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
