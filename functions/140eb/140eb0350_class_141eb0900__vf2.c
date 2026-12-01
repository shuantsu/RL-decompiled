/* class_141eb0900::vf2 @ 0x140eb0350
 * name: class_141eb0900::vf2 (vtable); C name class_141eb0900__vf2
 * 182 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb0373 sub_1403a8120
 *   0x140eb0380 sub_14030ad50
 *   0x140eb039a sub_140324820
 *   0x140eb03aa sub_1402d3ad0
 *   0x140eb03bc sub_140324820
 *   0x140eb03c8 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb03e2 sub_1403a6970
 *   0x140eb03e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb0900 g_141eb0900 stored
 * class: class_141eb0900 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb0900 vtable_141eb0900 [code]
 * interface:
 *   signature: i64@rax class_141eb0900__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb0900; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xb0_64, f0xb8_32 */

// 0x140eb0350 class_141eb0900__vf2 (182 bytes)
// likely: the result (heuristic)
struct class_141eb0900 *class_141eb0900__vf2(struct class_141eb0900 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141eb0900;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 200);
    this->f0xb8_32 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 112);
    this->f0x68_64 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
