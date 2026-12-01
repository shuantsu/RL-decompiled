/* class_141cbc498::vf2 @ 0x140857490
 * name: class_141cbc498::vf2 (vtable); C name class_141cbc498__vf2
 * 273 bytes, 15 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408574b3 sub_1403a8120
 *   0x1408574cc sub_140324820
 *   0x1408574df sub_1402d3ad0
 *   0x1408574f7 sub_140324820
 *   0x140857516 sub_140324820
 *   0x140857535 sub_140324820
 *   0x140857554 sub_140324820
 *   0x140857563 class_141c80d60::class_141c80d60
 *   0x14085757d sub_1403a6970
 *   0x140857584 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cbc498 g_141cbc498 stored
 * class: class_141cbc498 (slot 2, overrides class_141c810a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cbc498 vtable_141cbc498 [code]
 * interface:
 *   signature: i64@rax class_141cbc498__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbc498; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1f8_64, f0x200_32 */

// 0x140857490 class_141cbc498__vf2 (273 bytes)
// likely: the result (heuristic)
struct class_141cbc498 *class_141cbc498__vf2(struct class_141cbc498 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141cbc498;
    sub_1403a8120(this);
    this->f0x200_32 = 0;
    v1 = this->f0x1f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1f8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 440);
    this->f0x1b0_64 = 0;
    v2 = this->f0x1a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x1a0_64 = 0;
    v3 = this->f0x198_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x198_64 = 0;
    }
    this->f0x190_64 = 0;
    v4 = this->f0x188_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x168_64 = 0;
    v5 = this->f0x160_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
