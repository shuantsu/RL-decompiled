/* class_141e63a78::vf2 @ 0x140e14c20
 * name: class_141e63a78::vf2 (vtable); C name class_141e63a78__vf2
 * 303 bytes, 9 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e14c3e sub_1403a8120
 *   0x140e14c4b sub_14030ad50
 *   0x140e14c58 sub_14030ad50
 *   0x140e14c65 sub_14030ad50
 *   0x140e14c72 sub_14030ad50
 *   0x140e14c7f sub_14030ad50
 *   0x140e14c8c sub_14030ad50
 *   0x140e14c99 sub_14030ad50
 *   0x140e14ca6 sub_14030ad50
 *   0x140e14cb3 sub_14030ad50
 *   0x140e14cce sub_140324820
 *   0x140e14ce7 sub_140324820
 *   0x140e14cfd sub_1403a8120
 *   0x140e14d05 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e14d1f sub_1403a6970
 *   0x140e14d37 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c737a8 g_141c737a8 stored
 *   0x141e63a78 g_141e63a78 stored
 * class: class_141e63a78 (slot 2, overrides class_141c737a8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: i64@rax class_141e63a78__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

// 0x140e14c20 class_141e63a78__vf2 (303 bytes)
// likely: the result (heuristic)
struct class_141e63a78 *class_141e63a78__vf2(struct class_141e63a78 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e63a78;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 408);
    sub_14030ad50((void *)this + 376);
    sub_14030ad50((void *)this + 344);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    sub_14030ad50((void *)this + 248);
    sub_14030ad50((void *)this + 216);
    sub_14030ad50((void *)this + 184);
    sub_14030ad50((void *)this + 152);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141c737a8;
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
