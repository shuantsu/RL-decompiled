/* class_141c33980::vf2 @ 0x1405d35d0
 * name: class_141c33980::vf2 (vtable); C name class_141c33980__vf2
 * 164 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d35e9 sub_1403a8120
 *   0x1405d35fc sub_1403a8120
 *   0x1405d3612 sub_140324820
 *   0x1405d362c sub_1403a8120
 *   0x1405d3634 class_141b72ed8::class_141b72ed8 (3)
 *   0x1405d364e sub_1403a6970
 *   0x1405d3661 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c33480 g_141c33480 stored
 *   0x141c33700 g_141c33700 stored
 *   0x141c33980 g_141c33980 stored
 * class: class_141c33980 (slot 2, overrides class_141c33700::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c33980 vtable_141c33980 [code]
 * interface:
 *   signature: i64@rax class_141c33980__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c33980; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x1405d35d0 class_141c33980__vf2 (164 bytes)
// likely: the result (heuristic)
struct class_141c33980 *class_141c33980__vf2(struct class_141c33980 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c33980;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c33700;
    sub_1403a8120(this);
    this->f0x70_64 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x68_64 = 0;
    }
    this->vt = (void *)&g_141c33480;
    sub_1403a8120(this);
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
