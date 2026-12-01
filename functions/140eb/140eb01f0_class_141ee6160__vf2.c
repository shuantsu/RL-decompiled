/* class_141ee6160::vf2 @ 0x140eb01f0
 * name: class_141ee6160::vf2 (vtable); C name class_141ee6160__vf2
 * 235 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb021c sub_1403a8120
 *   0x140eb0229 sub_14030ad50
 *   0x140eb0244 sub_140324820
 *   0x140eb0263 sub_140324820
 *   0x140eb0282 sub_140324820
 *   0x140eb0291 class_141ee55e0::class_141ee55e0
 *   0x140eb02ab sub_1403a6970
 *   0x140eb02c3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee6160 g_141ee6160 stored
 *   0x141ee66e8 g_141ee66e8 stored
 * class: class_141ee6160 (slot 2, overrides class_141ee6720::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee6160 vtable_141ee6160 [code]
 * interface:
 *   signature: i64@rax class_141ee6160__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6160; /* likely: a class, its layout is in types.h; fields used here: f0x900_64, f0x908_64, f0x918_64, f0x920_64, f0x938_64, f0x940_64 */

// 0x140eb01f0 class_141ee6160__vf2 (235 bytes)
// likely: the result (heuristic)
struct class_141ee6160 *class_141ee6160__vf2(struct class_141ee6160 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141ee6160;
    this->class_141b7b080_base.vt = (void *)&g_141ee66e8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2384);
    this->f0x940_64 = 0;
    v1 = this->f0x938_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x938_64 = 0;
    }
    this->f0x920_64 = 0;
    v2 = this->f0x918_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x918_64 = 0;
    }
    this->f0x908_64 = 0;
    v3 = this->f0x900_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x900_64 = 0;
    }
    class_141ee55e0__ctor((struct class_141ee55e0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
