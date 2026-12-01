/* class_141b842f8::vf37 @ 0x14053f7f0
 * name: class_141b842f8::vf37 (vtable); C name class_141b842f8__vf37
 * 58 bytes, 7 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1405f7c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 37, overrides sub_1405f7c10; also inherited by 74 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 37 of 0x141b84838 vtable_141b84838 [code]
 *   slot 37 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 37 of 0x141b86320 vtable_141b86320 [code]
 *   slot 37 of 0x141b86860 vtable_141b86860 [code]
 *   slot 37 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 37 of 0x141b98540 vtable_141b98540 [code]
 *   slot 37 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 37 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 37 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 37 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 37 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 37 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 37 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 37 of 0x141bace08 vtable_141bace08 [code]
 *   slot 37 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i32@rax class_141b842f8__vf37(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x18c_8, f0x190_32 */

struct s_14053f7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053f7f0_32) == 256, "");

// 0x14053f7f0 class_141b842f8__vf37 (58 bytes)
// likely: the result (heuristic)
int32_t class_141b842f8__vf37(struct class_141b842f8 *this)
{
    uint32_t v1;
    struct s_14053f7f0_32 *v2;

    if ((this->f0x18c_8 & 8) == 0) {
        return sub_1405f7c10(this);
    }
    v1 = this->f0x190_32;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = (struct s_14053f7f0_32 *)this->f0x90_64;
        if (v2 == NULL || (v2->f0xfc_32 & 0x4000000) != 0) {
            return sub_1405f7c10(this);
        }
    }
    if (!((v1 >> 19) & 1)) {
        return 0;
    }
    return sub_1405f7c10(this);
}
