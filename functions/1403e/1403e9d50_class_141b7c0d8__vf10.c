/* class_141b7c0d8::vf10 @ 0x1403e9d50
 * name: class_141b7c0d8::vf10 (vtable); C name class_141b7c0d8__vf10
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9d70 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7c138 u"%g"
 * class: class_141b7c0d8 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141b7c0d8 vtable_141b7c0d8 [code]
 * interface:
 *   signature: i64@rax class_141b7c0d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c0d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e9d50 class_141b7c0d8__vf10 (46 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b7c0d8__vf10(struct class_141b7c0d8 *this, struct s_140398300_0 *a2)
{
    sub_140398300(a2, u"%g", (uint64_t)v_fconvert32to64x2((uint64_t)this->f0x18_32)) /* likely */;
    return a2;
}
