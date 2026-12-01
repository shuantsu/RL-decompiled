/* class_142016240::vf5 @ 0x14147da20
 * name: class_142016240::vf5 (vtable); C name class_142016240__vf5
 * 64 bytes, 3 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016240 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142016240 vtable_142016240 [code]
 * interface:
 *   signature: void class_142016240__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016240; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x58_64, f0x98_64 */

struct s_14147da20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147da20_1) == 20, "");

// 0x14147da20 class_142016240__vf5 (64 bytes)
// likely: that there is no result (heuristic)
void class_142016240__vf5(struct class_142016240 *this, struct s_14147da20_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    if (this->f0x18_64 == 0) {
        v1 = this->f0x98_64;
        v2 = this->f0x10_32;
        a2->f0x0_64 = this->f0x58_64;
        a2->f0x8_64 = v1;
        a2->f0x10_32 = v2;
        return;
    }
    v3 = this->f0x10_32;
    a2->f0x8_64 = (uint64_t)&this->f0x98_64;
    a2->f0x0_64 = (uint64_t)&this->f0x18_64;
    a2->f0x10_32 = v3;
    return;
}
