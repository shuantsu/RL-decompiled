/* class_1420107d0::vf42 @ 0x1413cb9b0
 * name: class_1420107d0::vf42 (vtable); C name class_1420107d0__vf42
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 42, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 42 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 42 of 0x142010a78 vtable_142010a78 [code]
 *   slot 42 of 0x142010d80 vtable_142010d80 [code]
 *   slot 42 of 0x142011168 vtable_142011168 [code]
 *   slot 42 of 0x142011a40 vtable_142011a40 [code]
 *   slot 42 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 42 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 42 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 42 of 0x142052058 vtable_142052058 [code]
 *   slot 42 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 42 of 0x142052d08 vtable_142052d08 [code]
 *   slot 42 of 0x142053880 vtable_142053880 [code]
 *   slot 42 of 0x142053f30 vtable_142053f30 [code]
 *   slot 42 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_1420107d0__vf42(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

struct s_1413cb9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9b0_32) == 16, "");

// 0x1413cb9b0 class_1420107d0__vf42 (19 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf42(struct class_1420107d0 *this)
{
    if (this->f0x58_64 == 0) {
        return;
    }
    return;
}
