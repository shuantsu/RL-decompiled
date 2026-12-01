/* class_141e2c018::vf2 @ 0x140d646d0
 * name: class_141e2c018::vf2 (vtable); C name class_141e2c018__vf2
 * 195 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d646e9 sub_1403a8120
 *   0x140d646f6 sub_14030ad50
 *   0x140d64703 sub_14030ad50
 *   0x140d64710 sub_14030ad50
 *   0x140d6471d sub_14030ad50
 *   0x140d6472a sub_1403ed520
 *   0x140d64736 sub_1403ed520
 *   0x140d64742 sub_1403ed520
 *   0x140d6474b sub_1403ed520
 *   0x140d64753 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d6476d sub_1403a6970
 *   0x140d64780 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2c018 g_141e2c018 stored
 * class: class_141e2c018 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e2c018 vtable_141e2c018 [code]
 * interface:
 *   signature: i64@rax class_141e2c018__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c018; /* likely: a class, its layout is in types.h */

// 0x140d646d0 class_141e2c018__vf2 (195 bytes)
// likely: the result (heuristic)
struct class_141e2c018 *class_141e2c018__vf2(struct class_141e2c018 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e2c018;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 280);
    sub_14030ad50((void *)this + 248);
    sub_14030ad50((void *)this + 216);
    sub_14030ad50((void *)this + 184);
    sub_1403ed520((void *)this + 168);
    sub_1403ed520((void *)this + 152);
    sub_1403ed520((void *)this + 136);
    sub_1403ed520((void *)this + 120);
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
