/* class_141ef03c0::vf3 @ 0x140f7ddc0
 * name: class_141ef03c0::vf3 (vtable); C name class_141ef03c0__vf3
 * 139 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7ddec (indirect)
 *   0x140f7de09 memcpy (import)
 *   0x140f7de19 memcpy (import)
 *   0x140f7de2a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef03c0 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141ef03c0 vtable_141ef03c0 [code]
 * interface:
 *   signature: i64@rax class_141ef03c0__vf3(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef03c0; /* likely: a class, its layout is in types.h */

// 0x140f7ddc0 class_141ef03c0__vf3 (139 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t class_141ef03c0__vf3(struct class_141ef03c0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;

    v1 = a6;
    v2 = a5;
    v3 = this->vt->vf1__purecall(this) /* likely */;
    memcpy(v3 - v2 + a4, a2 - v2 + a3, v2) /* likely */;
    memcpy(v3, a2, v1) /* likely */;
    this->vt->vf2__purecall(this) /* likely */;
    return v3;
}
