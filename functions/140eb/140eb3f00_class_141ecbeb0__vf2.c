/* class_141ecbeb0::vf2 @ 0x140eb3f00
 * name: class_141ecbeb0::vf2 (vtable); C name class_141ecbeb0__vf2
 * 229 bytes, 9 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb3f23 sub_1403a8120
 *   0x140eb3f30 sub_14030ad50
 *   0x140eb3f3d sub_14030ad50
 *   0x140eb3f4a sub_14030ad50
 *   0x140eb3f57 sub_1404f6e00
 *   0x140eb3f71 sub_140324820
 *   0x140eb3f8f sub_140324820
 *   0x140eb3f9f sub_140e0fe80
 *   0x140eb3fa7 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb3fc1 sub_1403a6970
 *   0x140eb3fc8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecbeb0 g_141ecbeb0 stored
 * class: class_141ecbeb0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ecbeb0 vtable_141ecbeb0 [code]
 * interface:
 *   signature: i64@rax class_141ecbeb0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecbeb0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xb8_64, f0xc0_64 */

// 0x140eb3f00 class_141ecbeb0__vf2 (229 bytes)
// likely: the result (heuristic)
struct class_141ecbeb0 *class_141ecbeb0__vf2(struct class_141ecbeb0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ecbeb0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 296);
    sub_14030ad50((void *)this + 264);
    sub_14030ad50((void *)this + 232);
    sub_1404f6e00((void *)this + 200);
    this->f0xc0_64 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    this->f0xa8_32 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_140e0fe80((void *)this + 96);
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
