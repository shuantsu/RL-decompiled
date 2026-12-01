/* class_141bbbce0::vf90 @ 0x1404d5470
 * name: class_141bbbce0::vf90 (vtable); C name class_141bbbce0__vf90
 * 82 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d54b4 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1928 u"%.3g,%.3g,%.3g"
 * class: class_141bbbce0 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bbbce0 vtable_141bbbce0 [code]
 * interface:
 *   signature: i64@rax class_141bbbce0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct class_141bbbce0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d5470 class_141bbbce0__vf90 (82 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bbbce0__vf90(struct class_141bbbce0 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%.3g,%.3g,%.3g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc0_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc4_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc8_32)) /* likely */;
    return a2;
}
