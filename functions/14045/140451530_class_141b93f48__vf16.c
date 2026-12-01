/* class_141b93f48::vf16 @ 0x140451530
 * name: class_141b93f48::vf16 (vtable); C name class_141b93f48__vf16
 * 983 bytes, 15 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404515bf class_141b93f48::vf17
 *   0x1404515de sqrt (import)
 *   0x140451712 sub_140388610
 *   0x14045171e sub_140437600
 *   0x1404518b1 sub_140aa5470
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141b93f48 (slot 16, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 16 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i32@rax class_141b93f48__vf16(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32, f0x150_8, f0x368_32 */

struct s_140aa5470_0; /* likely: accessed elsewhere (types.h) */

struct s_1404505e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

// 0x140451530 class_141b93f48__vf16 (983 bytes)
// likely: the result (heuristic)
int32_t class_141b93f48__vf16(struct class_141b93f48 *this, struct s_1404505e0_2 *a2, uint32_t a3, struct s_140aa5470_0 *a4)
{
    uint8_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10, v24;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v21, v22, v23;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint64_t local_19c;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_164;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = this->f0x150_8;
    if (v1 != 3 && ((v1 - 5) & 0xfd) != 0) {
        return 0;
    }
    if (!(this->f0x368_f32 > 0.0f)) {
        return 0;
    }
    class_141b93f48__vf17(this, &local_180, a2, a3);
    v2 = as_f32(local_174);
    v3 = this->f0x48_f32;
    v4 = this->f0x58_f32;
    v5 = this->f0x68_f32;
    local_170 = 0;
    local_168 = 0;
    local_19c = 0x3f800000;
    local_194 = 0;
    v6 = v2 / 1.7320508f;
    local_158 = as_u32(v2);
    local_15c = as_u32(v6);
    local_164 = ((uint64_t)as_u32(v6) << 32) | as_u32(v6);
    local_108 = u128(0x3f80000000000000, 0x0);
    v7 = v4 * v4 + v3 * v3 + v5 * v5;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            *(float_u *)local_1a8 = v8 * v3;
            *(float_u *)&local_1a8[4] = v8 * v4;
            local_1a0 = as_u32(v8 * v5);
        } else {
            *(uint64_u *)local_1a8 = 0;
            local_1a0 = 0;
        }
    } else {
        local_1a0 = as_u32(v5);
        *(float_u *)local_1a8 = v3;
        *(float_u *)&local_1a8[4] = v4;
    }
    *(uint32_u *)local_138 = 0;
    v9 = 1.0f / v2;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[12] = 0;
    v10 = sub_140437600(local_a8, sub_140388610(local_1a8, local_f8));
    v11 = *(uint128_u *)v10;
    v12 = *(uint128_u *)(v10 + 16);
    v13 = *(uint128_u *)(v10 + 32);
    v14 = *(uint128_u *)(v10 + 48);
    v15 = *(uint128_u *)local_138;
    v16 = *(uint128_u *)local_128;
    v17 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), as_u32(v9), 0, 32);
    v18 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
    v19 = insert128(v_shuffle32x4(v16, v16, 2, 0, 5, 7), as_u32(v9), 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v21 = local_180;
    v22 = local_178;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_190 = v21 ^ 0x80000000;
    v23 = local_17c;
    local_188 = v22 ^ 0x80000000;
    local_18c = v23 ^ 0x80000000;
    v24 = sub_140aa5470(a4, &local_190, &local_e8, &local_19c, &local_170, &local_108, 0xc9000000, 0x47800000, 1, 0, a3);
    return v24;
}
