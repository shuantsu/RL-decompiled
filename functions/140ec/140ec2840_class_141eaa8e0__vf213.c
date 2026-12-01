/* class_141eaa8e0::vf213 @ 0x140ec2840
 * name: class_141eaa8e0::vf213 (vtable); C name class_141eaa8e0__vf213
 * 510 bytes, 18 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec28a5 sub_140372420
 *   0x140ec2942 sub_14098acf0
 *   0x140ec297c sub_140372420
 *   0x140ec2a1a sub_14098cc90
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read|arg 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141eaa8e0 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 213 of 0x141eaa8e0 vtable_141eaa8e0 [code]
 * interface:
 *   signature: void class_141eaa8e0__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaa8e0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x2f8_32, f0x2fc_32, f0x300_32, f0x304_8 */

struct s_140ec2840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2840_32) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec2840 class_141eaa8e0__vf213 (510 bytes)
// likely: that there is no result (heuristic)
void class_141eaa8e0__vf213(struct class_141eaa8e0 *this, float a2)
{
    struct s_140ec2840_32 *v1, *v8;
    uint128_t v2;
    float v3, v4, v5, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_14098acf0_0 *v6, *v17;
    uint32_t v7;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (!f32_unordered(a2, 0.0f) && !f32_lessgreater(a2, 0.0f)) {
        v1 = (struct s_140ec2840_32 *)this->f0x288_64;
        sub_140372420(&local_78, (void *)v1 + 1504, &g_1423e7980);
        v2 = (uint128_t)this->f0x2f8_32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v3 = as_f32((uint32_t)v2) * as_f32(local_58);
        v4 = as_f32((uint32_t)v2) * as_f32(local_54);
        v5 = as_f32((uint32_t)v2) * as_f32(local_50);
        if (!(0.0001f > as_f32(as_u32(v3) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v4) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v5) & 0x7fffffff))) {
            v6 = (struct s_14098acf0_0 *)v1->f0x208_64;
            if (v6 != NULL) {
                v7 = *(uint32_u *)&g_1423e7988;
                local_98 = *(uint64_u *)&g_1423e7980;
                local_80 = as_u32(v5);
                local_88 = v_shuffle32x4(insert128(v2, as_u32(v3), 0, 32), insert128(v2, as_u32(v4), 0, 32), 0, 4, 1, 5);
                shadow_0 = 0;
                local_90 = v7;
                sub_14098acf0(v6, &local_88, &local_98, 0, 2) /* likely */;
            }
        }
    }
    if (!(this->f0x300_f32 >= a2)) {
        return;
    }
    v8 = (struct s_140ec2840_32 *)this->f0x288_64;
    sub_140372420(&local_78, (void *)v8 + 1504, &g_1423e7980);
    v9 = this->f0x2fc_f32;
    v10 = v9 * as_f32(local_78);
    v11 = v9 * as_f32(local_74);
    v12 = v9 * as_f32(local_70);
    if ((this->f0x304_8 & 1) == 0) {
        v13 = -1.0f;
    } else {
        v13 = 1.0f;
    }
    v14 = v10 * v13;
    v15 = v11 * v13;
    v16 = v12 * v13;
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v14) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v15) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v17 = (struct s_14098acf0_0 *)v8->f0x208_64;
    if (v17 != NULL) {
        local_80 = as_u32(v16);
        local_88 = ((uint64_t)as_u32(v15) << 32) | as_u32(v14);
        shadow_0 = 0;
        sub_14098cc90(v17, &local_88, 0, 2);
    }
    return;
}
