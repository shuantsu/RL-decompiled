/* class_141bbb6a0::vf90 @ 0x1404d5540
 * name: class_141bbb6a0::vf90 (vtable); C name class_141bbb6a0__vf90
 * 49 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d5563 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1900 u"%.4g"
 * class: class_141bbb6a0 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 * interface:
 *   signature: i64@rax class_141bbb6a0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct class_141bbb6a0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d5540 class_141bbb6a0__vf90 (49 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bbb6a0__vf90(struct class_141bbb6a0 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%.4g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc0_32)) /* likely */;
    return a2;
}
