/* class_141b842f8::vf107 @ 0x14099c220
 * name: class_141b842f8::vf107 (vtable); C name class_141b842f8__vf107
 * 30 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 107, introduced; also inherited by 60 classes)
 * vtable slots:
 *   slot 107 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 107 of 0x141b84838 vtable_141b84838 [code]
 *   slot 107 of 0x141b86320 vtable_141b86320 [code]
 *   slot 107 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 107 of 0x141b98540 vtable_141b98540 [code]
 *   slot 107 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 107 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 107 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 107 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 107 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 107 of 0x141baf820 vtable_141baf820 [code]
 *   slot 107 of 0x141be0240 vtable_141be0240 [code]
 *   slot 107 of 0x141be0780 vtable_141be0780 [code]
 *   slot 107 of 0x141be4be8 vtable_141be4be8 [code]
 *   slot 107 of 0x141be5128 vtable_141be5128 [code]
 *   slot 107 of 0x141be5668 vtable_141be5668 [code]
 * interface:
 *   signature: i32@rax class_141b842f8__vf107(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14099c220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099c220_32) == 249, "");

// 0x14099c220 class_141b842f8__vf107 (30 bytes)
// likely: the result (heuristic)
int32_t class_141b842f8__vf107(struct class_141b842f8 *this)
{
    struct s_14099c220_32 *v1;

    v1 = (struct s_14099c220_32 *)this->f0x90_64;
    if (v1 == NULL || (v1->f0xf8_8 & 1) == 0) {
        return 0;
    }
    return 1;
}
