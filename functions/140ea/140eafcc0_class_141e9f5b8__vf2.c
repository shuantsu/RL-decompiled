/* class_141e9f5b8::vf2 @ 0x140eafcc0
 * name: class_141e9f5b8::vf2 (vtable); C name class_141e9f5b8__vf2
 * 208 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eafcde sub_1403a8120
 *   0x140eafcf8 sub_140324820
 *   0x140eafd11 sub_1403a8120
 *   0x140eafd1e sub_14030ad50
 *   0x140eafd37 sub_140324820
 *   0x140eafd46 class_141a8a730::class_141a8a730 (17)
 *   0x140eafd60 sub_1403a6970
 *   0x140eafd78 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e9e9c0 g_141e9e9c0 stored
 *   0x141e9f5b8 g_141e9f5b8 stored
 * class: class_141e9f5b8 (slot 2, overrides class_141e9e9c0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e9f5b8 vtable_141e9f5b8 [code]
 * interface:
 *   signature: i64@rax class_141e9f5b8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9f5b8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64, f0x118_64, f0x120_64 */

// 0x140eafcc0 class_141e9f5b8__vf2 (208 bytes)
// likely: the result (heuristic)
struct class_141e9f5b8 *class_141e9f5b8__vf2(struct class_141e9f5b8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e9f5b8;
    sub_1403a8120(this);
    this->f0x120_64 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x118_64 = 0;
    }
    this->vt = (void *)&g_141e9e9c0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 248);
    this->f0xb8_64 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xb0_64 = 0;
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
