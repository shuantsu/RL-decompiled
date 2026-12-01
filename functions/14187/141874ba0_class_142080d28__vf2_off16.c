/* class_142080d28::vf2_off16 @ 0x141874ba0
 * name: class_142080d28::vf2_off16 (vtable); C name class_142080d28__vf2_off16
 * 26 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142080d28 (slot 2 of its table at +0x10, overrides a base's slot)
 * vtable slots:
 *   slot 2 of 0x142080d60 vtable_142080d60 [code]
 * interface:
 *   signature: i8@rax class_142080d28__vf2_off16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142080c78::vf1_off16 at 0x14180830d, through class_142080c40::vf2 (vf2__purecall)
 * virtual caller (likely): class_142080c40::vf1 at 0x141808367, through class_142080c40::vf2 (vf2__purecall)
 * virtual caller (likely): class_142080c78::vf0_off16 at 0x1418096ab, through class_142080c40::vf2 (vf2__purecall)
 * virtual caller (likely): class_142080c40::vf0 at 0x1418097a7, through class_142080c40::vf2 (vf2__purecall)
 */
struct class_142080c40; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_141874ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141874ba0_32) == 113, "");

// 0x141874ba0 class_142080d28__vf2_off16 (26 bytes)
// likely: the result (heuristic)
int8_t class_142080d28__vf2_off16(struct class_142080c40 *this)
{
    if (*(uint8_t *)(this->f0x8_64 + 112) == 0) {
        if (*(uint8_t *)(this->f0x10_64 + 112) == 0) {
            return 0;
        }
    }
    return 1;
}
