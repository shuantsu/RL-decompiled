/* class_141d372c8::vf83 @ 0x140ac6790
 * name: class_141d372c8::vf83 (vtable); C name class_141d372c8__vf83
 * 153 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac67b7 (indirect)
 *   0x140ac67d0 (indirect)
 *   0x140ac67f1 sub_140ad2800
 *   0x140ac6801 sub_14032c7d0
 * tail calls:
 *   sub_1402d86d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d372c8 (slot 83, overrides sub_1402d86d0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141d372c8 vtable_141d372c8 [code]
 *   slot 83 of 0x141e6f280 vtable_141e6f280 [code]
 * interface:
 *   signature: i32@rax class_141d372c8__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac6790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac6790_1) == 8, "");

struct class_141d372c8; /* likely: a class, its layout is in types.h; fields used here: f0x84_64 */

// 0x140ac6790 class_141d372c8__vf83 (153 bytes)
// likely: the result (heuristic)
int32_t class_141d372c8__vf83(struct class_141d372c8 *this, struct s_140ac6790_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 19)(a2, this) /* likely */;
    v2 = this->vt->vf107(this, a2, this->f0x84_64) /* likely */;
    sub_140ad2800(a2, (void *)this + 152, this->f0x84_64, v1 + 8, v2);
    sub_14032c7d0(v1 + 24, (void *)this + 192);
    return sub_1402d86d0();
}
