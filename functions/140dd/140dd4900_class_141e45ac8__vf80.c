/* class_141e45ac8::vf80 @ 0x140dd4900
 * name: class_141e45ac8::vf80 (vtable); C name class_141e45ac8__vf80
 * 56 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd4924 _wcsicmp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e44e78 g_141e44e78 arg
 * class: class_141e45ac8 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e45ac8 vtable_141e45ac8 [code]
 * interface:
 *   signature: i8@rax class_141e45ac8__vf80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45ac8; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

// 0x140dd4900 class_141e45ac8__vf80 (56 bytes)
// likely: the result (heuristic)
int8_t class_141e45ac8__vf80(struct class_141e45ac8 *this)
{
    uint64_t v1;
    bool v2;

    if (this->f0xd8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = this->f0xd0_64;
    }
    v2 = (uint32_t)_wcsicmp(v1, &g_141e44e78) /* likely */ != 0;
    return v2;
}
