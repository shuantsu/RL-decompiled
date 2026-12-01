/* class_141bf1e68::vf2 @ 0x140549e00
 * name: class_141bf1e68::vf2 (vtable); C name class_141bf1e68__vf2
 * 207 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140549e1e sub_1403a8120
 *   0x140549e38 sub_140324820
 *   0x140549e57 sub_140324820
 *   0x140549e67 sub_14032bad0
 *   0x140549e79 sub_140324820
 *   0x140549e85 class_141b72ed8::class_141b72ed8 (3)
 *   0x140549e9f sub_1403a6970
 *   0x140549eb7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bf1e68 g_141bf1e68 stored
 * class: class_141bf1e68 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bf1e68 vtable_141bf1e68 [code]
 * interface:
 *   signature: i64@rax class_141bf1e68__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf1e68; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64 */

// 0x140549e00 class_141bf1e68__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141bf1e68 *class_141bf1e68__vf2(struct class_141bf1e68 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141bf1e68;
    sub_1403a8120(this);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v2 = this->f0xc8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_14032bad0((void *)this + 120);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
    }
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
