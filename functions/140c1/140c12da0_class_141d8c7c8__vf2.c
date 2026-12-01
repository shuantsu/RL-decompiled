/* class_141d8c7c8::vf2 @ 0x140c12da0
 * name: class_141d8c7c8::vf2 (vtable); C name class_141d8c7c8__vf2
 * 83 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12dc8 sub_140396550
 *   0x140c12dd6 sub_14119be40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7a320 u"FSecureSocket::Close this=%p Socket=%p"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141d8c7c8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i64@rax class_141d8c7c8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, rsi, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14119be40_0; /* likely: accessed elsewhere (types.h) */

// 0x140c12da0 class_141d8c7c8__vf2 (83 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c7c8__vf2(struct class_141d8c7c8 *this)
{
    struct s_14119be40_0 *v1;
    void *v2;

    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FSecureSocket::Close this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    v1 = (struct s_14119be40_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14119be40(v1);
        this->f0x28_64 = 0;
    }
    v2 = (void *)this->f0x20_64;
    return VCALL(v2, 2)(v2) /* likely */;
}
