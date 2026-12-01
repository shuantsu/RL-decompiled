/* class_141bc2a78::vf98 @ 0x1404eea80
 * name: class_141bc2a78::vf98 (vtable); C name class_141bc2a78__vf98
 * 121 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * class: class_141bc2a78 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: void class_141bc2a78__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eea80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eea80_1) == 76, "");

struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x1404eea80 class_141bc2a78__vf98 (121 bytes)
// likely: that there is no result (heuristic)
void class_141bc2a78__vf98(struct class_141bc2a78 *this, struct s_1404eea80_1 *a2)
{
    uint64_t v1, v6;
    int32_t v2, v3, v9;
    void *v4, *v5, *v7;
    int64_t v8;

    if ((int32_t)this->f0xc8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a2->f0x48_32;
        v4 = (void *)this->f0xc0_64;
        if (v3 < 1) goto continue_b8;
        v5 = v4 + v1;
        v6 = *(uint64_u *)v5;
        v7 = (void *)a2->f0x40_64;
        v8 = 0;
        while (v6 != *(uint64_u *)v7) {
            v8 = v8 + 1;
            if (v8 >= v3) goto continue_b8;
            v7 = v7 + 32;
        }
        *(ptr_u *)(v5 + 136) = v7;
    continue_b8:
        v9 = v2 + 1;
        v1 = v1 + 144;
        v2 = v9;
    } while (v2 < (int32_t)this->f0xc8_32);
    return;
}
