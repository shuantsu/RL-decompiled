/* class_142070dd0::vf23 @ 0x141745b80
 * name: class_142070dd0::vf23 (vtable); C name class_142070dd0__vf23
 * 48 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745b8c (indirect)
 *   0x141745b9a ordinal_3 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070dd0 (slot 23, overrides _purecall) [likely]
 * vtable slots:
 *   slot 23 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf23(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x141745b80 class_142070dd0__vf23 (48 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf23(struct class_142070dd0 *this)
{
    if ((uint8_t)this->vt->vf22(this) /* likely */ != 0) {
        ((fn_t)*(uint64_u *)&g_141a4be08)(this->f0x20_64) /* likely */;
        this->f0x20_64 = 0xffffffffffffffff;
    }
    return 1;
}
