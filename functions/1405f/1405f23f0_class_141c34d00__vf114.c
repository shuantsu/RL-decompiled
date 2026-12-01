/* class_141c34d00::vf114 @ 0x1405f23f0
 * name: class_141c34d00::vf114 (vtable); C name class_141c34d00__vf114
 * 65 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f2423 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c2b9a0 u"%0.2f,%0.2f"
 * class: class_141c34d00 (slot 114, overrides sub_1402d8ac0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 114 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 114 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: i64@rax class_141c34d00__vf114(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x148_32, f0x14c_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f23f0 class_141c34d00__vf114 (65 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c34d00__vf114(struct class_141c34d00 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%0.2f,%0.2f", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x148_32), (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x14c_32)) /* likely */;
    return a2;
}
