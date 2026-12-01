/* sub_14104c9d0 @ 0x14104c9d0
 * 22 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1dac0 (slot 4, overrides sub_14100f100) [likely]
 * class: class_141f1dac0 (slot 5, overrides sub_14100f100) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1dac0 vtable_141f1dac0 [code]
 *   slot 5 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void sub_14104c9d0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_64, f0x1f0_8 */

struct s_14104c9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c9d0_32) == 397, "");

// 0x14104c9d0 sub_14104c9d0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_14104c9d0(struct class_141f1dac0 *this)
{
    struct s_14104c9d0_32 *v1;

    v1 = (struct s_14104c9d0_32 *)this->f0x1b8_64;
    this->f0x1f0_8 = this->f0x1f0_8 & 0xfe;
    v1->f0x18c_8 = v1->f0x18c_8 | 0x30;
    return;
}
