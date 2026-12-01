/* class_142072d70::vf6 @ 0x1417707e0
 * name: class_142072d70::vf6 (vtable); C name class_142072d70__vf6
 * 142 bytes, 3 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177080a sub_141791af0
 *   0x14177081b sub_141791c40
 *   0x14177082a sub_141791c40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072d70 (slot 6, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 6 of 0x142072d70 vtable_142072d70 [code]
 *   slot 6 of 0x142073f90 vtable_142073f90 [code]
 * interface:
 *   signature: i64@rax class_142072d70__vf6(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141761400_0; /* likely: accessed elsewhere (types.h) */

struct class_142072d70; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x20_64 */

// 0x1417707e0 class_142072d70__vf6 (142 bytes)
// likely: the result (heuristic)
uint64_t class_142072d70__vf6(struct class_142072d70 *this, uint8_t a2, struct s_141761400_0 *a3)
{
    void *v1;

    sub_141791af0(79, 80, 67, a2 == 0, a3);
    sub_141791c40(1, a2, a3);
    sub_141791c40(this->f0x10_32, a2, a3);
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return (this->f0x10_32 >> 2) & 1;
    }
    return VCALL(v1, 5)(v1, a2, a3) /* likely */;
}
