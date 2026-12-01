/* class_142090958::vf2 @ 0x141858ea0
 * name: class_142090958::vf2 (vtable); C name class_142090958__vf2
 * 94 bytes, 1 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090958 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142090958 vtable_142090958 [code]
 * interface:
 *   signature: void class_142090958__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090958; /* likely: a class, its layout is in types.h */

struct s_141858ea0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141858ea0_1) == 56, "");

// 0x141858ea0 class_142090958__vf2 (94 bytes)
// likely: that there is no result (heuristic)
void class_142090958__vf2(struct class_142090958 *this, struct s_141858ea0_1 *a2)
{
    uint64_t v1;

    v1 = this == NULL ? 0 : (uint64_t)this + 8;
    a2->f0x0_32 = *(uint32_u *)v1;
    a2->f0x4_32 = *(uint32_u *)(v1 + 4);
    a2->f0x8_32 = *(uint32_u *)(v1 + 8);
    a2->f0xc_32 = *(uint32_u *)(v1 + 12);
    a2->f0x10_32 = *(uint32_u *)(v1 + 16);
    a2->f0x14_32 = *(uint32_u *)(v1 + 20);
    a2->f0x18_32 = *(uint32_u *)(v1 + 24);
    a2->f0x1c_32 = *(uint32_u *)(v1 + 28);
    a2->f0x20_32 = *(uint32_u *)(v1 + 32);
    a2->f0x24_32 = *(uint32_u *)(v1 + 36);
    a2->f0x28_32 = *(uint32_u *)(v1 + 40);
    a2->f0x30_64 = 0;
    return;
}
