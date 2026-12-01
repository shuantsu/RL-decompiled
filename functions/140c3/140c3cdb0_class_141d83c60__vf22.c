/* class_141d83c60::vf22 @ 0x140c3cdb0
 * name: class_141d83c60::vf22 (vtable); C name class_141d83c60__vf22
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3cdd4 ordinal_21 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d83c60 (slot 22, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 22 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf22(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c3cdb0 class_141d83c60__vf22 (56 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf22(struct class_141d83c60 *this, uint32_t a2)
{
    bool v1;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(this->f0x20_64, 6, 1, &shadow_1, 4) /* likely */ == 0;
    return v1;
}
