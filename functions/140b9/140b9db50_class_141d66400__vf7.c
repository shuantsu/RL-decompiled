/* class_141d66400::vf7 @ 0x140b9db50
 * name: class_141d66400::vf7 (vtable); C name class_141d66400__vf7
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9db67 sub_1403963c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d66560 u"Cannot send Objects on the control channel"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d66400 (slot 7, overrides class_141d66210::vf7) [likely]
 * vtable slots:
 *   slot 7 of 0x141d66400 vtable_141d66400 [code]
 * interface:
 *   signature: i64@rax class_141d66400__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66400; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b9db50 class_141d66400__vf7 (44 bytes)
// likely: the result (heuristic)
struct class_141d66400 *class_141d66400__vf7(struct class_141d66400 *this)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Cannot send Objects on the control channel") /* likely */;
    this->f0x3c_32 = 1;
    return this;
}
