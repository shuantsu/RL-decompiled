/* class_141b9c588::vf2 @ 0x14046c370
 * name: class_141b9c588::vf2 (vtable); C name class_141b9c588__vf2
 * 155 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046c389 sub_1403a8120
 *   0x14046c39c sub_1403a8120
 *   0x14046c3b8 sub_140324820
 *   0x14046c3cb class_141a8a730::class_141a8a730 (8)
 *   0x14046c3e5 sub_1403a6970
 *   0x14046c3f8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9c288 g_141b9c288 stored
 *   0x141b9c588 g_141b9c588 stored
 * class: class_141b9c588 (slot 2, overrides class_141b9c288::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: i64@rax class_141b9c588__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c588; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

// 0x14046c370 class_141b9c588__vf2 (155 bytes)
// likely: the result (heuristic)
struct class_141b9c588 *class_141b9c588__vf2(struct class_141b9c588 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141b9c588;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b9c288;
    sub_1403a8120(this);
    this->f0x168_64 = 0;
    v1 = this->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141a8a730__ctor_8((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
