/* class_1420a4020::vf8 @ 0x14194d190
 * name: class_1420a4020::vf8 (vtable); C name class_1420a4020__vf8
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a4020 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x1420a4020 vtable_1420a4020 [code]
 * interface:
 *   signature: void class_1420a4020__vf8(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a4020; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x24_8 */

struct s_14194d190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8920];
    uint32_t f0x22d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194d190_32) == 8924, "");

// 0x14194d190 class_1420a4020__vf8 (17 bytes)
// likely: that there is no result (heuristic)
void class_1420a4020__vf8(struct class_1420a4020 *this, uint8_t a2)
{
    struct s_14194d190_32 *v1;

    v1 = (struct s_14194d190_32 *)this->f0x8_64;
    this->f0x24_8 = a2;
    this->f0x14_32 = v1->f0x22d8_32;
    return;
}
