/* class_141b9d3e8::vf2 @ 0x14046baa0
 * name: class_141b9d3e8::vf2 (vtable); C name class_141b9d3e8__vf2
 * 300 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046babe sub_1403a8120
 *   0x14046baca sub_1402d3400
 *   0x14046bae4 sub_140324820
 *   0x14046bb03 sub_140324820
 *   0x14046bb22 sub_140324820
 *   0x14046bb35 sub_1402d35a0
 *   0x14046bb4d sub_140324820
 *   0x14046bb66 sub_1403a8120
 *   0x14046bb70 sub_14030ad50
 *   0x14046bb7a sub_1403ed4b0
 *   0x14046bb82 class_141b72ed8::class_141b72ed8 (3)
 *   0x14046bb9c sub_1403a6970
 *   0x14046bbb4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80c60 g_141b80c60 stored
 *   0x141b9d3e8 g_141b9d3e8 stored
 * class: class_141b9d3e8 (slot 2, overrides class_141b80c60::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b9d3e8 vtable_141b9d3e8 [code]
 * interface:
 *   signature: i64@rax class_141b9d3e8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9d3e8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64 */

// 0x14046baa0 class_141b9d3e8__vf2 (300 bytes)
// likely: the result (heuristic)
struct class_141b9d3e8 *class_141b9d3e8__vf2(struct class_141b9d3e8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141b9d3e8;
    sub_1403a8120(this);
    sub_1402d3400((void *)this + 224);
    this->f0xd8_64 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    this->f0xb8_64 = 0;
    v3 = this->f0xb0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xb0_64 = 0;
    }
    sub_1402d35a0((void *)this + 160);
    this->f0x98_64 = 0;
    v4 = this->f0x90_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x90_64 = 0;
    }
    this->vt = (void *)&g_141b80c60;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 112);
    sub_1403ed4b0((void *)this + 96);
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
