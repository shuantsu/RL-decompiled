/* class_142070dd0::vf13 @ 0x1417457b0
 * name: class_142070dd0::vf13 (vtable); C name class_142070dd0__vf13
 * 71 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417457d6 ordinal_9 (import)
 *   0x1417457e3 ordinal_10 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070dd0 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i64@rax class_142070dd0__vf13(i64 a0@rcx, i16 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0x8_64, f0xa_16, f0xc_32, f0x10_64 */

// 0x1417457b0 class_142070dd0__vf13 (71 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t class_142070dd0__vf13(struct class_142070dd0 *this, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_16 = 2;
    this->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(a2) /* likely */;
    v1 = ((fn_t)*(uint64_u *)&g_141a4be48)(a3) /* likely */;
    this->f0xc_32 = v1;
    return v1;
}
