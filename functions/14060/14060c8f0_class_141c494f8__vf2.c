/* class_141c494f8::vf2 @ 0x14060c8f0
 * name: class_141c494f8::vf2 (vtable); C name class_141c494f8__vf2
 * 278 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060c90e sub_1403a8120
 *   0x14060c928 sub_140324820
 *   0x14060c947 sub_140324820
 *   0x14060c966 sub_140324820
 *   0x14060c985 sub_140324820
 *   0x14060c99e sub_1403a8120
 *   0x14060c9b0 sub_140324820
 *   0x14060c9bc class_141b72ed8::class_141b72ed8 (3)
 *   0x14060c9d6 sub_1403a6970
 *   0x14060c9ee void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c45fe0 g_141c45fe0 stored
 *   0x141c494f8 g_141c494f8 stored
 * class: class_141c494f8 (slot 2, overrides class_141c45fe0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c494f8 vtable_141c494f8 [code]
 * interface:
 *   signature: i64@rax class_141c494f8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c494f8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xa8_64, f0xb0_64, f0xd0_64, f0xd8_64, f0xf8_64, f0x100_64, f0x120_64, f0x128_64 */

// 0x14060c8f0 class_141c494f8__vf2 (278 bytes)
// likely: the result (heuristic)
struct class_141c494f8 *class_141c494f8__vf2(struct class_141c494f8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141c494f8;
    sub_1403a8120(this);
    this->f0x128_64 = 0;
    v1 = this->f0x120_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xd8_64 = 0;
    v3 = this->f0xd0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->vt = (void *)&g_141c45fe0;
    sub_1403a8120(this);
    this->f0x70_64 = 0;
    v5 = this->f0x68_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x68_64 = 0;
    }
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
