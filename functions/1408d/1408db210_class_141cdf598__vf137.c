/* class_141cdf598::vf137 @ 0x1408db210
 * name: class_141cdf598::vf137 (vtable); C name class_141cdf598__vf137
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdf598 (slot 137, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 137 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 137 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 137 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 137 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 137 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 137 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 137 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 137 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf137(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1408db210_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db210_16) == 140, "");

// 0x1408db210 class_141cdf598__vf137 (20 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf137(struct class_141cdf598 *this)
{
    struct s_1408db210_16 *v1;

    v1 = (struct s_1408db210_16 *)this->f0x280_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x88_32;
}
