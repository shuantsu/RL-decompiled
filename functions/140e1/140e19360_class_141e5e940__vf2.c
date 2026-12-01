/* class_141e5e940::vf2 @ 0x140e19360
 * name: class_141e5e940::vf2 (vtable); C name class_141e5e940__vf2
 * 134 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e19379 sub_1403a8120
 *   0x140e19386 sub_14030ad50
 *   0x140e19393 sub_14030ad50
 *   0x140e1939d sub_14030ad50
 *   0x140e193a6 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e193c0 sub_1403a6970
 *   0x140e193d3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e5e940 g_141e5e940 stored
 * class: class_141e5e940 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e5e940 vtable_141e5e940 [code]
 * interface:
 *   signature: i64@rax class_141e5e940__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e5e940; /* likely: a class, its layout is in types.h */

// 0x140e19360 class_141e5e940__vf2 (134 bytes)
// likely: the result (heuristic)
struct class_141e5e940 *class_141e5e940__vf2(struct class_141e5e940 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e5e940;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    sub_14030ad50((void *)this + 96);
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
