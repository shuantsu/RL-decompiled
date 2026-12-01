/* class_141ebaac8::vf79 @ 0x140f13e70
 * name: class_141ebaac8::vf79 (vtable); C name class_141ebaac8__vf79
 * 70 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f13e76 class_141e67020::vf79
 *   0x140f13e7b sub_140f4c950
 *   0x140f13e85 sub_1403378d0
 *   0x140f13e96 sub_140f113d0
 *   0x140f13e9e sub_140f3c300
 * tail calls:
 *   sub_140f68f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ebaac8 (slot 79, overrides class_141e67020::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141ebaac8__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebaac8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f113d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f13e70_32) == 104, "");

struct s_140f113d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f13e70 class_141ebaac8__vf79 (70 bytes)
// likely: that there is no result (heuristic)
void class_141ebaac8__vf79(struct class_141ebaac8 *this)
{
    struct s_140f113d0_0 *v1;

    class_141c79d88__vf79((struct class_141e67020 *)this);
    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    if (v1 == NULL) {
        return;
    }
    sub_140f113d0(v1);
    sub_140f3c300(v1);
    sub_140f68f00(v1); return;
}
