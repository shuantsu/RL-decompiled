/* class_141b8be28::vf106 @ 0x1404ba1f0
 * name: class_141b8be28::vf106 (vtable); C name class_141b8be28__vf106
 * 75 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ba216 sub_140434480
 *   0x1404ba22b sub_140438e40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (slot 106, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 106 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 106 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 106 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 106 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 106 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 106 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 106 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 106 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 106 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 106 of 0x141e71878 vtable_141e71878 [code]
 *   slot 106 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: void class_141b8be28__vf106(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x158_64 */

struct s_1404ba1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ba1f0_32) == 104, "");

// 0x1404ba1f0 class_141b8be28__vf106 (75 bytes)
// likely: that there is no result (heuristic)
void class_141b8be28__vf106(struct class_141b8be28 *this, uint32_t a2, uint64_t a3)
{
    uint8_t local_28[32];

    if (a2 == 0) {
        if (this->f0x158_64 != 0) {
            sub_140434480(local_28, this);
            *(uint64_u *)(this->f0x158_64 + 96) = a3;
            sub_140438e40(local_28);
        }
    }
    return;
}
