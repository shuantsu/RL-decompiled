/* class_142070668::vf2 @ 0x14173c580
 * name: class_142070668::vf2 (vtable); C name class_142070668__vf2
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070668 (slot 2, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 2 of 0x142070668 vtable_142070668 [code]
 * interface:
 *   signature: i64@rax class_142070668__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070668; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_14173c580_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c580_16) == 36, "");

// 0x14173c580 class_142070668__vf2 (17 bytes)
// likely: the result (heuristic)
uint64_t class_142070668__vf2(struct class_142070668 *this)
{
    struct s_14173c580_16 *v1;

    v1 = (struct s_14173c580_16 *)this->f0xe0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x20_32;
}
