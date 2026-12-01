/* class_141eac3a0::vf213 @ 0x140ec2e90
 * name: class_141eac3a0::vf213 (vtable); C name class_141eac3a0__vf213
 * 715 bytes, 18 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec2ecb sub_1403a9c70
 *   0x140ec2ee1 (indirect)
 *   0x140ec2efa sub_140f41750
 *   0x140ec2fe3 sub_14098cc90
 *   0x140ec3002 sub_140372420
 *   0x140ec3111 sub_14098cc90
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x142516f30 g_142516f30 read 8
 * class: class_141eac3a0 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141eac3a0 vtable_141eac3a0 [code]
 * interface:
 *   signature: void class_141eac3a0__vf213(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eac3a0; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x2f8_32, f0x2fc_32, f0x300_32, f0x304_32 */

struct s_140ec2e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098cc90_0 * */
    uint8_t _pad_0x210[1016];
    uint32_t f0x608_32;
    uint32_t f0x60c_32;
    uint32_t f0x610_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2e90_32) == 1556, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec2e90 class_141eac3a0__vf213 (715 bytes)
// likely: that there is no result (heuristic)
void class_141eac3a0__vf213(struct class_141eac3a0 *this)
{
    uint64_t v1, v2;
    float v3, v4, v11, v12, v13, v14, v15, v16, v17;
    struct s_140ec2e90_32 *v5, *v10;
    uint128_t v6, v7;
    uint32_t v8;
    struct s_14098cc90_0 *v9, *v18;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)&g_142516f30;
    *(uint32_u *)shadow_0 = 0;
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, v1, 0), shadow_0, 0) /* likely */;
    v3 = *(float_u *)shadow_0;
    if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
        if ((this->f0x278_8 & 0x10) != 0) {
            v4 = this->f0x298_f32;
            if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) goto L_140ec2fe8;
        }
        v5 = (struct s_140ec2e90_32 *)this->f0x288_64;
        v6 = (uint128_t)v5->f0x608_32 ^ 0x80000000;
        v7 = (uint128_t)v5->f0x60c_32 ^ 0x80000000;
        v8 = (uint128_t)v5->f0x610_32 ^ 0x80000000;
        if (!(0.0001f > as_f32((uint32_t)v6 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v7 & 0x7fffffff)) || !(0.0001f > as_f32(v8 & 0x7fffffff))) {
            v9 = (struct s_14098cc90_0 *)v5->f0x208_64;
            if (v9 != NULL) {
                local_b0 = v8;
                local_b8 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
                *(uint64_u *)shadow_0 = 0;
                sub_14098cc90(v9, &local_b8, 0, 2);
            }
        }
    L_140ec2fe8:
        v10 = (struct s_140ec2e90_32 *)this->f0x288_64;
        sub_140372420(&local_a8, (void *)v10 + 1504, &g_1423e7980);
        v11 = this->f0x2fc_f32;
        v12 = this->f0x304_f32;
        v13 = this->f0x300_f32;
        v14 = this->f0x2f8_f32;
        v15 = (v11 * as_f32(local_98) + 0.0f + v12 * as_f32(local_88) + v13 * as_f32(local_a8)) * v14 * v3;
        v16 = (v11 * as_f32(local_94) + 0.0f + v12 * as_f32(local_84) + v13 * as_f32(local_a4)) * v14 * v3;
        v17 = (v11 * as_f32(local_90) + 0.0f + v12 * as_f32(local_80) + v13 * as_f32(local_a0)) * v14 * v3;
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v17) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    return;
                }
            }
        }
        v18 = (struct s_14098cc90_0 *)v10->f0x208_64;
        if (v18 == NULL) {
            return;
        }
        local_b0 = as_u32(v17);
        local_b8 = ((uint64_t)as_u32(v16) << 32) | as_u32(v15);
        *(uint64_u *)shadow_0 = 0;
        sub_14098cc90(v18, &local_b8, 0, 0);
        return;
    }
    sub_140f41750(this, 0);
    return;
}
