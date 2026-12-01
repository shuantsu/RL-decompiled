/* class_141d4ac28::vf8 @ 0x140b2e260
 * name: class_141d4ac28::vf8 (vtable); C name class_141d4ac28__vf8
 * 92 bytes, 9 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2e269 sub_140b2db40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d4ac28 (slot 8, overrides sub_140b2db40) [likely]
 * vtable slots:
 *   slot 8 of 0x141d4ac28 vtable_141d4ac28 [code]
 * interface:
 *   signature: i64@rax class_141d4ac28__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4ac28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x79_8, f0x80_8, f0xe0_32, f0xe4_32 */

struct s_140b2e260_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2e260_16) == 508, "");

// 0x140b2e260 class_141d4ac28__vf8 (92 bytes)
// likely: the result (heuristic)
struct s_140b2e260_16 *class_141d4ac28__vf8(struct class_141d4ac28 *this)
{
    struct s_140b2e260_16 *v1;

    sub_140b2db40(this);
    if ((int32_t)this->f0xe0_32 <= 0) {
        this->f0xe0_32 = 1;
    }
    if ((int32_t)this->f0xe4_32 <= 0) {
        this->f0xe4_32 = 1;
    }
    v1 = (struct s_140b2e260_16 *)this->f0x28_64;
    if (v1 != NULL && (int32_t)v1->f0x1f8_32 <= 582 && (this->f0x80_8 & 0x20) != 0) {
        this->f0x79_8 = 1;
    }
    return v1;
}
