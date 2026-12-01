/* class_141cb68b8::vf2 @ 0x140855940
 * name: class_141cb68b8::vf2 (vtable); C name class_141cb68b8__vf2
 * 154 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140855959 sub_1403a8120
 *   0x14085596c sub_1403a8120
 *   0x14085597f sub_1403a8120
 *   0x140855992 sub_1403a8120
 *   0x14085599a class_141b7eaa0::class_141b7eaa0
 *   0x1408559b4 sub_1403a6970
 *   0x1408559c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cb4780 g_141cb4780 stored
 *   0x141cb5b68 g_141cb5b68 stored
 *   0x141cb6210 g_141cb6210 stored
 *   0x141cb68b8 g_141cb68b8 stored
 * class: class_141cb68b8 (slot 2, overrides class_141cb6210::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cb68b8 vtable_141cb68b8 [code]
 * interface:
 *   signature: i64@rax class_141cb68b8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb68b8; /* likely: a class, its layout is in types.h */

// 0x140855940 class_141cb68b8__vf2 (154 bytes)
// likely: the result (heuristic)
struct class_141cb68b8 *class_141cb68b8__vf2(struct class_141cb68b8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141cb68b8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cb6210;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cb5b68;
    sub_1403a8120(this);
    this->vt = (void *)&g_141cb4780;
    sub_1403a8120(this);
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
