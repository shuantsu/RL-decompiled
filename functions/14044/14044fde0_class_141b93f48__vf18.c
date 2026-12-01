/* class_141b93f48::vf18 @ 0x14044fde0
 * name: class_141b93f48::vf18 (vtable); C name class_141b93f48__vf18
 * 822 bytes, 7 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044ff14 sub_140388610
 *   0x14044ff20 sub_140437600
 *   0x1404500de sub_140aa4250
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141b93f48 (slot 18, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 18 of 0x141b93f48 vtable_141b93f48 [code]
 * interface:
 *   signature: i32@rax class_141b93f48__vf18(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa4250_0; /* likely: accessed elsewhere (types.h) */

struct class_141b93f48; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x58_32, f0x68_32 */

struct s_14044fde0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044fde0_1) == 28, "");

struct s_140388610_1; /* likely: accessed elsewhere (types.h) */

// 0x14044fde0 class_141b93f48__vf18 (822 bytes)
// likely: the result (heuristic)
int32_t class_141b93f48__vf18(struct class_141b93f48 *this, struct s_14044fde0_1 *a2, struct s_140aa4250_0 *a3)
{
    float v1, v2, v3, v5, v6, v8;
    uint32_t v4, v19, v20, v21;
    uint64_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_188[8];
    uint32_t local_180;
    uint64_t local_17c;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_164;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = this->f0x48_f32;
    v2 = this->f0x58_f32;
    v3 = this->f0x68_f32;
    local_108 = u128(0x3f80000000000000, 0x0);
    local_158 = a2->f0xc_64;
    local_14c = a2->f0x18_32;
    local_164 = 0;
    v4 = a2->f0x14_32;
    local_15c = 0;
    local_150 = v4;
    local_17c = 0x3f800000;
    local_174 = 0;
    v5 = v2 * v2 + v1 * v1 + v3 * v3;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        if (!(1e-8f > v5)) {
            v6 = 1.0f / f32_sqrt(v5);
            *(float_u *)local_188 = v6 * v1;
            *(float_u *)&local_188[4] = v6 * v2;
            local_180 = as_u32(v6 * v3);
        } else {
            *(uint64_u *)local_188 = 0;
            local_180 = 0;
        }
    } else {
        local_180 = as_u32(v3);
        *(float_u *)local_188 = v1;
        *(float_u *)&local_188[4] = v2;
    }
    v7 = sub_140437600(local_a8, sub_140388610(local_188, local_f8));
    v8 = 1.0f / a2->f0x18_f32;
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)local_128 = 0;
    *(uint32_u *)&local_128[12] = 0;
    v9 = *(uint128_u *)v7;
    v10 = *(uint128_u *)(v7 + 16);
    v11 = *(uint128_u *)(v7 + 32);
    v12 = *(uint128_u *)(v7 + 48);
    v13 = *(uint128_u *)local_138;
    v14 = *(uint128_u *)local_128;
    v15 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v8), 0, 32);
    v16 = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
    v17 = insert128(v_shuffle32x4(v14, v14, 2, 0, 5, 7), as_u32(v8), 0, 32);
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v16), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v16), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v16), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v19 = a2->f0x0_32;
    v20 = a2->f0x8_32;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v16), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_170 = v19 ^ 0x80000000;
    v21 = a2->f0x4_32;
    local_168 = v20 ^ 0x80000000;
    local_16c = v21 ^ 0x80000000;
    return sub_140aa4250(a3, &local_170, &local_e8, &local_17c, &local_164, &local_108, 0xc9000000, 0x47800000, 1);
}
