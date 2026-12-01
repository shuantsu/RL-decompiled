/* sub_140c22300 @ 0x140c22300
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c22311 sub_140c3f6b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d86b48 slot 1, class_141d87ed0 slot 1, class_141d883e0 slot 1
 * vtable slots:
 *   slot 1 of 0x141d86b48 vtable_141d86b48 [code]
 *   slot 1 of 0x141d87ed0 vtable_141d87ed0 [code]
 *   slot 1 of 0x141d883e0 vtable_141d883e0 [code]
 * interface:
 *   signature: i8@rax sub_140c22300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d883e0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140c22300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c22300_32) == 136, "");

// 0x140c22300 sub_140c22300 (38 bytes)
// likely: the result (heuristic)
int8_t sub_140c22300(struct class_141d883e0 *this)
{
    uint64_t v1;
    bool v2;

    v1 = *(uint64_u *)(this->f0x50_64 + 128);
    v2 = v1 != sub_140c3f6b0();
    return v2;
}
