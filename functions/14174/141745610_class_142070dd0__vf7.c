/* class_142070dd0::vf7 @ 0x141745610
 * name: class_142070dd0::vf7 (vtable); C name class_142070dd0__vf7
 * 68 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174562e ordinal_19 (import)
 *   0x14174563f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070dd0 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i64@rax class_142070dd0__vf7(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141745610 class_142070dd0__vf7 (68 bytes)
// likely: the result (heuristic)
uint64_t class_142070dd0__vf7(struct class_142070dd0 *this)
{
    uint64_t rax; // = rax at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t v1, v2;

    v1 = this->f0x18_64;
    if (v1 == -1) {
        return (uint32_t)rax | (uint32_t)v1;
    }
    v2 = ((fn_t)*(uint64_u *)&g_141a4be80)(v1, rdx, r8, 0) /* likely */;
    if ((uint32_t)v2 == -1) {
        v2 = (uint32_t)-(int32_t)((uint32_t)this->vt->vf20(this) /* likely */ != 0x2733);
    }
    return v2;
}
