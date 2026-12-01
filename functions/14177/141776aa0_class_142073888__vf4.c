/* class_142073888::vf4 @ 0x141776aa0
 * name: class_142073888::vf4 (vtable); C name class_142073888__vf4
 * 134 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141776ac2 ordinal_19 (import)
 *   0x141776ad0 ordinal_111 (import)
 *   0x141776aec ordinal_19 (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142073888 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142073888 vtable_142073888 [code]
 * interface:
 *   signature: i32@rax class_142073888__vf4(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073888; /* likely: a class, its layout is in types.h; fields used here: f0x8068_64, f0x8070_8 */

// 0x141776aa0 class_142073888__vf4 (134 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t class_142073888__vf4(struct class_142073888 *this, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_14135aff0(this->f0x8068_64, a2, a3, 0) /* likely */;
    v2 = v1;
    for (; v1 == -1; v1 = (uint32_t)sub_14135aff0(this->f0x8068_64, a2, (uint32_t)a3, 0) /* likely */, v2 = v1) {
        if ((uint32_t)sub_14135b008(__noarg, __noarg, __noarg, v2) /* likely */ != 0x2733) {
            this->f0x8070_8 = 0;
            return 0;
        }
    }
    return v2;
}
