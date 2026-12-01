/* class_141ea2328::vf2 @ 0x140eae9f0
 * name: class_141ea2328::vf2 (vtable); C name class_141ea2328__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaea09 sub_1403a8120
 *   0x140eaea1c sub_1403a8120
 *   0x140eaea24 class_141ea0920::class_141ea0920 (2)
 *   0x140eaea3e sub_1403a6970
 *   0x140eaea51 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea2090 g_141ea2090 stored
 *   0x141ea2328 g_141ea2328 stored
 * class: class_141ea2328 (slot 2, overrides class_141ea2090::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea2328 vtable_141ea2328 [code]
 * interface:
 *   signature: i64@rax class_141ea2328__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2328; /* likely: a class, its layout is in types.h */

// 0x140eae9f0 class_141ea2328__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141ea2328 *class_141ea2328__vf2(struct class_141ea2328 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ea2328;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea2090;
    sub_1403a8120(this);
    class_141ea0920__ctor_2((struct class_141ea0920 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
