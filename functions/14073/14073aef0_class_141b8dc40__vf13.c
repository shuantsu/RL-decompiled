/* class_141b8dc40::vf13 @ 0x14073aef0
 * name: class_141b8dc40::vf13 (vtable); C name class_141b8dc40__vf13
 * 78 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073af05 sub_1403b6a50
 *   0x14073af14 (indirect)
 *   0x14073af1e sub_14043afe0
 * tail calls:
 *   sub_140945120
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8dc40 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b8dc40 vtable_141b8dc40 [code]
 * interface:
 *   signature: i64@rax class_141b8dc40__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073aef0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073aef0_1) == 8, "");

struct class_141b8dc40; /* likely: a class, its layout is in types.h */

// 0x14073aef0 class_141b8dc40__vf13 (78 bytes)
// likely: the result (heuristic)
uint64_t class_141b8dc40__vf13(struct class_141b8dc40 *this, struct s_14073aef0_1 *a2)
{
    sub_1403b6a50(this, a2);
    VCALL(a2, 7)(a2, (void *)this + 112) /* likely */;
    sub_14043afe0(a2, (void *)this + 96);
    return sub_140945120(a2, (void *)this + 120);
}
