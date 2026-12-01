/* class_141c35928::vf2 @ 0x1405d2bb0
 * name: class_141c35928::vf2 (vtable); C name class_141c35928__vf2
 * 207 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d2bce sub_1403a8120
 *   0x1405d2be8 sub_140324820
 *   0x1405d2c07 sub_140324820
 *   0x1405d2c26 sub_140324820
 *   0x1405d2c35 class_141c344f0::class_141c344f0 (2)
 *   0x1405d2c4f sub_1403a6970
 *   0x1405d2c67 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c35928 g_141c35928 stored
 * class: class_141c35928 (slot 2, overrides class_141c35520::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c35928 vtable_141c35928 [code]
 * interface:
 *   signature: i64@rax class_141c35928__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c35928; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x170_64, f0x178_64, f0x180_64, f0x188_64 */

// 0x1405d2bb0 class_141c35928__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141c35928 *class_141c35928__vf2(struct class_141c35928 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141c35928;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v1 = this->f0x180_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x180_64 = 0;
    }
    this->f0x178_64 = 0;
    v2 = this->f0x170_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x170_64 = 0;
    }
    this->f0x168_64 = 0;
    v3 = this->f0x160_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141c344f0__ctor_2((struct class_141c344f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
