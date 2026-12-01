/* class_141c1fbb0::vf90 @ 0x1405b9f80
 * name: class_141c1fbb0::vf90 (vtable); C name class_141c1fbb0__vf90
 * 57 bytes, 7 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1fbb0 (slot 90, overrides class_141b7eaa0::vf90; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 90 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 90 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 90 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 90 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i32@rax class_141c1fbb0__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b9f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[50];
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b9f80_1) == 257, "");

struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32 */

// 0x1405b9f80 class_141c1fbb0__vf90 (57 bytes)
// likely: the result (heuristic)
int32_t class_141c1fbb0__vf90(struct class_141c1fbb0 *this, struct s_1405b9f80_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0xc9_8;
    if (v1 == 9) {
        return 1;
    }
    if ((this->f0xf8_32 & 0x800) == 0 || (a2->f0xfc_32 & 0x4000000) == 0 || (v1 != 7 && (a2->f0x100_8 & 4) == 0)) {
        return 0;
    }
    return 1;
}
