/* class_141c023d0::vf7 @ 0x1405754f0
 * name: class_141c023d0::vf7 (vtable); C name class_141c023d0__vf7
 * 200 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c023d0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void class_141c023d0__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xd0_32, f0xd4_32, f0xd8_32, f0x36c_32, f0x370_32, f0x10b0_32, f0x10b4_32 */

struct s_1405754f0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405754f0_2) == 16, "");

struct s_1405754f0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405754f0_3) == 12, "");

// 0x1405754f0 class_141c023d0__vf7 (200 bytes)
// likely: that there is no result (heuristic)
void class_141c023d0__vf7(struct class_141c023d0 *this, void *a2, struct s_1405754f0_2 *a3, struct s_1405754f0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v6, v7, v8, v9;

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
    v8 = this->f0x58_32;
    v9 = this->f0x68_32;
    a4->f0x0_32 = this->f0x48_32 ^ 0x80000000;
    a4->f0x4_32 = v8 ^ 0x80000000;
    a4->f0x8_32 = v9 ^ 0x80000000;
    *(uint32_u *)v1 = this->f0x10b0_32;
    *(uint32_u *)(v1 + 4) = this->f0x10b4_32;
    return;
}
