/* class_141ccb9b0::vf99 @ 0x140864330
 * name: class_141ccb9b0::vf99 (vtable); C name class_141ccb9b0__vf99
 * 48 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141ccb9b0 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141ccb9b0 vtable_141ccb9b0 [code]
 * interface:
 *   signature: void class_141ccb9b0__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccb9b0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140864330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864330_32) == 1108, "");

struct s_140864330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140864330_33) == 108, "");

// 0x140864330 class_141ccb9b0__vf99 (48 bytes)
// likely: that there is no result (heuristic)
void class_141ccb9b0__vf99(struct class_141ccb9b0 *this)
{
    struct s_140864330_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL || (v1->f0x450_32 & 0x20000) == 0) {
        v2 = this->f0x100_64 + 104;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 1;
        return;
    }
    v3 = this->f0x100_64 + 32;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
    return;
}
