/* class_141c36918::vf114 @ 0x1406172f0
 * name: class_141c36918::vf114 (vtable); C name class_141c36918__vf114
 * 63 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140617321 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141c3fda8 u"%3.2f%c"
 * class: class_141c36918 (slot 114, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 114 of 0x141c36918 vtable_141c36918 [code]
 * interface:
 *   signature: i64@rax class_141c36918__vf114(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c36918; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1406172f0 class_141c36918__vf114 (63 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141c36918__vf114(struct class_141c36918 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%3.2f%c", (uint64_t)v_fconvert32to64x2((uint64_t)as_u32(this->f0x14c_f32 * 57.295776f)), 176) /* likely */;
    return a2;
}
