/* class_141e9b648::vf114 @ 0x140f09180
 * name: class_141e9b648::vf114 (vtable); C name class_141e9b648__vf114
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f091ae sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e84e60 u"%3.2f"
 * class: class_141e9b648 (slot 114, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 114 of 0x141e9b648 vtable_141e9b648 [code]
 * interface:
 *   signature: i64@rax class_141e9b648__vf114(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9b648; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x14c_32 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140f09180 class_141e9b648__vf114 (60 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141e9b648__vf114(struct class_141e9b648 *this, struct s_140398300_0 *a2)
{
    uint128_t v1;

    v1 = v_sitof32x4((uint128_t)this->f0x138_32);
    sub_140398300(a2, u"%3.2f", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v1, as_u32(as_f32((uint32_t)v1) * this->f0x14c_f32), 0, 32))) /* likely */;
    return a2;
}
