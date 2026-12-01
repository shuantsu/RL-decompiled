/* class_141d8bbb8::vf92 @ 0x140c1c050
 * name: class_141d8bbb8::vf92 (vtable); C name class_141d8bbb8__vf92
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c05b ordinal_15 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8bbb8 (slot 92, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 92 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i16@rax class_141d8bbb8__vf92(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bbb8; /* likely: a class, its layout is in types.h; fields used here: f0xb1fa_16 */

// 0x140c1c050 class_141d8bbb8__vf92 (25 bytes)
// likely: the result (heuristic)
int16_t class_141d8bbb8__vf92(struct class_141d8bbb8 *this)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_141a4be60)(this->f0xb1fa_16) /* likely */;
    return v1;
}
