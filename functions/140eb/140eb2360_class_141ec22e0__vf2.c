/* class_141ec22e0::vf2 @ 0x140eb2360
 * name: class_141ec22e0::vf2 (vtable); C name class_141ec22e0__vf2
 * 198 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb2394 sub_1403a8120
 *   0x140eb23ae sub_140324820
 *   0x140eb23cd sub_140324820
 *   0x140eb23dc class_141c88460::class_141c88460
 *   0x140eb23f6 sub_1403a6970
 *   0x140eb240e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141c7f1b8 g_141c7f1b8 stored
 *   0x141ec22e0 g_141ec22e0 stored
 * class: class_141ec22e0 (slot 2, overrides class_141c88460::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec22e0 vtable_141ec22e0 [code]
 * interface:
 *   signature: i64@rax class_141ec22e0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec22e0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xf0_64, f0xf8_64, f0x100_64, f0x108_64 */

// 0x140eb2360 class_141ec22e0__vf2 (198 bytes)
// likely: the result (heuristic)
struct class_141ec22e0 *class_141ec22e0__vf2(struct class_141ec22e0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ec22e0;
    this->f0x60_64 = (uint64_t)&g_141a8ac48;
    this->f0x68_64 = (uint64_t)&g_141c7f1b8;
    sub_1403a8120(this);
    this->f0x108_64 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf0_64 = 0;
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
