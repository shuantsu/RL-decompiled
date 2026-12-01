/* class_1420a52f0::vf4 @ 0x141961940
 * name: class_1420a52f0::vf4 (vtable); C name class_1420a52f0__vf4
 * 183 bytes, 4 blocks, 41 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a52f0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420a52f0 vtable_1420a52f0 [code]
 * interface:
 *   signature: void class_1420a52f0__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x80_8 */

struct s_141961940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141961940_1) == 96, "");

// 0x141961940 class_1420a52f0__vf4 (183 bytes)
// likely: that there is no result (heuristic)
void class_1420a52f0__vf4(struct class_1420a52f0 *this, struct s_141961940_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this + ((uint64_t)this->f0x80_8 << 4);
    if (*(uint16_u *)(v1 + 98) != 0) {
        v2 = *(uint64_u *)(v1 + 104);
        a2->f0x0_64 = v2;
        a2->f0x8_64 = v2 + 16;
        a2->f0x10_64 = v2 + 28;
        a2->f0x18_64 = v2 + 12;
        a2->f0x20_64 = v2 + 44;
        a2->f0x28_64 = v2 + 46;
        a2->f0x30_64 = v2 + 32;
        a2->f0x38_64 = v2 + 56;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
    }
    a2->f0x40_32 = 64;
    a2->f0x44_32 = 64;
    a2->f0x48_32 = 64;
    a2->f0x4c_32 = 64;
    a2->f0x50_32 = 64;
    a2->f0x54_32 = 64;
    a2->f0x58_32 = 64;
    a2->f0x5c_32 = 64;
    return;
}
