/* class_141b93f48::vf7 @ 0x14044f590
 * name: class_141b93f48::vf7 (vtable); C name class_141b93f48__vf7
 * 126 bytes, 1 blocks, 27 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141b93f48 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: void class_141b93f48__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044f590_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f590_1) == 16, "");

struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0xd0_32, f0xd4_32, f0xd8_32 */

struct s_14044f590_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f590_2) == 16, "");

struct s_14044f590_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044f590_3) == 12, "");

// 0x14044f590 class_141b93f48__vf7 (126 bytes)
// likely: that there is no result (heuristic)
void class_141b93f48__vf7(struct class_141b93f48 *this, struct s_14044f590_1 *a2, struct s_14044f590_2 *a3, struct s_14044f590_3 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3, v4, v5;

    v1 = (void *)a5;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = 0x3f800000;
    v2 = this->f0xd4_32;
    v3 = this->f0xd8_32;
    a3->f0x0_32 = this->f0xd0_32;
    a3->f0x4_32 = v2;
    a3->f0x8_32 = v3;
    a3->f0xc_32 = 0;
    v4 = this->f0x58_32;
    v5 = this->f0x68_32;
    a4->f0x0_32 = this->f0x48_32 ^ 0x80000000;
    a4->f0x4_32 = v4 ^ 0x80000000;
    a4->f0x8_32 = v5 ^ 0x80000000;
    *(uint64_u *)v1 = 0;
    return;
}
