/* class_141ec3228::vf2 @ 0x140eb26e0
 * name: class_141ec3228::vf2 (vtable); C name class_141ec3228__vf2
 * 260 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb2714 sub_1403a8120
 *   0x140eb272e sub_140324820
 *   0x140eb274d sub_140324820
 *   0x140eb276c sub_140324820
 *   0x140eb278b sub_140324820
 *   0x140eb279a class_141c88460::class_141c88460
 *   0x140eb27b4 sub_1403a6970
 *   0x140eb27cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141c7f1b8 g_141c7f1b8 stored
 *   0x141ec3228 g_141ec3228 stored
 * class: class_141ec3228 (slot 2, overrides class_141c88460::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec3228 vtable_141ec3228 [code]
 * interface:
 *   signature: i64@rax class_141ec3228__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec3228; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x318_64, f0x320_64, f0x328_64, f0x330_64 */

// 0x140eb26e0 class_141ec3228__vf2 (260 bytes)
// likely: the result (heuristic)
struct class_141ec3228 *class_141ec3228__vf2(struct class_141ec3228 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141ec3228;
    this->f0x60_64 = (uint64_t)&g_141a8ac48;
    this->f0x68_64 = (uint64_t)&g_141c7f1b8;
    sub_1403a8120(this);
    this->f0x330_64 = 0;
    v1 = this->f0x328_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x320_64 = 0;
    v2 = this->f0x318_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x318_64 = 0;
    }
    this->f0x1c8_64 = 0;
    v3 = this->f0x1c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1c0_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v4 = this->f0x1b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x1b0_64 = 0;
    }
    class_141c88460__ctor((struct class_141c88460 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
