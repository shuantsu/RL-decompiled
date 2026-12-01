/* class_141b8bd78::vf3 @ 0x14045c0b0
 * name: class_141b8bd78::vf3 (vtable); C name class_141b8bd78__vf3
 * 16 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8bd78 (slot 3, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 3 of 0x141b8bd78 vtable_141b8bd78 [code]
 *   slot 3 of 0x141d5d838 vtable_141d5d838 [code]
 *   slot 3 of 0x141d5d890 vtable_141d5d890 [code]
 *   slot 3 of 0x141d5da40 vtable_141d5da40 [code]
 *   slot 3 of 0x141d5dbf0 vtable_141d5dbf0 [code]
 *   slot 3 of 0x141d5f440 vtable_141d5f440 [code]
 * interface:
 *   signature: void class_141b8bd78__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14045c0b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045c0b0_1) == 12, "");

struct class_141b8bd78; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x58_32 */

// 0x14045c0b0 class_141b8bd78__vf3 (16 bytes)
// likely: that there is no result (heuristic)
void class_141b8bd78__vf3(struct class_141b8bd78 *this, struct s_14045c0b0_1 *a2)
{
    this->f0x50_64 = a2->f0x0_64;
    this->f0x58_32 = a2->f0x8_32;
    return;
}
