/* class_141e45ac8::vf82 @ 0x140dd21c0
 * name: class_141e45ac8::vf82 (vtable); C name class_141e45ac8__vf82
 * 105 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd21f6 sub_140324c10
 *   0x140dd2219 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e44fa4 g_141e44fa4 addr|arg
 * class: class_141e45ac8 (slot 82, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 82 of 0x141e45ac8 vtable_141e45ac8 [code]
 * interface:
 *   signature: void class_141e45ac8__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45ac8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32, f0xd8_64 */

// 0x140dd21c0 class_141e45ac8__vf82 (105 bytes)
// likely: that there is no result (heuristic)
void class_141e45ac8__vf82(struct class_141e45ac8 *this)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = this->f0xd0_64;
    if (v1 == (uint64_t)&g_141e44fa4) {
        return;
    }
    this->f0xd8_64 = 0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(v1, 0, 8) /* likely */;
        this->f0xd0_64 = v2;
    }
    v3 = this->f0xd8_32;
    if (v3 != 0) {
        memcpy(v2, &g_141e44fa4, (int64_t)v3 << 1) /* likely */;
    }
    return;
}
