/* class_14200c4f0::vf1 @ 0x1413786f0
 * name: class_14200c4f0::vf1 (vtable); C name class_14200c4f0__vf1
 * 49 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200c4f0 (slot 1, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 1 of 0x14200c4f0 vtable_14200c4f0 [code]
 *   slot 1 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void class_14200c4f0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413786f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct class_3716 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413786f0_1) == 176, "");

struct class_14200c4f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1413786f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413786f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413786f0_32) == 16, "");

// 0x1413786f0 class_14200c4f0__vf1 (49 bytes)
// likely: that there is no result (heuristic)
void class_14200c4f0__vf1(struct class_14200c4f0 *this, struct s_1413786f0_1 *a2)
{
    if (a2->f0x88_64 != (uint64_t)this) {
        a2->f0x88_64 = (uint64_t)this;
        a2->f0xa0_64 = this->f0x8_64;
        a2->f0xa8_64 = (uint64_t)&this->f0x8_64;
        *(ptr_u *)(this->f0x8_64 + 8) = (void *)a2 + 160;
        this->f0x8_64 = (uint64_t)&a2->f0xa0_64;
    }
    return;
}
