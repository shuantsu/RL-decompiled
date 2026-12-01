/* class_141bfea18::vf2 @ 0x140561890
 * name: class_141bfea18::vf2 (vtable); C name class_141bfea18__vf2
 * 173 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405618a9 sub_1403a8120
 *   0x1405618c5 sub_140324820
 *   0x1405618e2 sub_1403a8120
 *   0x1405618f5 sub_1403a8120
 *   0x1405618fd class_141a8a730::class_141a8a730 (6)
 *   0x140561917 sub_1403a6970
 *   0x14056192a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bdf670 g_141bdf670 stored
 *   0x141bfe6b0 g_141bfe6b0 stored
 *   0x141bfea18 g_141bfea18 stored
 * class: class_141bfea18 (slot 2, overrides class_141bfe6b0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: i64@rax class_141bfea18__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfea18; /* likely: a class, its layout is in types.h; fields used here: f0x350_64, f0x358_64 */

// 0x140561890 class_141bfea18__vf2 (173 bytes)
// likely: the result (heuristic)
struct class_141bfea18 *class_141bfea18__vf2(struct class_141bfea18 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141bfea18;
    sub_1403a8120(this);
    this->f0x358_64 = 0;
    v1 = this->f0x350_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x350_64 = 0;
    }
    this->vt = (void *)&g_141bfe6b0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141bdf670;
    sub_1403a8120(this);
    class_141a8a730__ctor_6((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
