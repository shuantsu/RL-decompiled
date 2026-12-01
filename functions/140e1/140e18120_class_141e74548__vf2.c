/* class_141e74548::vf2 @ 0x140e18120
 * name: class_141e74548::vf2 (vtable); C name class_141e74548__vf2
 * 315 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e18154 sub_1403a8120
 *   0x140e18161 sub_14030ad50
 *   0x140e1816e sub_14030ad50
 *   0x140e1817b sub_14030ad50
 *   0x140e18188 sub_14030ad50
 *   0x140e181a2 sub_140324820
 *   0x140e181b5 sub_1402d3b50
 *   0x140e181cd sub_140324820
 *   0x140e181ec sub_140324820
 *   0x140e181fc class_141c070c0::~class_141c070c0
 *   0x140e1820f sub_1403a8120
 *   0x140e18217 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e18231 sub_1403a6970
 *   0x140e18238 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e74548 g_141e74548 stored
 *   0x141e747d8 g_141e747d8 stored
 * class: class_141e74548 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e74548 vtable_141e74548 [code]
 * interface:
 *   signature: i64@rax class_141e74548__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e74548; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xf8_64, f0x100_32 */

// 0x140e18120 class_141e74548__vf2 (315 bytes)
// likely: the result (heuristic)
struct class_141e74548 *class_141e74548__vf2(struct class_141e74548 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e74548;
    this->f0x70_64 = (uint64_t)&g_141e747d8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 368);
    sub_14030ad50((void *)this + 336);
    sub_14030ad50((void *)this + 304);
    sub_14030ad50((void *)this + 272);
    this->f0x100_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_1402d3b50((void *)this + 184);
    this->f0xb0_64 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x98_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)&this->f0x70_64);
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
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
