/* class_142028cf0::vf11 @ 0x141550f50
 * name: class_142028cf0::vf11 (vtable); C name class_142028cf0__vf11
 * 173 bytes, 15 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141550fa6 sub_1413c5580
 *   0x141550fc2 sub_141625d40
 *   0x141550fe5 sub_141625540
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028cf0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x142028cf0 vtable_142028cf0 [code]
 * interface:
 *   signature: void class_142028cf0__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141550f50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550f50_2) == 24, "");

struct class_142028cf0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_32 */

struct s_141550f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141550f50_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550f50_32) == 28, "");

struct s_141550f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141550f50_33) == 132, "");

// 0x141550f50 class_142028cf0__vf11 (173 bytes)
// likely: that there is no result (heuristic)
void class_142028cf0__vf11(struct class_142028cf0 *this, uint32_t a2, struct s_141550f50_2 *a3)
{
    struct s_141550f50_33 *v1;
    struct s_141550f50_32 *v2;
    uint32_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != 0) {
        if ((a3->f0x0_32 & 0x1f) - 12 > 3 || a3->f0x10_64 != 0) {
            sub_141625d40(a3, shadow_1, (void *)this + 64);
        } else {
            v1 = *(ptr_u *)(this->f0x40_64 + 8);
            v1->f0x80_32 = v1->f0x80_32 + 1;
            v2 = (struct s_141550f50_32 *)this->f0x40_64;
            v3 = v2->f0x18_32;
            v2->f0x18_32 = v3 - 1;
            if (v3 == 1) {
                sub_1413c5580(v2);
            }
            this->f0x40_64 = (uint64_t)v1 + 104;
        }
    }
    if (a2 >= 2) {
        if (*(uint8_t *)sub_141625540((void *)a3 + 32, shadow_1, &shadow_3) != 0) {
            this->f0x50_32 = shadow_3;
        }
    }
    return;
}
