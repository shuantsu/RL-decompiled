/* class_141b5e8a8::vf53 @ 0x140347fb0
 * name: class_141b5e8a8::vf53 (vtable); C name class_141b5e8a8__vf53
 * 177 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140347ff5 sub_140324c10
 *   0x140348018 memcpy (import)
 *   0x140348045 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5bcc4 g_141b5bcc4 addr|arg
 * class: class_141b5e8a8 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 53 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf53(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x298_64, f0x2a0_32, f0x2a0_64, f0x2a8_32, f0x2b0_64, f0x2b8_32, f0x2bc_32 */

// 0x140347fb0 class_141b5e8a8__vf53 (177 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf53(struct class_141b5e8a8 *this)
{
    uint64_t v1, v2, v4;
    int32_t v3;

    this->f0x2a8_32 = 0;
    v1 = this->f0x298_64;
    if (v1 != (uint64_t)&g_141b5bcc4) {
        this->f0x2a0_64 = 0;
        if (v1 != 0) {
            v2 = sub_140324c10(v1, 0, 8) /* likely */;
            this->f0x298_64 = v2;
        } else {
            v2 = 0;
        }
        v3 = this->f0x2a0_32;
        if (v3 != 0) {
            memcpy(v2, &g_141b5bcc4, (int64_t)v3 << 1) /* likely */;
        }
    }
    this->f0x2b8_32 = 0;
    if (this->f0x2bc_32 != 0) {
        this->f0x2bc_32 = 0;
        v4 = this->f0x2b0_64;
        if (v4 != 0) {
            this->f0x2b0_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    return;
}
