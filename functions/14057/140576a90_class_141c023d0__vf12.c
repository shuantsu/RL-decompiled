/* class_141c023d0::vf12 @ 0x140576a90
 * name: class_141c023d0::vf12 (vtable); C name class_141c023d0__vf12
 * 857 bytes, 1 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140576ad4 sub_140513fd0
 *   0x140576db1 sub_140aa5470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141c023d0 (slot 12, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 12 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: i32@rax class_141c023d0__vf12(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32, f0x10bc_32 */

struct s_140576a90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1824];
    uint64_t f0x720_64;
    uint8_t _pad_0x728[8];
    uint32_t f0x730_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140576a90_2) == 1844, "");

// 0x140576a90 class_141c023d0__vf12 (857 bytes)
// likely: the result (heuristic)
int32_t class_141c023d0__vf12(struct class_141c023d0 *this, uint64_t a2, struct s_140576a90_2 *a3)
{
    uint128_t v1, v2, v3, v7, v9, v10, v11, v12, v13, v14, v16;
    float v4, v5;
    uint64_t v6;
    uint32_t v8, v15, v17, v18;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint128_t local_114;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_78[16];

    sub_140513fd0(a3, 1);
    v1 = *(uint128_u *)((void *)this + 128);
    v2 = *(uint128_u *)((void *)this + 144);
    v3 = *(uint128_u *)((void *)this + 160);
    v4 = this->f0x368_f32;
    v5 = v4 * 0.5f;
    v6 = a3->f0x720_64;
    *(uint128_u *)local_78 = *(uint128_u *)&this->f0xb0_32;
    *(uint64_u *)&local_f8[12] = 0;
    *(uint64_u *)&local_f8[24] = 0;
    local_138 = 0;
    local_130 = 0x3f800000;
    local_b8 = u128(0x3f800000, 0x0);
    *(uint64_u *)&local_f8[4] = 0;
    local_114 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
    v7 = *(uint128_u *)((void *)this + 64);
    local_120 = as_u32(as_f32((uint32_t)v1) * 0.0f + as_f32((uint32_t)v2) * 0.0f + as_f32((uint32_t)v3) * v5 + 0.0f);
    *(uint128_u *)local_78 = *(uint128_u *)((void *)this + 112);
    v8 = this->f0x10bc_32;
    *(uint64_u *)local_78 = 0;
    v9 = *(uint128_u *)((void *)this + 96);
    *(uint32_u *)&local_78[8] = 0;
    local_11c = as_u32(as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) * v5 + 0.0f);
    v10 = *(uint128_u *)((void *)this + 80);
    local_118 = as_u32(as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)) * 0.0f + as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) * v5 + 0.0f);
    v11 = *(uint128_u *)&local_f8[16];
    v12 = insert128(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v8, 0, 32);
    v13 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
    v14 = insert128(*(uint128_u *)local_f8, v8 ^ 0x80000000, 0, 32);
    v15 = a3->f0x730_32;
    *(uint128_u *)local_f8 = v14;
    *(uint128_u *)&local_f8[16] = v13;
    *(uint128_u *)local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v13), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)&local_f8[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v13), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v16 = *(uint128_u *)local_78;
    v17 = this->f0xb0_32;
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v13), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    local_12c = v17 ^ 0x80000000;
    v18 = this->f0xb4_32;
    local_124 = this->f0xb8_32 ^ 0x80000000;
    local_128 = v18 ^ 0x80000000;
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v13), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v14)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    return sub_140aa5470((int64_t)(int32_t)(v15 - 1) * 304 + ((v6 == 0 ? (uint64_t)a3 : 0) | v6), &local_12c, local_f8, &local_138, &local_120, &local_b8, 0x3dcccccd, v4, 0, 0, 0xffffffff);
}
