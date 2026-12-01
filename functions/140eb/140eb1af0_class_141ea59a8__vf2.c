/* class_141ea59a8::vf2 @ 0x140eb1af0
 * name: class_141ea59a8::vf2 (vtable); C name class_141ea59a8__vf2
 * 233 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb1b0e sub_1403a8120
 *   0x140eb1b1b sub_14030ad50
 *   0x140eb1b36 sub_140324820
 *   0x140eb1b55 sub_140324820
 *   0x140eb1b74 sub_140324820
 *   0x140eb1b87 sub_140bdbd90
 *   0x140eb1b8f class_141a8a730::class_141a8a730 (17)
 *   0x140eb1ba9 sub_1403a6970
 *   0x140eb1bc1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea59a8 g_141ea59a8 stored
 * class: class_141ea59a8 (slot 2, overrides class_141e5ee38::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea59a8 vtable_141ea59a8 [code]
 * interface:
 *   signature: i64@rax class_141ea59a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea59a8; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_64, f0x168_64, f0x170_64, f0x1b0_64, f0x1b8_64 */

// 0x140eb1af0 class_141ea59a8__vf2 (233 bytes)
// likely: the result (heuristic)
struct class_141ea59a8 *class_141ea59a8__vf2(struct class_141ea59a8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141ea59a8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 544);
    this->f0x1b8_64 = 0;
    v1 = this->f0x1b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x170_64 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x168_64 = 0;
    }
    this->f0x130_64 = 0;
    v3 = this->f0x128_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x128_64 = 0;
    }
    sub_140bdbd90((void *)this + 280);
    class_141a8a730__ctor_17((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
