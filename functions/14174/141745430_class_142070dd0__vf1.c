/* class_142070dd0::vf1 @ 0x141745430
 * name: class_142070dd0::vf1 (vtable); C name class_142070dd0__vf1
 * 85 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174544c ordinal_23 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070dd0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x141745430 class_142070dd0__vf1 (85 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf1(struct class_142070dd0 *this, uint8_t a2)
{
    uint64_t v1;

    v1 = ((fn_t)*(uint64_u *)&g_141a4bea0)(2, 1, 6) /* likely */;
    if (a2 == 0) {
        this->f0x18_64 = v1;
        return v1 != -1;
    }
    this->f0x20_64 = v1;
    return v1 != -1;
}
