/* class_141d83c60::class_141d83c60 @ 0x140bdb490
 * name: class_141d83c60::class_141d83c60 (vtable); C name class_141d83c60__ctor
 * 96 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdb4ad class_141d839f0::class_141d839f0
 *   0x140bdb4dc sub_140396550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d83d70 u"FSocketWin::FSocketWin this=%p Socket=%p"
 * globals:
 *   0x141d83c60 g_141d83c60 stored
 *   0x1422b1420 g_1422b1420 read 8
 * constructor candidate of class_141d83c60 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d83c60__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bdb490 class_141d83c60__ctor (96 bytes)
// likely: the result (heuristic)
struct class_141d83c60 *class_141d83c60__ctor(struct class_141d83c60 *this, uint64_t a2, uint32_t a3, struct s_140bdb400_2 *a4)
{
    class_141d839f0__ctor((struct class_141d839f0 *)this, a3, a4);
    this->vt = (void *)&g_141d83c60;
    this->f0x20_64 = a2;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSocketWin::FSocketWin this=%p Socket=%p", this, a2) /* likely */;
    return this;
}
