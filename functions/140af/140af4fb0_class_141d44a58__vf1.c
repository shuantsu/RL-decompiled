/* class_141d44a58::vf1 @ 0x140af4fb0
 * name: class_141d44a58::vf1 (vtable); C name class_141d44a58__vf1
 * 89 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af4fdd sub_140af9120
 *   0x140af4fe9 sub_140af8960
 *   0x140af4ff4 sub_140af4ea0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44a58 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d44a58 vtable_141d44a58 [code]
 * interface:
 *   signature: void class_141d44a58__vf1(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44a58; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_140af4fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[3];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af4fb0_32) == 168, "");

// 0x140af4fb0 class_141d44a58__vf1 (89 bytes)
// likely: that there is no result (heuristic)
void class_141d44a58__vf1(struct class_141d44a58 *this, uint128_t a2, uint32_t a3)
{
    struct s_140af4fb0_32 *v1;

    v1 = (struct s_140af4fb0_32 *)this->f0x60_64;
    sub_140af9120(this, a2, v1->f0xa0_8, v1->f0xa4_32);
    if (a3 != 0) {
        sub_140af8960(this);
        sub_140af4ea0(this);
    }
    return;
}
