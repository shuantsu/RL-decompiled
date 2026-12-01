/* class_141d6c658::vf105 @ 0x140bbd1b0
 * name: class_141d6c658::vf105 (vtable); C name class_141d6c658__vf105
 * 38 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd1ce (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d6c658 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i64@rax class_141d6c658__vf105(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h */

// 0x140bbd1b0 class_141d6c658__vf105 (38 bytes)
// likely: the result (heuristic)
uint64_t class_141d6c658__vf105(struct class_141d6c658 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (uint64_t)this->vt->vf106;
    local_10 = a5;
    local_18 = a4;
    return ((fn_t)v1)(this) /* likely */;
}
