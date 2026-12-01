/* class_141d83c60::vf14 @ 0x140c36260
 * name: class_141d83c60::vf14 (vtable); C name class_141d83c60__vf14
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3628c ordinal_17 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 14, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 14 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf14(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c36260 class_141d83c60__vf14 (63 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf14(struct class_141d83c60 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x20_64;
    v2 = a5;
    shadow_0 = 16;
    v3 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be70)(v1, a2, a3, 0, v2, &shadow_0) /* likely */;
    *(uint32_u *)a4 = v3;
    return ~v3 >> 31;
}
