/* class_141c45d38::vf2 @ 0x14060b850
 * name: class_141c45d38::vf2 (vtable); C name class_141c45d38__vf2
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060b874 sub_1403a8120
 *   0x14060b892 sub_1403a8120
 *   0x14060b89a class_141a8a730::class_141a8a730 (12)
 *   0x14060b8b4 sub_1403a6970
 *   0x14060b8c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c41148 g_141c41148 stored
 *   0x141c413f0 g_141c413f0 stored
 *   0x141c45d38 g_141c45d38 stored
 * class: class_141c45d38 (slot 2, overrides class_141c41148::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c45d38 vtable_141c45d38 [code]
 * interface:
 *   signature: i64@rax class_141c45d38__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45d38; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x14060b850 class_141c45d38__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141c45d38 *class_141c45d38__vf2(struct class_141c45d38 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c45d38;
    this->f0x70_64 = (uint64_t)&g_141c413f0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c41148;
    this->f0x70_64 = (uint64_t)&g_141c413f0;
    sub_1403a8120(this);
    class_141a8a730__ctor_12((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
