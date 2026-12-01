/* class_141d6aea0::vf2 @ 0x140bbb2e0
 * name: class_141d6aea0::vf2 (vtable); C name class_141d6aea0__vf2
 * 238 bytes, 13 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb2fe sub_1403a8120
 *   0x140bbb318 sub_140324820
 *   0x140bbb337 sub_140324820
 *   0x140bbb356 sub_140324820
 *   0x140bbb375 sub_140324820
 *   0x140bbb384 class_141b7eaa0::class_141b7eaa0
 *   0x140bbb39e sub_1403a6970
 *   0x140bbb3b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d6aea0 g_141d6aea0 stored
 * class: class_141d6aea0 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d6aea0 vtable_141d6aea0 [code]
 * interface:
 *   signature: i64@rax class_141d6aea0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6aea0; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64, f0x298_64, f0x2a0_64, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64 */

// 0x140bbb2e0 class_141d6aea0__vf2 (238 bytes)
// likely: the result (heuristic)
struct class_141d6aea0 *class_141d6aea0__vf2(struct class_141d6aea0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d6aea0;
    sub_1403a8120(this);
    this->f0x2c0_64 = 0;
    v1 = this->f0x2b8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2b8_64 = 0;
    }
    this->f0x2b0_64 = 0;
    v2 = this->f0x2a8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2a8_64 = 0;
    }
    this->f0x2a0_64 = 0;
    v3 = this->f0x298_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x298_64 = 0;
    }
    this->f0x280_64 = 0;
    v4 = this->f0x278_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x278_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
