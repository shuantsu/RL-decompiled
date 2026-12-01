/* class_141c87a10::vf84 @ 0x140722b30
 * name: class_141c87a10::vf84 (vtable); C name class_141c87a10__vf84
 * 64 bytes, 5 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140702950
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c87a10 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: void class_141c87a10__vf84(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c87a10::vf82 at 0x1407018c3, through class_141c87a10::vf84 (vf84_DumpTempAllocsToFile)
 */
struct s_140722b30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140722b30_2) == 120, "");

struct class_141c87a10; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32, f0xe0_32 */

// 0x140722b30 class_141c87a10__vf84 (64 bytes)
// likely: that there is no result (heuristic)
void class_141c87a10__vf84(struct class_141c87a10 *this, int32_t a2, struct s_140722b30_2 *a3)
{
    void *v1;

    v1 = (void *)a3->f0x70_64;
    if (v1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)this->f0xd0_32) {
            *(uint128_u *)((int64_t)a2 * 88 + this->f0xc8_64 + 4) = *(uint128_u *)v1;
            sub_140702950((void *)this + 200, this->f0xe0_32); return;
        }
    }
    return;
}
