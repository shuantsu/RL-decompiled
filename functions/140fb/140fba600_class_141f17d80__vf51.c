/* class_141f17d80::vf51 @ 0x140fba600
 * name: class_141f17d80::vf51 (vtable); C name class_141f17d80__vf51
 * 53 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 51, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 51 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 51 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf51(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0xca_16 */

struct s_140fba600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fba600_32) == 162, "");

// 0x140fba600 class_141f17d80__vf51 (53 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf51(struct class_141f17d80 *this, uint16_t a2)
{
    struct s_140fba600_32 *v1;
    uint16_t v2;

    v1 = (struct s_140fba600_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v1->f0xa0_16 = a2;
    }
    v2 = this->f0xca_16;
    this->f0xca_16 = ((v2 ^ a2) & 0x3ff) ^ v2;
    return;
}
