/* class_141c50da8::vf2 @ 0x14064a7a0
 * name: class_141c50da8::vf2 (vtable); C name class_141c50da8__vf2
 * 188 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064a7be sub_1403a8120
 *   0x14064a7d8 sub_140324820
 *   0x14064a7f7 sub_140324820
 *   0x14064a80a sub_14064a430
 *   0x14064a812 class_141c135f8::class_141c135f8
 *   0x14064a82c sub_1403a6970
 *   0x14064a844 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c50da8 g_141c50da8 stored
 * class: class_141c50da8 (slot 2, overrides class_141c135f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: i64@rax class_141c50da8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x3a0_64, f0x3a8_64, f0x3b0_64, f0x3b8_64 */

// 0x14064a7a0 class_141c50da8__vf2 (188 bytes)
// likely: the result (heuristic)
struct class_141c50da8 *class_141c50da8__vf2(struct class_141c50da8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c50da8;
    sub_1403a8120(this);
    this->f0x3b8_64 = 0;
    v1 = this->f0x3b0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3b0_64 = 0;
    }
    this->f0x3a8_64 = 0;
    v2 = this->f0x3a0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x3a0_64 = 0;
    }
    sub_14064a430((void *)this + 912);
    class_141c135f8__ctor((struct class_141c135f8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
