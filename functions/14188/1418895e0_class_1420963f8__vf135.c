/* class_1420963f8::vf135 @ 0x1418895e0
 * name: class_1420963f8::vf135 (vtable); C name class_1420963f8__vf135
 * 47 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420963f8 (slot 135, introduced)
 * vtable slots:
 *   slot 135 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: void class_1420963f8__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_1418895e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418895e0_1) == 16, "");

struct s_1418895e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418895e0_32) == 228, "");

// 0x1418895e0 class_1420963f8__vf135 (47 bytes)
// likely: that there is no result (heuristic)
void class_1420963f8__vf135(struct class_1420963f8 *this, struct s_1418895e0_1 *a2)
{
    struct s_1418895e0_32 *v1;

    v1 = (struct s_1418895e0_32 *)this->f0x1d8_64;
    a2->f0x0_32 = v1->f0xd4_32;
    a2->f0x4_32 = v1->f0xd8_32;
    a2->f0x8_32 = v1->f0xdc_32;
    a2->f0xc_32 = v1->f0xe0_32;
    return;
}
