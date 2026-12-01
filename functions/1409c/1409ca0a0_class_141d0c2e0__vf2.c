/* class_141d0c2e0::vf2 @ 0x1409ca0a0
 * name: class_141d0c2e0::vf2 (vtable); C name class_141d0c2e0__vf2
 * 180 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ca0c3 sub_1403a8120
 *   0x1409ca0dd sub_140324820
 *   0x1409ca0fb sub_140324820
 *   0x1409ca10e sub_1402d3ad0
 *   0x1409ca116 class_141d0c040::class_141d0c040
 *   0x1409ca130 sub_1403a6970
 *   0x1409ca137 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0c2e0 g_141d0c2e0 stored
 * class: class_141d0c2e0 (slot 2, overrides class_141d0c040::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: i64@rax class_141d0c2e0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0c2e0; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32, f0x160_64, f0x168_64 */

// 0x1409ca0a0 class_141d0c2e0__vf2 (180 bytes)
// likely: the result (heuristic)
struct class_141d0c2e0 *class_141d0c2e0__vf2(struct class_141d0c2e0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d0c2e0;
    sub_1403a8120(this);
    this->f0x168_64 = 0;
    v1 = this->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x158_32 = 0;
    v2 = this->f0x150_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x150_64 = 0;
    }
    sub_1402d3ad0((void *)this + 272);
    class_141d0c040__ctor((struct class_141d0c040 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
