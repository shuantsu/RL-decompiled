/* class_141e42290::vf9_off8 @ 0x140dc9a40
 * name: class_141e42290::vf9_off8 (vtable); C name class_141e42290__vf9_off8
 * 24 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc9a47 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e42290 (slot 9 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 9 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i8@rax class_141e42290__vf9_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x140dc9a40 class_141e42290__vf9_off8 (24 bytes)
// likely: the result (heuristic)
int8_t class_141e42290__vf9_off8(struct class_141c4b9c0 *this)
{
    bool v1;

    v1 = (uint8_t)this->vt->vf8__purecall(this) /* likely */ != 0;
    return v1;
}
