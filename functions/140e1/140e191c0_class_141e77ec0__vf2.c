/* class_141e77ec0::vf2 @ 0x140e191c0
 * name: class_141e77ec0::vf2 (vtable); C name class_141e77ec0__vf2
 * 243 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e191de sub_1403a8120
 *   0x140e191eb sub_14030ad50
 *   0x140e19206 sub_140324820
 *   0x140e19225 sub_140324820
 *   0x140e19244 sub_140324820
 *   0x140e1925d sub_140324820
 *   0x140e19269 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e19283 sub_1403a6970
 *   0x140e1929b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e77ec0 g_141e77ec0 stored
 * class: class_141e77ec0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e77ec0 vtable_141e77ec0 [code]
 * interface:
 *   signature: i64@rax class_141e77ec0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e77ec0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64 */

// 0x140e191c0 class_141e77ec0__vf2 (243 bytes)
// likely: the result (heuristic)
struct class_141e77ec0 *class_141e77ec0__vf2(struct class_141e77ec0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141e77ec0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 192);
    this->f0xb0_64 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v2 = this->f0x98_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v3 = this->f0x88_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x88_64 = 0;
    }
    this->f0x70_64 = 0;
    v4 = this->f0x68_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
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
