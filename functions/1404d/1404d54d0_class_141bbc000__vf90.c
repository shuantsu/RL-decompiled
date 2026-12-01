/* class_141bbc000::vf90 @ 0x1404d54d0
 * name: class_141bbc000::vf90 (vtable); C name class_141bbc000__vf90
 * 99 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d5525 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1948 u"%.2g,%.2g,%.2g,%.2g"
 * class: class_141bbc000 (slot 90, overrides class_141bb8ae0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141bbc000 vtable_141bbc000 [code]
 * interface:
 *   signature: i64@rax class_141bbc000__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bb8ae0::vf95 at 0x1404d16fd, through class_141bb8ae0::vf90
 */
struct class_141bbc000; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1404d54d0 class_141bbc000__vf90 (99 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141bbc000__vf90(struct class_141bbc000 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%.2g,%.2g,%.2g,%.2g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc0_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc4_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xc8_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0xcc_32)) /* likely */;
    return a2;
}
