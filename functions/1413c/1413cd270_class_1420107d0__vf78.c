/* class_1420107d0::vf78 @ 0x1413cd270
 * name: class_1420107d0::vf78 (vtable); C name class_1420107d0__vf78
 * 61 bytes, 5 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420107d0 (slot 78, introduced; also inherited by 13 classes)
 * vtable slots:
 *   slot 78 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 78 of 0x142010a78 vtable_142010a78 [code]
 *   slot 78 of 0x142010d80 vtable_142010d80 [code]
 *   slot 78 of 0x142011168 vtable_142011168 [code]
 *   slot 78 of 0x142011a40 vtable_142011a40 [code]
 *   slot 78 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 78 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 78 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 78 of 0x142052058 vtable_142052058 [code]
 *   slot 78 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 78 of 0x142052d08 vtable_142052d08 [code]
 *   slot 78 of 0x142053880 vtable_142053880 [code]
 *   slot 78 of 0x142053f30 vtable_142053f30 [code]
 *   slot 78 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i32@rax class_1420107d0__vf78(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x38_64, f0x6a_8 */

struct s_1413cd270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413cd270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd270_32) == 24, "");

struct s_1413cd270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd270_33) == 17220, "");

// 0x1413cd270 class_1420107d0__vf78 (61 bytes)
// likely: the result (heuristic)
int32_t class_1420107d0__vf78(struct class_1420107d0 *this)
{
    for (; this != NULL; this = this->f0x38_64) {
        if (this->f0x6a_8 >> 7 != 0) {
            return (*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x4340) >> 2) & 1;
        }
    }
    return (*(uint32_u *)0x4340 >> 2) & 1;
}
