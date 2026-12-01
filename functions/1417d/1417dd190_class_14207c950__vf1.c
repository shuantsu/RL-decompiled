/* class_14207c950::vf1 @ 0x1417dd190
 * name: class_14207c950::vf1 (vtable); C name class_14207c950__vf1
 * 244 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417dd1c5 sub_141792080
 *   0x1417dd1e1 class_1420748a8::vf1
 *   0x1417dd274 sub_1417a2af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207c950 (slot 1, overrides class_1420748a8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14207c950 vtable_14207c950 [code]
 * interface:
 *   signature: i64@rax class_14207c950__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207c950; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32 */

struct s_1417dd190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd190_32) == 12, "");

// 0x1417dd190 class_14207c950__vf1 (244 bytes)
// likely: the result (heuristic)
uint64_t class_14207c950__vf1(struct class_14207c950 *this, void *a2)
{
    uint64_t v1;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = sub_141792080(67, 76, 72, 76, shadow_3, shadow_2, a2);
    if ((uint8_t)v1 != 0) {
        v1 = class_1420748a8__vf1((struct class_1420748a8 *)this, a2);
        if ((uint8_t)v1 != 0) {
            this->f0xb8_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0xbc_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0xc0_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0xc4_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0xc8_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0xcc_32 = *(uint32_u *)*(uint64_u *)(this->f0x88_64 + 4);
            this->f0x90_64 = (uint64_t)this + 160;
            return sub_1417a2af0((void *)this + 152, a2);
        }
    }
    return (v1 & 0xffffffffffffff00) | 0;
}
