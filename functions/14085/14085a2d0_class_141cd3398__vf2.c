/* class_141cd3398::vf2 @ 0x14085a2d0
 * name: class_141cd3398::vf2 (vtable); C name class_141cd3398__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085a2e9 sub_1403a8120
 *   0x14085a305 sub_140324820
 *   0x14085a318 class_141c81ac0::class_141c81ac0
 *   0x14085a332 sub_1403a6970
 *   0x14085a345 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd3398 g_141cd3398 stored
 * class: class_141cd3398 (slot 2, overrides class_141cd2380::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cd3398 vtable_141cd3398 [code]
 * interface:
 *   signature: i64@rax class_141cd3398__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd3398; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_64 */

// 0x14085a2d0 class_141cd3398__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141cd3398 *class_141cd3398__vf2(struct class_141cd3398 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141cd3398;
    sub_1403a8120(this);
    this->f0x110_64 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    class_141c81ac0__ctor((struct class_141c81ac0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
