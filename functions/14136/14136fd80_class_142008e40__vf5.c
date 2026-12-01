/* class_142008e40::vf5 @ 0x14136fd80
 * name: class_142008e40::vf5 (vtable); C name class_142008e40__vf5
 * 211 bytes, 11 blocks, 53 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008e40 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x142008e40 vtable_142008e40 [code]
 * interface:
 *   signature: void class_142008e40__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008e40; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x40_64, f0x48_64, f0x58_32, f0x70_32 */

struct s_14136fd80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fd80_32) == 120, "");

struct s_14136fd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136fd80_33) == 16, "");

// 0x14136fd80 class_142008e40__vf5 (211 bytes)
// likely: that there is no result (heuristic)
void class_142008e40__vf5(struct class_142008e40 *this, uint32_t a2)
{
    struct s_14136fd80_32 *v1, *v2;

    if (a2 != 0) {
        if (a2 == 1) {
            if (this->f0x10_32 == 3) {
                v1 = (struct s_14136fd80_32 *)this->f0x18_64;
                *(uint64_u *)(this->f0x40_64 + 8) = this->f0x48_64;
                *(uint64_u *)this->f0x48_64 = this->f0x40_64;
                this->f0x40_64 = 0xffffffffffffffff;
                this->f0x48_64 = 0xffffffffffffffff;
                this->f0x58_32 = 1;
                this->f0x48_64 = v1->f0x60_64;
                this->f0x40_64 = (uint64_t)v1 + 88;
                *(ptr_u *)v1->f0x60_64 = (void *)this + 64;
                v1->f0x60_64 = (uint64_t)&this->f0x40_64;
            }
            this->f0x70_32 = 0;
            return;
        }
        if (a2 != 2) {
            return;
        }
    }
    if (this->f0x10_32 == 3) {
        if ((int32_t)this->f0x58_32 <= 1) {
            v2 = (struct s_14136fd80_32 *)this->f0x18_64;
            *(uint64_u *)(this->f0x40_64 + 8) = this->f0x48_64;
            *(uint64_u *)this->f0x48_64 = this->f0x40_64;
            this->f0x40_64 = 0xffffffffffffffff;
            this->f0x48_64 = 0xffffffffffffffff;
            this->f0x58_32 = 2;
            this->f0x48_64 = v2->f0x70_64;
            this->f0x40_64 = (uint64_t)v2 + 104;
            *(ptr_u *)v2->f0x70_64 = (void *)this + 64;
            v2->f0x70_64 = (uint64_t)&this->f0x40_64;
        }
    }
    this->f0x70_32 = 1;
    return;
}
