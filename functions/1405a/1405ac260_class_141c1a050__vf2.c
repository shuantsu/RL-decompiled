/* class_141c1a050::vf2 @ 0x1405ac260
 * name: class_141c1a050::vf2 (vtable); C name class_141c1a050__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ac279 sub_1403a8120
 *   0x1405ac295 sub_140324820
 *   0x1405ac2a8 class_141c135f8::class_141c135f8
 *   0x1405ac2c2 sub_1403a6970
 *   0x1405ac2d5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c1a050 g_141c1a050 stored
 * class: class_141c1a050 (slot 2, overrides class_141c135f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c1a050 vtable_141c1a050 [code]
 * interface:
 *   signature: i64@rax class_141c1a050__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1a050; /* likely: a class, its layout is in types.h; fields used here: f0x388_64, f0x390_64 */

// 0x1405ac260 class_141c1a050__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141c1a050 *class_141c1a050__vf2(struct class_141c1a050 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c1a050;
    sub_1403a8120(this);
    this->f0x390_64 = 0;
    v1 = this->f0x388_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x388_64 = 0;
    }
    class_141c135f8__ctor((struct class_141c135f8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
