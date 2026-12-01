/* class_141b5e8a8::vf35 @ 0x14033e750
 * name: class_141b5e8a8::vf35 (vtable); C name class_141b5e8a8__vf35
 * 142 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e759 sub_1403b2750
 *   0x14033e76a sub_1403a8610
 *   0x14033e784 sub_1403a6150
 * tail calls:
 *   sub_1403378d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5e8a8 (slot 35, overrides class_141b5db10::vf35) [likely]
 * vtable slots:
 *   slot 35 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf35(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140331d30 at 0x140331f21, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x140332114, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x14033234e, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x140332487, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x14033263b, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x14033274d, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x140332a22, through class_141b5e8a8::vf35
 * virtual caller (likely): sub_140331d30 at 0x140332f87, through class_141b5e8a8::vf35
 * virtual callers: 7 more (xrefs --function)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x190_32, f0x194_32, f0x1e8_32, f0x1f8_64 */

struct s_14033e750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint8_t _pad_0x198[80];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e750_32) == 492, "");

// 0x14033e750 class_141b5e8a8__vf35 (142 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf35(struct class_141b5e8a8 *this)
{
    struct s_14033e750_32 *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403b2750(this);
    v1 = (struct s_14033e750_32 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1403a8610(v1);
    }
    sub_1403a6150(&shadow_0, this->f0x1f8_64, 1);
    v2 = (struct s_14033e750_32 *)this->f0x80_64;
    this->f0x1f8_64 = shadow_0;
    if (v2 != NULL) {
        this->f0x190_32 = this->f0x190_32 | (v2->f0x190_32 & 0xd2bf866c);
        this->f0x1e8_32 = this->f0x1e8_32 | v2->f0x1e8_32;
        this->f0x194_32 = this->f0x194_32 | (v2->f0x194_32 & 0x6e4);
    }
    sub_1403378d0(this, 0); return;
}
