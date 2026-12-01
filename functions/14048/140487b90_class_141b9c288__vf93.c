/* class_141b9c288::vf93 @ 0x140487b90
 * name: class_141b9c288::vf93 (vtable); C name class_141b9c288__vf93
 * 20 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b9c288 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 93 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 93 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf93(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140487b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1480];
    uint32_t f0x5c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487b90_32) == 1484, "");

// 0x140487b90 class_141b9c288__vf93 (20 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf93(struct class_141b9c288 *this)
{
    struct s_140487b90_32 *v1;

    v1 = (struct s_140487b90_32 *)this->f0xc0_64;
    if (v1 != NULL) {
        v1->f0x5c8_32 = v1->f0x5c8_32 | 2;
    }
    return;
}
