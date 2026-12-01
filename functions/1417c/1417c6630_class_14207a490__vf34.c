/* class_14207a490::vf34 @ 0x1417c6630
 * name: class_14207a490::vf34 (vtable); C name class_14207a490__vf34
 * 90 bytes, 5 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_14207a490 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i64@rax class_14207a490__vf34(i64 a0@rcx, i16 a1@rdx, i16 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x608_64, f0x610_64 */

struct s_1417c6630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c6630_32) == 16, "");

// 0x1417c6630 class_14207a490__vf34 (90 bytes)
// likely: the result (heuristic)
uint64_t class_14207a490__vf34(struct class_14207a490 *this, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    struct s_1417c6630_32 *v3;

    v1 = a2;
    if (a2 < (uint32_t)((this->f0x610_64 - this->f0x608_64) >> 3)) {
        v2 = this->f0x608_64;
        v3 = *(ptr_u *)(v2 + (v1 << 3));
        if (v3 == NULL) {
            v1 = v2;
        } else {
            if (a3 < (uint32_t)((v3->f0x8_64 - v3->f0x0_64) >> 2)) {
                return v3->f0x0_64;
            }
            v1 = a3;
        }
    }
    return v1;
}
