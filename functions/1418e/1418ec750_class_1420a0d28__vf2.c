/* class_1420a0d28::vf2 @ 0x1418ec750
 * name: class_1420a0d28::vf2 (vtable); C name class_1420a0d28__vf2
 * 160 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec792 sub_14177bfe0
 *   0x1418ec7cc sub_1418e9810
 * tail calls:
 *   class_1420a0bf0::vf2
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a0d28 (slot 2, overrides class_1420a0bf0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i8@rax class_1420a0d28__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0xb0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xf4_8, f0xf5_8 */

struct s_1418ec750_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ec750_1) == 63, "");

// 0x1418ec750 class_1420a0d28__vf2 (160 bytes)
// likely: the result (heuristic)
int8_t class_1420a0d28__vf2(struct class_1420a0d28 *this, struct s_1418ec750_1 *a2)
{
    if (this->f0xb0_64 == 0) {
        return class_1420a0bf0__vf2((struct class_1420a0bf0 *)this, a2);
    }
    this->f0xf5_8 = 1;
    if (a2->f0x3e_8 != 2) {
        if (this->f0xdc_32 == this->f0xd8_32) {
            sub_14177bfe0((void *)this + 216, 1);
        }
        *(ptr_u *)(this->f0xe0_64 + ((uint64_t)this->f0xdc_32 << 3)) = a2;
        this->f0xdc_32 = this->f0xdc_32 + 1;
    }
    this->f0xf4_8 = 1;
    sub_1418e9810((void *)this + 8, a2, a2->f0x3e_8 == 2 ? 0 : (uint64_t)sub_1418ed6e0, this) /* likely */;
    this->f0x2c_32 = this->f0x2c_32 + 1;
    return 1;
}
