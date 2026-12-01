/* class_141b842f8::vf13 @ 0x1405428d0
 * name: class_141b842f8::vf13 (vtable); C name class_141b842f8__vf13
 * 93 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405428e0 sub_1403b6a50
 *   0x1405428fe (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 13, overrides sub_1403b6a50; also inherited by 38 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 13 of 0x141b84838 vtable_141b84838 [code]
 *   slot 13 of 0x141b86320 vtable_141b86320 [code]
 *   slot 13 of 0x141b98540 vtable_141b98540 [code]
 *   slot 13 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 13 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 13 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 13 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 13 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 13 of 0x141baf820 vtable_141baf820 [code]
 *   slot 13 of 0x141be0240 vtable_141be0240 [code]
 *   slot 13 of 0x141be0780 vtable_141be0780 [code]
 *   slot 13 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 13 of 0x141be5128 vtable_141be5128 [code]
 *   slot 13 of 0x141be5668 vtable_141be5668 [code]
 *   slot 13 of 0x141be5ba8 vtable_141be5ba8 [code]
 * interface:
 *   signature: void class_141b842f8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405428d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405428d0_1) == 32, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x17c_32, f0x180_32 */

// 0x1405428d0 class_141b842f8__vf13 (93 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf13(struct class_141b842f8 *this, struct s_1405428d0_1 *a2)
{
    sub_1403b6a50(this, a2);
    if (a2->f0x1c_32 == 0 && a2->f0x18_32 == 0) {
        VCALL(a2, 7)(a2, (void *)this + 472) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 <= 568) {
        this->f0x170_32 = this->f0x17c_32;
        this->f0x174_32 = this->f0x180_32;
    }
    return;
}
