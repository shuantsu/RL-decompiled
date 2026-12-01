/* class_141d83c60::vf27 @ 0x140c3ce50
 * name: class_141d83c60::vf27 (vtable); C name class_141d83c60__vf27
 * 126 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3ce8d ordinal_21 (import)
 *   0x140c3ceb6 ordinal_7 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf27(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c3ce50 class_141d83c60__vf27 (126 bytes)
// likely: the result; parameter a3 (heuristic)
int8_t class_141d83c60__vf27(struct class_141d83c60 *this, uint32_t a2, uint64_t a3)
{
    bool v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = 4;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be90)(this->f0x20_64, 0xffff, 4098, &shadow_1, 4) /* likely */ == 0;
    ((fn_t)*(uint64_u *)&g_141a4be30)(this->f0x20_64, 0xffff, 4098, a3, &shadow_0) /* likely */;
    return v1;
}
