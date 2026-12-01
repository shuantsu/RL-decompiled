/* class_141d5ab70::vf2 @ 0x140b69920
 * name: class_141d5ab70::vf2 (vtable); C name class_141d5ab70__vf2
 * 148 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b69939 sub_1403a8120
 *   0x140b69945 sub_14048efa0
 *   0x140b69961 sub_140324820
 *   0x140b69974 class_141b7f138::class_141b7f138 (10)
 *   0x140b6998e sub_1403a6970
 *   0x140b699a1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5ab70 g_141d5ab70 stored
 * class: class_141d5ab70 (slot 2, overrides class_141d5a4d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: i64@rax class_141d5ab70__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5ab70; /* likely: a class, its layout is in types.h; fields used here: f0x3b8_64, f0x3c0_64 */

// 0x140b69920 class_141d5ab70__vf2 (148 bytes)
// likely: the result (heuristic)
struct class_141d5ab70 *class_141d5ab70__vf2(struct class_141d5ab70 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d5ab70;
    sub_1403a8120(this);
    sub_14048efa0((void *)this + 968);
    this->f0x3c0_64 = 0;
    v1 = this->f0x3b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3b8_64 = 0;
    }
    class_141b7f138__ctor_10((struct class_141b7f138 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
