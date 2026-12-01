/* class_141ce2560::vf2 @ 0x1408f6e10
 * name: class_141ce2560::vf2 (vtable); C name class_141ce2560__vf2
 * 176 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f6e2e sub_1403a8120
 *   0x1408f6e48 sub_140324820
 *   0x1408f6e67 sub_140324820
 *   0x1408f6e76 class_141ce1ec0::class_141ce1ec0
 *   0x1408f6e90 sub_1403a6970
 *   0x1408f6ea8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce2560 g_141ce2560 stored
 * class: class_141ce2560 (slot 2, overrides class_141ce1ec0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ce2560 vtable_141ce2560 [code]
 * interface:
 *   signature: i64@rax class_141ce2560__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce2560; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_64, f0x2e0_64, f0x2e8_64 */

// 0x1408f6e10 class_141ce2560__vf2 (176 bytes)
// likely: the result (heuristic)
struct class_141ce2560 *class_141ce2560__vf2(struct class_141ce2560 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ce2560;
    sub_1403a8120(this);
    this->f0x2e8_64 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v2 = this->f0x2d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2d0_64 = 0;
    }
    class_141ce1ec0__ctor((struct class_141ce1ec0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
