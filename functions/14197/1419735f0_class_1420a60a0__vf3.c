/* class_1420a60a0::vf3 @ 0x1419735f0
 * name: class_1420a60a0::vf3 (vtable); C name class_1420a60a0__vf3
 * 54 bytes, 4 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420a60a0 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x1420a60a0 vtable_1420a60a0 [code]
 * interface:
 *   signature: void class_1420a60a0__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a60a0; /* likely: a class, its layout is in types.h; fields used here: f0x64_32, f0x68_64, f0x74_32 */

struct s_1419735f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419735f0_32) == 98, "");

// 0x1419735f0 class_1420a60a0__vf3 (54 bytes)
// likely: that there is no result (heuristic)
void class_1420a60a0__vf3(struct class_1420a60a0 *this)
{
    uint32_t v1, v2;

    if (this->f0x74_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            *(uint8_t *)(*(uint64_u *)(((uint64_t)v1 << 5) + this->f0x68_64 + 24) + 97) = 0;
            v1 = v2;
        } while (v1 < this->f0x74_32);
    }
    this->f0x74_32 = 0;
    this->f0x64_32 = 0;
    return;
}
