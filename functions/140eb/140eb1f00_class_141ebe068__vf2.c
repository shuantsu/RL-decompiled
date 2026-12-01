/* class_141ebe068::vf2 @ 0x140eb1f00
 * name: class_141ebe068::vf2 (vtable); C name class_141ebe068__vf2
 * 176 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb1f1e sub_1403a8120
 *   0x140eb1f38 sub_140324820
 *   0x140eb1f57 sub_140324820
 *   0x140eb1f66 class_141a8a730::class_141a8a730 (17)
 *   0x140eb1f80 sub_1403a6970
 *   0x140eb1f98 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebe068 g_141ebe068 stored
 * class: class_141ebe068 (slot 2, overrides class_141e5ee38::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebe068 vtable_141ebe068 [code]
 * interface:
 *   signature: i64@rax class_141ebe068__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebe068; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xe8_64, f0xf0_64 */

// 0x140eb1f00 class_141ebe068__vf2 (176 bytes)
// likely: the result (heuristic)
struct class_141ebe068 *class_141ebe068__vf2(struct class_141ebe068 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ebe068;
    sub_1403a8120(this);
    this->f0xf0_64 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xc0_64 = 0;
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb8_64 = 0;
    }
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
