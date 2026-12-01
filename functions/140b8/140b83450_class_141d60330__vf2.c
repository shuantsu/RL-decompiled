/* class_141d60330::vf2 @ 0x140b83450
 * name: class_141d60330::vf2 (vtable); C name class_141d60330__vf2
 * 263 bytes, 3 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b83467 sub_140560eb0
 *   0x140b83473 sub_140560eb0
 *   0x140b8347f sub_140560eb0
 *   0x140b8348b sub_140560eb0
 *   0x140b83497 sub_140560eb0
 *   0x140b834a3 sub_140560eb0
 *   0x140b834af sub_140560eb0
 *   0x140b834c7 sub_140560eb0
 *   0x140b834d3 sub_140560eb0
 *   0x140b834df sub_140560eb0
 *   0x140b834f4 sub_140560eb0
 *   0x140b83500 sub_140560eb0
 *   0x140b8350c sub_140560eb0
 *   0x140b83518 sub_140560eb0
 *   0x140b83524 sub_140560eb0
 *   0x140b83530 sub_140560eb0
 *   0x140b8353c sub_140560eb0
 * tail calls:
 *   sub_140560eb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d60330 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d60330 vtable_141d60330 [code]
 * interface:
 *   signature: void class_141d60330__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b83450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83450_1) == 12, "");

struct class_141d60330; /* likely: a class, its layout is in types.h */

// 0x140b83450 class_141d60330__vf2 (263 bytes)
// likely: that there is no result (heuristic)
void class_141d60330__vf2(struct class_141d60330 *this, struct s_140b83450_1 *a2)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_4; // in the caller's frame: entry sp + 12

    sub_140560eb0(a2, (void *)this + 12) /* likely */;
    sub_140560eb0(a2, (void *)this + 18) /* likely */;
    sub_140560eb0(a2, (void *)this + 24) /* likely */;
    sub_140560eb0(a2, (void *)this + 30) /* likely */;
    sub_140560eb0(a2, (void *)this + 36) /* likely */;
    sub_140560eb0(a2, (void *)this + 42) /* likely */;
    sub_140560eb0(a2, (void *)this + 48) /* likely */;
    shadow_0 = 0;
    shadow_0_4 = 0;
    sub_140560eb0(a2, &shadow_0) /* likely */;
    sub_140560eb0(a2, (void *)this + 54) /* likely */;
    sub_140560eb0(a2, (void *)this + 60) /* likely */;
    if ((int32_t)a2->f0x8_32 >= 689) {
        sub_140560eb0(a2, (void *)this + 66) /* likely */;
    }
    sub_140560eb0(a2, (void *)this + 72) /* likely */;
    sub_140560eb0(a2, (void *)this + 78) /* likely */;
    sub_140560eb0(a2, (void *)this + 84) /* likely */;
    sub_140560eb0(a2, (void *)this + 90) /* likely */;
    sub_140560eb0(a2, (void *)this + 96) /* likely */;
    sub_140560eb0(a2, (void *)this + 102) /* likely */;
    sub_140560eb0(a2, (void *)this + 108) /* likely */; return;
}
