/* class_141b9bab0::vf2 @ 0x14046c230
 * name: class_141b9bab0::vf2 (vtable); C name class_141b9bab0__vf2
 * 231 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046c253 sub_1403a8120
 *   0x14046c26d sub_140324820
 *   0x14046c280 sub_1402d35a0
 *   0x14046c297 sub_140324820
 *   0x14046c2aa sub_1402d3b50
 *   0x14046c2c1 sub_140324820
 *   0x14046c2d1 sub_14032be90
 *   0x14046c2d9 class_141b72ed8::class_141b72ed8 (3)
 *   0x14046c2f3 sub_1403a6970
 *   0x14046c2fa void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9bab0 g_141b9bab0 stored
 * class: class_141b9bab0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b9bab0 vtable_141b9bab0 [code]
 * interface:
 *   signature: i64@rax class_141b9bab0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9bab0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xf0_64, f0xf8_32, f0x110_64, f0x118_64 */

// 0x14046c230 class_141b9bab0__vf2 (231 bytes)
// likely: the result (heuristic)
struct class_141b9bab0 *class_141b9bab0__vf2(struct class_141b9bab0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141b9bab0;
    sub_1403a8120(this);
    this->f0x118_64 = 0;
    v1 = this->f0x110_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x110_64 = 0;
    }
    sub_1402d35a0((void *)this + 256);
    this->f0xf8_32 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf0_64 = 0;
    }
    sub_1402d3b50((void *)this + 176);
    this->f0xa8_32 = 0;
    v3 = this->f0xa0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa0_64 = 0;
    }
    sub_14032be90((void *)this + 96);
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
