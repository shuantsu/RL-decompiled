/* class_141c90c58::vf2 @ 0x14072b6b0
 * name: class_141c90c58::vf2 (vtable); C name class_141c90c58__vf2
 * 204 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072b6dc sub_1403a8120
 *   0x14072b6f6 sub_140324820
 *   0x14072b715 sub_140324820
 *   0x14072b732 class_141a8a730::class_141a8a730 (5)
 *   0x14072b74c sub_1403a6970
 *   0x14072b764 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bdc0 g_141b8bdc0 stored
 *   0x141c90c58 g_141c90c58 stored
 *   0x141c911a8 g_141c911a8 stored
 * class: class_141c90c58 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c90c58 vtable_141c90c58 [code]
 * interface:
 *   signature: i64@rax class_141c90c58__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c90c58; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x278_64, f0x280_64 */

// 0x14072b6b0 class_141c90c58__vf2 (204 bytes)
// likely: the result (heuristic)
struct class_141c90c58 *class_141c90c58__vf2(struct class_141c90c58 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141c90c58;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141c911a8;
    sub_1403a8120(this);
    this->f0x280_64 = 0;
    v2 = this->f0x278_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x278_64 = 0;
    }
    this->f0x270_64 = 0;
    v3 = this->f0x268_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x268_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b8bdc0;
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
