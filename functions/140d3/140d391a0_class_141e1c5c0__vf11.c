/* class_141e1c5c0::vf11 @ 0x140d391a0
 * name: class_141e1c5c0::vf11 (vtable); C name class_141e1c5c0__vf11
 * 47 bytes, 4 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e1c5c0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1c5c0 vtable_141e1c5c0 [code]
 * interface:
 *   signature: i32@rax class_141e1c5c0__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1c5c0::vf10 at 0x140d469e5, through class_141e1c5c0::vf11
 */
struct s_140d391a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d391a0_1) == 16, "");

struct class_141e1c5c0; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x38_32, f0x40_64 */

// 0x140d391a0 class_141e1c5c0__vf11 (47 bytes)
// likely: the result (heuristic)
int32_t class_141e1c5c0__vf11(struct class_141e1c5c0 *this, struct s_140d391a0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    this->f0x38_32 = v1;
    this->f0x40_64 = a2->f0x8_64;
    if (a3 != 0 || v1 != 1) {
        this->f0x24_32 = 0;
        return 1;
    }
    this->f0x24_32 = v1;
    return v1;
}
