/* class_141c7c760::vf2 @ 0x1406d69b0
 * name: class_141c7c760::vf2 (vtable); C name class_141c7c760__vf2
 * 253 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d69dc sub_1403a8120
 *   0x1406d69f6 sub_140324820
 *   0x1406d6a15 sub_140324820
 *   0x1406d6a3c sub_1403a8120
 *   0x1406d6a54 sub_140324820
 *   0x1406d6a63 class_141b852b0::class_141b852b0
 *   0x1406d6a7d sub_1403a6970
 *   0x1406d6a95 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7a738 g_141c7a738 stored
 *   0x141c7ad20 g_141c7ad20 stored
 *   0x141c7c760 g_141c7c760 stored
 *   0x141c7cd48 g_141c7cd48 stored
 * class: class_141c7c760 (slot 2, overrides class_141c7a738::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: i64@rax class_141c7c760__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c760; /* likely: a class, its layout is in types.h; fields used here: f0x310_64, f0x318_64, f0x338_64, f0x340_64, f0x348_64, f0x350_64 */

// 0x1406d69b0 class_141c7c760__vf2 (253 bytes)
// likely: the result (heuristic)
struct class_141c7c760 *class_141c7c760__vf2(struct class_141c7c760 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = (void *)&g_141c7c760;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141c7cd48;
    sub_1403a8120(this);
    this->f0x350_64 = 0;
    v2 = this->f0x348_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x348_64 = 0;
    }
    this->f0x340_64 = 0;
    v3 = this->f0x338_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x338_64 = 0;
    }
    this->vt = (void *)&g_141c7a738;
    *(ptr_u *)v1 = (void *)&g_141c7ad20;
    sub_1403a8120(this);
    this->f0x318_64 = 0;
    v4 = this->f0x310_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x310_64 = 0;
    }
    class_141b852b0__ctor((struct class_141b852b0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
