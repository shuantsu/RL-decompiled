/* class_141c859d0::vf84 @ 0x140722af0
 * name: class_141c859d0::vf84 (vtable); C name class_141c859d0__vf84
 * 64 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14036d810
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c859d0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 84 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: void class_141c859d0__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c859d0::vf82 at 0x1407016ff, through class_141c859d0::vf84 (vf84_DumpTempAllocsToFile)
 */
struct s_140722af0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722af0_2) == 120, "");

struct class_141c859d0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x140722af0 class_141c859d0__vf84 (64 bytes)
void class_141c859d0__vf84(struct class_141c859d0 *this, int32_t a2, struct s_140722af0_2 *a3)
{
    void *v1;

    v1 = (void *)a3->f0x70_64;
    if (v1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)this->f0xd0_32) {
            *(uint32_u *)((int64_t)a2 * 28 + this->f0xc8_64 + 4) = *(uint32_u *)v1;
            sub_14036d810((void *)this + 200, this->f0xe0_32); return;
        }
    }
    return;
}
