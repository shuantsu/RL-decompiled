/* class_141f1dac0::vf10 @ 0x14104c860
 * name: class_141f1dac0::vf10 (vtable); C name class_141f1dac0__vf10
 * 141 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104c878 (indirect)
 *   0x14104c8a4 (indirect)
 *   0x14104c8b9 (indirect)
 *   0x14104c8c9 sub_140fa4890
 *   0x14104c8d1 sub_14100eea0
 * tail calls:
 *   sub_14100ec80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1dac0 (slot 10, overrides class_141f1bd18::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: i32@rax class_141f1dac0__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14103cc80 at 0x14103cde4, through class_141f1dac0::vf10
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64 */

struct s_14104c860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c860_32) == 8, "");

// 0x14104c860 class_141f1dac0__vf10 (141 bytes)
// likely: the result (heuristic)
int32_t class_141f1dac0__vf10(struct class_141f1dac0 *this)
{
    struct s_14104c860_32 *v1, *v2;
    uint64_t v3;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_14104c860_32 *)this->f0x1b8_64;
    if ((uint8_t)VCALL(v1, 35)(v1, 1) /* likely */ != 0) {
        v2 = (struct s_14104c860_32 *)this->f0x1b8_64;
        v3 = this->vt->vf7(this) /* likely */;
        sub_140fa4890(this, v2, this->vt->vf6__purecall(this, shadow_0) /* likely */, (uint8_t)v3);
        sub_14100eea0(this);
        return sub_14100ec80(this);
    }
    return 2;
}
