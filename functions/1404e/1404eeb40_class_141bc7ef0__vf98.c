/* class_141bc7ef0::vf98 @ 0x1404eeb40
 * name: class_141bc7ef0::vf98 (vtable); C name class_141bc7ef0__vf98
 * 58 bytes, 7 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bc7ef0 (slot 98, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 98 of 0x141bc7ef0 vtable_141bc7ef0 [code]
 * interface:
 *   signature: void class_141bc7ef0__vf98(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404eeb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404eeb40_1) == 44, "");

struct class_141bc7ef0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x120_64 */

// 0x1404eeb40 class_141bc7ef0__vf98 (58 bytes)
// likely: that there is no result (heuristic)
void class_141bc7ef0__vf98(struct class_141bc7ef0 *this, struct s_1404eeb40_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    int64_t v4;

    v1 = a2->f0x28_32;
    if (v1 < 1) {
        return;
    }
    v2 = this->f0xc0_64;
    v3 = (void *)a2->f0x20_64;
    v4 = 0;
    while (v2 != *(uint64_u *)v3) {
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v3 = v3 + 44;
    }
    this->f0x120_64 = (uint64_t)v3;
    return;
}
