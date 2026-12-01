/* class_141ec1558::vf2 @ 0x140eac5a0
 * name: class_141ec1558::vf2 (vtable); C name class_141ec1558__vf2
 * 235 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eac5cc sub_1403a8120
 *   0x140eac5e6 sub_140324820
 *   0x140eac605 sub_140324820
 *   0x140eac624 sub_140324820
 *   0x140eac641 class_141b7eaa0::class_141b7eaa0
 *   0x140eac65b sub_1403a6970
 *   0x140eac673 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb63f0 g_141eb63f0 stored
 *   0x141ec1558 g_141ec1558 stored
 *   0x141ec1bf0 g_141ec1bf0 stored
 * class: class_141ec1558 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec1558 vtable_141ec1558 [code]
 * interface:
 *   signature: i64@rax class_141ec1558__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec1558; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64 */

// 0x140eac5a0 class_141ec1558__vf2 (235 bytes)
// likely: the result (heuristic)
struct class_141ec1558 *class_141ec1558__vf2(struct class_141ec1558 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = (void *)&g_141ec1558;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141ec1bf0;
    sub_1403a8120(this);
    this->f0x2a0_64 = 0;
    v2 = this->f0x298_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x290_64 = 0;
    v3 = this->f0x288_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x288_64 = 0;
    }
    this->f0x280_64 = 0;
    v4 = this->f0x278_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x278_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141eb63f0;
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
