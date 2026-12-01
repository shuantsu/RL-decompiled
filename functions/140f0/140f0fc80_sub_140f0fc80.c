/* sub_140f0fc80 @ 0x140f0fc80
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0fc91 sub_140f4e6b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ed1500 slot 1, class_141ed1770 slot 1, class_141ed19e0 slot 1, class_141ed1c50 slot 1
 * vtable slots:
 *   slot 1 of 0x141ed1500 vtable_141ed1500 [code]
 *   slot 1 of 0x141ed1770 vtable_141ed1770 [code]
 *   slot 1 of 0x141ed19e0 vtable_141ed19e0 [code]
 *   slot 1 of 0x141ed1c50 vtable_141ed1c50 [code]
 * interface:
 *   signature: i8@rax sub_140f0fc80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed1c50; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140f0fc80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0fc80_32) == 136, "");

// 0x140f0fc80 sub_140f0fc80 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140f0fc80(struct class_141ed1c50 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140f4e6b0();
    return v2;
}
