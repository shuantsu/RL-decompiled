/* class_141ee9910::vf2 @ 0x140eb3480
 * name: class_141ee9910::vf2 (vtable); C name class_141ee9910__vf2
 * 222 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb34ac sub_1403a8120
 *   0x140eb34c6 sub_140324820
 *   0x140eb34e5 sub_140324820
 *   0x140eb350c sub_1403a8120
 *   0x140eb3514 class_141b852b0::class_141b852b0
 *   0x140eb352e sub_1403a6970
 *   0x140eb3546 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee9310 g_141ee9310 stored
 *   0x141ee98d8 g_141ee98d8 stored
 *   0x141ee9910 g_141ee9910 stored
 *   0x141ee9ed8 g_141ee9ed8 stored
 * class: class_141ee9910 (slot 2, overrides class_141ee9310::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee9910 vtable_141ee9910 [code]
 * interface:
 *   signature: i64@rax class_141ee9910__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee9910; /* likely: a class, its layout is in types.h; fields used here: f0x308_64, f0x310_64, f0x320_64, f0x328_64 */

// 0x140eb3480 class_141ee9910__vf2 (222 bytes)
// likely: the result (heuristic)
struct class_141ee9910 *class_141ee9910__vf2(struct class_141ee9910 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141ee9910;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141ee9ed8;
    sub_1403a8120(this);
    this->f0x328_64 = 0;
    v2 = this->f0x320_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x310_64 = 0;
    v3 = this->f0x308_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x308_64 = 0;
    }
    this->vt = (void *)&g_141ee9310;
    *(ptr_u *)v1 = (void *)&g_141ee98d8;
    sub_1403a8120(this);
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
