/* class_141c48c28::vf2 @ 0x14060c670
 * name: class_141c48c28::vf2 (vtable); C name class_141c48c28__vf2
 * 179 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060c68e sub_1403a8120
 *   0x14060c6a5 sub_140324820
 *   0x14060c6bb sub_1403a8120
 *   0x14060c6cd sub_140324820
 *   0x14060c6d9 class_141b72ed8::class_141b72ed8 (3)
 *   0x14060c6f3 sub_1403a6970
 *   0x14060c70b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c45fe0 g_141c45fe0 stored
 *   0x141c48c28 g_141c48c28 stored
 * class: class_141c48c28 (slot 2, overrides class_141c45fe0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c48c28 vtable_141c48c28 [code]
 * interface:
 *   signature: i64@rax class_141c48c28__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48c28; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x14060c670 class_141c48c28__vf2 (179 bytes)
// likely: the result (heuristic)
struct class_141c48c28 *class_141c48c28__vf2(struct class_141c48c28 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c48c28;
    sub_1403a8120(this);
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141c45fe0;
    sub_1403a8120(this);
    this->f0x70_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x68_64 = 0;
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
