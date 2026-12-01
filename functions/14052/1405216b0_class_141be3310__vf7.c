/* class_141be3310::vf7 @ 0x1405216b0
 * name: class_141be3310::vf7 (vtable); C name class_141be3310__vf7
 * 150 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be3310 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141be3310 vtable_141be3310 [code]
 * interface:
 *   signature: void class_141be3310__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be3310; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0xd0_32, f0xd4_32, f0xd8_32, f0x36c_32, f0x370_32 */

struct s_1405216b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405216b0_2) == 16, "");

struct s_1405216b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405216b0_3) == 12, "");

// 0x1405216b0 class_141be3310__vf7 (150 bytes)
// likely: that there is no result (heuristic)
void class_141be3310__vf7(struct class_141be3310 *this, void *a2, struct s_1405216b0_2 *a3, struct s_1405216b0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v6, v7;

    v1 = (void *)a5;
    v2 = insert128((uint128_t)(((uint64_t)this->f0xb0_32 << 32) | 0), this->f0xb4_32, 0, 32);
    v3 = insert128(v_shuffle32x4(v2, v2, 2, 1, 4, 7), this->f0xb8_32, 0, 32);
    v4 = insert128(v_shuffle32x4(v3, v3, 3, 1, 6, 4), this->f0x36c_32, 0, 32);
    *(uint128_u *)a2 = v_shuffle32x4(v4, v4, 1, 2, 7, 4);
    v5 = this->f0xd4_32;
    v6 = this->f0xd8_32;
    v7 = this->f0x370_32;
    a3->f0x0_32 = this->f0xd0_32;
    a3->f0x4_32 = v5;
    a3->f0x8_32 = v6;
    a3->f0xc_32 = v7;
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    *(uint64_u *)v1 = 0;
    return;
}
