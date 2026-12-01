/* class_141be7f50::vf4 @ 0x1405382d0
 * name: class_141be7f50::vf4 (vtable); C name class_141be7f50__vf4
 * 398 bytes, 4 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538405 sub_140841b20
 *   0x140538446 sub_140542370
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141be7f50 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be7f50 vtable_141be7f50 [code]
 * interface:
 *   signature: void class_141be7f50__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405382d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405382d0_2) == 24, "");

struct class_141be7f50; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x90_32, f0xe8_32, f0xf8_32, … (21 in all) */

// 0x1405382d0 class_141be7f50__vf4 (398 bytes)
// likely: that there is no result (heuristic)
void class_141be7f50__vf4(struct class_141be7f50 *this, void *a2, struct s_1405382d0_2 *a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v6, v9;
    uint32_t v7, v8, v10, v11, v12, v13;
    uint64_t v14;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    if (a4 == 1) {
        v1 = this->f0x104_f32;
        v2 = this->f0x40_f32;
        v3 = this->f0x44_f32;
        v4 = this->f0x48_f32;
        v5 = v1 * v3 + this->f0x54_f32;
        v6 = v1 * v4 + this->f0x58_f32;
        *(float_u *)local_58 = v1 * v2 + this->f0x50_f32;
        *(float_u *)&local_58[4] = v5;
        *(float_u *)&local_58[8] = v6;
        if ((this->f0x10c_8 & (uint8_t)a4) != 0) {
            v7 = this->f0x34_32;
            v8 = this->f0xe8_32;
            local_3c = this->f0x30_32;
            local_34 = this->f0x38_32;
            local_2c = this->f0x24_32;
            v9 = this->f0x100_f32 * 0.5f;
            local_38 = v7;
            local_30 = this->f0x20_32;
            v10 = this->f0x108_32;
            v11 = this->f0xfc_32;
            local_28 = this->f0x28_32;
            v12 = this->f0xf8_32;
            local_48 = as_u32(v2);
            local_44 = as_u32(v3);
            local_40 = as_u32(v4);
            sub_140841b20(a2, local_58, &local_30, &local_3c, &local_48, v8, v12, v11, v9, v10, (uint8_t)a4);
        }
    }
    v13 = (this->f0x90_32 >> 6) & 1;
    v14 = this->f0x10_64 + 92;
    *(uint128_u *)local_58 = *(uint128_u *)(a3->f0x10_64 + 32);
    sub_140542370(__noarg, a2, a4, local_58, v14, v13);
    return;
}
