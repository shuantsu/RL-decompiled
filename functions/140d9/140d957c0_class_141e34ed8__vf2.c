/* class_141e34ed8::vf2 @ 0x140d957c0
 * name: class_141e34ed8::vf2 (vtable); C name class_141e34ed8__vf2
 * 223 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d957ee sub_1403a8120
 *   0x140d957fb sub_14030ad50
 *   0x140d95808 sub_14030ad50
 *   0x140d95815 sub_14030ad50
 *   0x140d95830 sub_140324820
 *   0x140d9584c sub_140324820
 *   0x140d95859 class_141c070c0::~class_141c070c0
 *   0x140d95861 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d9587b sub_1403a6970
 *   0x140d95882 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e34ed8 g_141e34ed8 stored
 *   0x141e35148 g_141e35148 stored
 * class: class_141e34ed8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e34ed8 vtable_141e34ed8 [code]
 * interface:
 *   signature: i64@rax class_141e34ed8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e34ed8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0x98_64, f0xa0_64 */

// 0x140d957c0 class_141e34ed8__vf2 (223 bytes)
// likely: the result (heuristic)
struct class_141e34ed8 *class_141e34ed8__vf2(struct class_141e34ed8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141e34ed8;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141e35148;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 264);
    sub_14030ad50((void *)this + 232);
    sub_14030ad50((void *)this + 200);
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x80_64 = 0;
    v3 = this->f0x78_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x78_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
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
