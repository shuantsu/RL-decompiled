/* class_141b8ba20::vf60 @ 0x1404fe7a0
 * name: class_141b8ba20::vf60 (vtable); C name class_141b8ba20__vf60
 * 31 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8ba20 (slot 60, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 60 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 60 of 0x141b91380 vtable_141b91380 [code]
 *   slot 60 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141b8ba20__vf60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8ba20::vf69 at 0x1404ff472, through class_141b8ba20::vf60 (vf60__purecall)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xdc_32, f0xe0_32, f0xe8_64 */

struct s_1404fe7a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint8_t f0x500_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe7a0_32) == 1281, "");

// 0x1404fe7a0 class_141b8ba20__vf60 (31 bytes)
// likely: the result (heuristic)
int32_t class_141b8ba20__vf60(struct class_141b8ba20 *this)
{
    if (this->f0xe0_32 == 0) {
        return *(uint8_t *)(this->f0xe8_64 + 1280);
    }
    return this->f0xdc_32;
}
