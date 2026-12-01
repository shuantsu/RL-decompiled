/* class_141d83c60::vf2 @ 0x140c12e00
 * name: class_141d83c60::vf2 (vtable); C name class_141d83c60__vf2
 * 70 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12e28 sub_140396550
 *   0x140c12e31 ordinal_3 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7c020 u"FSocketWin::Close this=%p Socket=%p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d83c60 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i8@rax class_141d83c60__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140c12e00 class_141d83c60__vf2 (70 bytes)
// likely: the result (heuristic)
int8_t class_141d83c60__vf2(struct class_141d83c60 *this)
{
    bool v1;

    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSocketWin::Close this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be08)(this->f0x20_64) /* likely */ == 0;
    return v1;
}
