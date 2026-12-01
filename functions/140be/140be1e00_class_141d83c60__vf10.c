/* class_141d83c60::vf10 @ 0x140be1e00
 * name: class_141d83c60::vf10 (vtable); C name class_141d83c60__vf10
 * 126 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de720
 * calls:
 *   0x140be1e26 ordinal_1 (import)
 *   0x140be1e3a sub_14038f5c0
 *   0x140be1e56 class_141d83c60::class_141d83c60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i64@rax class_141d83c60__vf10(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

// 0x140be1e00 class_141d83c60__vf10 (126 bytes)
// likely: the result (heuristic)
uint64_t class_141d83c60__vf10(struct class_141d83c60 *this, uint64_t a2, struct s_140bdb400_2 *a3)
{
    uint64_t v1;
    struct class_141d83c60 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 16;
    v1 = ((fn_t)*(uint64_u *)&g_141a4bdf8)(this->f0x20_64, a2, &shadow_0) /* likely */;
    if (v1 == -1) {
        return 0;
    }
    v2 = (struct class_141d83c60 *)sub_14038f5c0(40) /* likely */;
    shadow_1 = (uint64_t)v2;
    if (v2 != NULL) {
        v2 = (struct class_141d83c60 *)class_141d83c60__ctor(v2, v1, this->f0x8_32, a3);
    }
    return (uint64_t)v2;
}
