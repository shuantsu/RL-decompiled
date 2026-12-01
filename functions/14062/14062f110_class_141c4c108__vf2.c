/* class_141c4c108::vf2 @ 0x14062f110
 * name: class_141c4c108::vf2 (vtable); C name class_141c4c108__vf2
 * 121 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062f129 sub_1403a8120
 *   0x14062f135 sub_1402d35a0
 *   0x14062f141 sub_1405a9ff0
 *   0x14062f149 class_141a8a730::class_141a8a730 (5)
 *   0x14062f163 sub_1403a6970
 *   0x14062f176 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c4c108 g_141c4c108 stored
 * class: class_141c4c108 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i64@rax class_141c4c108__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h */

// 0x14062f110 class_141c4c108__vf2 (121 bytes)
// likely: the result (heuristic)
struct class_141c4c108 *class_141c4c108__vf2(struct class_141c4c108 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c4c108;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 696);
    sub_1405a9ff0((void *)this + 608);
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
