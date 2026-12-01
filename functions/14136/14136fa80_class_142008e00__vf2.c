/* class_142008e00::vf2 @ 0x14136fa80
 * name: class_142008e00::vf2 (vtable); C name class_142008e00__vf2
 * 50 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136fa8c (indirect)
 *   0x14136fa9f sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008e00 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x142008e00 vtable_142008e00 [code]
 * interface:
 *   signature: i64@rax class_142008e00__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142016660::vf1 at 0x141495488, through class_142016660::vf2
 * virtual caller (likely): class_142016660::vf8 at 0x141496e14, through class_142016660::vf2
 */
struct class_142008e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14136fa80 class_142008e00__vf2 (50 bytes)
// likely: the result (heuristic)
uint64_t class_142008e00__vf2(struct class_142008e00 *this)
{
    uint64_t v1;
    struct s_14135f700_0 *v2;

    v1 = this->vt->vf4__purecall(this) /* likely */;
    this->f0x38_32 = 0;
    v2 = (struct s_14135f700_0 *)this->f0x10_64;
    if (v2 != NULL) {
        v1 = sub_14135f700(v2);
    }
    this->f0x10_64 = 0;
    return v1;
}
