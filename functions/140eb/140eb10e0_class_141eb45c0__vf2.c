/* class_141eb45c0::vf2 @ 0x140eb10e0
 * name: class_141eb45c0::vf2 (vtable); C name class_141eb45c0__vf2
 * 247 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb10fe sub_1403a8120
 *   0x140eb110b sub_14030ad50
 *   0x140eb1118 sub_14030ad50
 *   0x140eb1125 sub_14030ad50
 *   0x140eb1140 sub_140324820
 *   0x140eb115f sub_140324820
 *   0x140eb117e sub_140324820
 *   0x140eb118d class_141c737a8::class_141c737a8 (2)
 *   0x140eb11a7 sub_1403a6970
 *   0x140eb11bf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb45c0 g_141eb45c0 stored
 * class: class_141eb45c0 (slot 2, overrides class_141e63a78::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: i64@rax class_141eb45c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x200_64, f0x208_64, f0x218_64, f0x220_64, f0x248_64, f0x250_64 */

// 0x140eb10e0 class_141eb45c0__vf2 (247 bytes)
// likely: the result (heuristic)
struct class_141eb45c0 *class_141eb45c0__vf2(struct class_141eb45c0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141eb45c0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 672);
    sub_14030ad50((void *)this + 640);
    sub_14030ad50((void *)this + 608);
    this->f0x250_64 = 0;
    v1 = this->f0x248_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x248_64 = 0;
    }
    this->f0x220_64 = 0;
    v2 = this->f0x218_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x218_64 = 0;
    }
    this->f0x208_64 = 0;
    v3 = this->f0x200_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x200_64 = 0;
    }
    class_141c737a8__ctor_2((struct class_141c737a8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
