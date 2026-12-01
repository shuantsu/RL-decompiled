/* class_141c53698::vf87 @ 0x140655510
 * name: class_141c53698::vf87 (vtable); C name class_141c53698__vf87
 * 128 bytes, 12 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53698 (slot 87, introduced)
 * vtable slots:
 *   slot 87 of 0x141c53698 vtable_141c53698 [code]
 * interface:
 *   signature: i64@rax class_141c53698__vf87(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53698; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x9c_8 */

struct s_140655510_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655510_1) == 12, "");

// 0x140655510 class_141c53698__vf87 (128 bytes)
// likely: the result (heuristic)
struct s_140655510_1 *class_141c53698__vf87(struct class_141c53698 *this, struct s_140655510_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;

    v1 = this->f0x9c_8;
    v2 = this->f0x80_64;
    v3 = this->f0x88_32;
    if (v1 == 0) {
        v4 = (uint32_t)(v2 >> 32);
    } else if (v1 == 1) {
        v4 = v2;
    } else if (v1 == 2) {
        v3 = v2;
        v4 = (uint32_t)(v2 >> 32);
    } else if (v1 == 3) {
        v4 = (uint32_t)(v2 >> 32);
        v3 = (uint32_t)(v2 >> 32);
    } else if (v1 != 4) {
        v4 = (uint32_t)(v2 >> 32);
    } else {
        v4 = v2;
        v3 = v2;
    }
    a2->f0x0_32 = v2;
    a2->f0x4_32 = v4;
    a2->f0x8_32 = v3;
    return a2;
}
