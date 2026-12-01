/* class_1420984b0::vf58 @ 0x141898d80
 * name: class_1420984b0::vf58 (vtable); C name class_1420984b0__vf58
 * 33 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420984b0 (slot 58, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 58 of 0x1420984b0 vtable_1420984b0 [code]
 * interface:
 *   signature: i32@rax class_1420984b0__vf58(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420984b0; /* likely: a class, its layout is in types.h; fields used here: f0x194_32, f0x198_64, f0x1a0_32 */

struct s_141898d80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141898d80_1) == 12, "");

// 0x141898d80 class_1420984b0__vf58 (33 bytes)
// likely: the result (heuristic)
int32_t class_1420984b0__vf58(struct class_1420984b0 *this, struct s_141898d80_1 *a2)
{
    a2->f0x0_64 = this->f0x198_64;
    a2->f0x8_32 = this->f0x1a0_32;
    return (this->f0x194_32 >> 1) & 1;
}
