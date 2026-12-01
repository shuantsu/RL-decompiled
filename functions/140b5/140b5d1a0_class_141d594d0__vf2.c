/* class_141d594d0::vf2 @ 0x140b5d1a0
 * name: class_141d594d0::vf2 (vtable); C name class_141d594d0__vf2
 * 238 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5d1be sub_1403a8120
 *   0x140b5d1d8 sub_140324820
 *   0x140b5d1f7 sub_140324820
 *   0x140b5d216 sub_140324820
 *   0x140b5d235 sub_140324820
 *   0x140b5d244 class_141d57408::class_141d57408
 *   0x140b5d25e sub_1403a6970
 *   0x140b5d276 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d594d0 g_141d594d0 stored
 * class: class_141d594d0 (slot 2, overrides class_141d57408::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d594d0 vtable_141d594d0 [code]
 * interface:
 *   signature: i64@rax class_141d594d0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d594d0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x100_64, f0x108_64, f0x128_64, f0x130_64, f0x138_64, f0x140_64 */

// 0x140b5d1a0 class_141d594d0__vf2 (238 bytes)
// likely: the result (heuristic)
struct class_141d594d0 *class_141d594d0__vf2(struct class_141d594d0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d594d0;
    sub_1403a8120(this);
    this->f0x140_64 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x130_64 = 0;
    v2 = this->f0x128_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x128_64 = 0;
    }
    this->f0x108_64 = 0;
    v3 = this->f0x100_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xc8_64 = 0;
    v4 = this->f0xc0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xc0_64 = 0;
    }
    class_141d57408__ctor((struct class_141d57408 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
