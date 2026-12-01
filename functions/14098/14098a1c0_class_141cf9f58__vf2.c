/* class_141cf9f58::vf2 @ 0x14098a1c0
 * name: class_141cf9f58::vf2 (vtable); C name class_141cf9f58__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098a1d9 sub_1403a8120
 *   0x14098a1ec sub_1403a8120
 *   0x14098a1f4 class_141b72ed8::class_141b72ed8 (3)
 *   0x14098a20e sub_1403a6970
 *   0x14098a221 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cf9ce8 g_141cf9ce8 stored
 *   0x141cf9f58 g_141cf9f58 stored
 * class: class_141cf9f58 (slot 2, overrides class_141cf9ce8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cf9f58 vtable_141cf9f58 [code]
 * interface:
 *   signature: i64@rax class_141cf9f58__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf9f58; /* likely: a class, its layout is in types.h */

// 0x14098a1c0 class_141cf9f58__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141cf9f58 *class_141cf9f58__vf2(struct class_141cf9f58 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cf9f58;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cf9ce8;
    sub_1403a8120(this);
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
