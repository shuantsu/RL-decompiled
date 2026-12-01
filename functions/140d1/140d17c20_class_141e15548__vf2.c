/* class_141e15548::vf2 @ 0x140d17c20
 * name: class_141e15548::vf2 (vtable); C name class_141e15548__vf2
 * 185 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17c39 sub_1403a8120
 *   0x140d17c46 sub_14030ad50
 *   0x140d17c53 sub_14030ad50
 *   0x140d17c60 sub_14030ad50
 *   0x140d17c6d sub_14030ad50
 *   0x140d17c7a sub_14030ad50
 *   0x140d17c87 sub_14030ad50
 *   0x140d17c91 sub_14074ffb0
 *   0x140d17c99 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d17cb3 sub_1403a6970
 *   0x140d17cc6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e15548 g_141e15548 stored
 * class: class_141e15548 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e15548 vtable_141e15548 [code]
 * interface:
 *   signature: i64@rax class_141e15548__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15548; /* likely: a class, its layout is in types.h */

// 0x140d17c20 class_141e15548__vf2 (185 bytes)
// likely: the result (heuristic)
struct class_141e15548 *class_141e15548__vf2(struct class_141e15548 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e15548;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 424);
    sub_14030ad50((void *)this + 392);
    sub_14030ad50((void *)this + 360);
    sub_14030ad50((void *)this + 328);
    sub_14030ad50((void *)this + 296);
    sub_14030ad50((void *)this + 264);
    sub_14074ffb0((void *)this + 104);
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
