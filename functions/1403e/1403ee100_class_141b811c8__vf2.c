/* class_141b811c8::vf2 @ 0x1403ee100
 * name: class_141b811c8::vf2 (vtable); C name class_141b811c8__vf2
 * 148 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ee119 sub_1403a8120
 *   0x1403ee135 sub_140324820
 *   0x1403ee14c sub_1402d35a0
 *   0x1403ee154 class_141b80c60::class_141b80c60
 *   0x1403ee16e sub_1403a6970
 *   0x1403ee181 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b811c8 g_141b811c8 stored
 * class: class_141b811c8 (slot 2, overrides class_141b80ed0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: i64@rax class_141b811c8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b811c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64 */

// 0x1403ee100 class_141b811c8__vf2 (148 bytes)
// likely: the result (heuristic)
struct class_141b811c8 *class_141b811c8__vf2(struct class_141b811c8 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141b811c8;
    sub_1403a8120(this);
    this->f0xc0_64 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb8_64 = 0;
    }
    sub_1402d35a0((void *)this + 168);
    class_141b80c60__ctor((struct class_141b80c60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
