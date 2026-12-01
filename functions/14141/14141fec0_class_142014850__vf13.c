/* class_142014850::vf13 @ 0x14141fec0
 * name: class_142014850::vf13 (vtable); C name class_142014850__vf13
 * 65 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142014850 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x142014850 vtable_142014850 [code]
 * interface:
 *   signature: void class_142014850__vf13(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x378_64 */

struct s_14141fec0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141fec0_2) == 28, "");

// 0x14141fec0 class_142014850__vf13 (65 bytes)
// likely: that there is no result (heuristic)
void class_142014850__vf13(struct class_142014850 *this, uint32_t a2, struct s_14141fec0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(this->f0x378_64 + ((uint64_t)a2 >> 4 << 3)) + (uint64_t)(a2 & 0xf) * 28;
    *(uint128_u *)a3 = *(uint128_u *)v1;
    a3->f0x10_64 = *(uint64_u *)(v1 + 16);
    a3->f0x18_32 = *(uint32_u *)(v1 + 24);
    a3->f0x14_32 = 0;
    return;
}
