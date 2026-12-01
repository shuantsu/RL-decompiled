/* class_141d3ae20::vf2 @ 0x140ad60c0
 * name: class_141d3ae20::vf2 (vtable); C name class_141d3ae20__vf2
 * 201 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad60d9 sub_1403a8120
 *   0x140ad60f5 sub_140324820
 *   0x140ad6112 sub_1403a8120
 *   0x140ad611b sub_140ad4e30
 *   0x140ad612e sub_1403a8120
 *   0x140ad6141 sub_1403a8120
 *   0x140ad6149 class_141b72ed8::class_141b72ed8 (3)
 *   0x140ad6163 sub_1403a6970
 *   0x140ad6176 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141be1bf8 g_141be1bf8 stored
 *   0x141d3aab8 g_141d3aab8 stored
 *   0x141d3ae20 g_141d3ae20 stored
 * class: class_141d3ae20 (slot 2, overrides class_141d3aab8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: i64@rax class_141d3ae20__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3ae20; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64 */

// 0x140ad60c0 class_141d3ae20__vf2 (201 bytes)
// likely: the result (heuristic)
struct class_141d3ae20 *class_141d3ae20__vf2(struct class_141d3ae20 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d3ae20;
    sub_1403a8120(this);
    this->f0xa0_64 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141d3aab8;
    sub_1403a8120(this);
    sub_140ad4e30((void *)this + 112);
    this->vt = (void *)&g_141be1bf8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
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
