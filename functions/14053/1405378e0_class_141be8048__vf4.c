/* class_141be8048::vf4 @ 0x1405378e0
 * name: class_141be8048::vf4 (vtable); C name class_141be8048__vf4
 * 350 bytes, 4 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405379df sub_1408406d0
 *   0x140537a26 sub_140542370
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be8048 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be8048 vtable_141be8048 [code]
 * interface:
 *   signature: void class_141be8048__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405378e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405378e0_2) == 24, "");

struct class_141be8048; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_32, f0xe8_32, f0xf8_64, … (18 in all) */

// 0x1405378e0 class_141be8048__vf4 (350 bytes)
// likely: that there is no result (heuristic)
void class_141be8048__vf4(struct class_141be8048 *this, void *a2, struct s_1405378e0_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12;
    uint64_t v11, v13;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_28[16];

    if (a4 == 1) {
        v1 = this->f0x54_32;
        local_40 = this->f0x50_32;
        local_38 = this->f0x58_32;
        local_3c = v1;
        if ((this->f0x104_8 & (uint8_t)a4) != 0) {
            v2 = this->f0x44_32;
            v3 = this->f0xe8_32;
            local_68 = this->f0x40_32;
            v4 = this->f0x48_32;
            local_64 = v2;
            v5 = this->f0x30_32;
            local_60 = v4;
            v6 = this->f0x34_32;
            local_5c = v5;
            v7 = this->f0x38_32;
            local_58 = v6;
            v8 = this->f0x20_32;
            local_54 = v7;
            v9 = this->f0x24_32;
            local_50 = v8;
            v10 = this->f0x28_32;
            local_4c = v9;
            v11 = this->f0xf8_64;
            *(uint32_u *)&local_28[8] = this->f0x100_32;
            local_48 = v10;
            *(uint64_u *)local_28 = v11;
            sub_1408406d0(a2, &local_40, &local_50, &local_5c, &local_68, local_28, v3, (uint8_t)a4);
        }
    }
    v12 = (this->f0x90_32 >> 6) & 1;
    v13 = this->f0x10_64 + 92;
    *(uint128_u *)local_28 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542370(__noarg, a2, a4, local_28, v13, v12);
    return;
}
