/* sub_140fc4e40 @ 0x140fc4e40
 * 1108 bytes, 16 blocks, 238 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc4ebb sub_140fcb0a0
 *   0x140fc4f12 sub_14170a520
 *   0x140fc4f56 sub_140fcb0a0
 *   0x140fc4f6f cosf (import)
 *   0x140fc4fe6 sub_14170a520
 *   0x140fc5000 sub_14170a520
 *   0x140fc501a sub_14170a520
 *   0x140fc5034 sub_14170a520
 *   0x140fc504e sub_14170a520
 *   0x140fc506c sub_14170a520
 *   0x140fc508a sub_14170a520
 *   0x140fc50ab sub_14170a520
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140fc4e40(i32 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc4e40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4e40_2) == 8, "");

struct s_140fc4e40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc4e40_32) == 16, "");

// 0x140fc4e40 sub_140fc4e40 (1108 bytes)
// likely: the result (heuristic)
int32_t sub_140fc4e40(int32_t a1, float a2, struct s_140fc4e40_2 *a3)
{
    float v1, v4, v5, v15, v17, v19, v20;
    int64_t v2, v16;
    uint32_t v3, v18, v21, v25;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v22;
    void *v14;
    uint64_t v23;
    struct s_140fc4e40_32 *v24;

    v1 = 1.0f / (float)(int64_t)(uint64_t)((uint32_t)a1 & 0x7fffffff) * 3.1415927f;
    v2 = f32_to_i64_trunc(v1 * a2 + 1.01f);
    if (a1 < 0) {
        v3 = ((uint32_t)v2 & 1) + (uint32_t)v2;
        if ((uint8_t)sub_140fcb0a0(a3, v3 << 3) != 1) {
            return 2;
        }
        v4 = as_f32((uint32_t)cosf(insert128(0x3f800000, as_u32(v1), 0, 32)) /* likely */);
        v5 = (1.0f - v4) / (float)(int64_t)(uint64_t)v3;
        if (v3 == 0) {
            return 1;
        }
        v6 = sub_14170a520(0.0, __noarg, __noarg);
        v7 = sub_14170a520(0.7853982f, __noarg, __noarg);
        v8 = sub_14170a520(1.5707964f, __noarg, __noarg);
        v9 = sub_14170a520(2.3561945f, __noarg, __noarg);
        v10 = sub_14170a520(3.1415927f, __noarg, __noarg);
        v11 = sub_14170a520(3.926991f, __noarg, __noarg);
        v12 = sub_14170a520(4.712389f, __noarg, __noarg);
        v13 = sub_14170a520(5.497787f, __noarg, __noarg, /*out rbx*/ &v14);
        v15 = v5 * 0.5f + v4;
        v16 = v3;
        do {
            *(float_u *)(v14 + 8) = v15;
            *(uint32_u *)(v14 + 12) = 0;
            *(float_u *)(v14 + 24) = v15;
            *(float_u *)(v14 + 40) = v15;
            *(float_u *)(v14 + 56) = v15;
            *(float_u *)(v14 + 72) = v15;
            *(float_u *)(v14 + 88) = v15;
            *(float_u *)(v14 + 104) = v15;
            *(float_u *)(v14 + 120) = v15;
            v17 = f32_sqrt(1.0f - v15 * v15);
            *(uint32_u *)(v14 + 28) = 0;
            *(uint32_u *)(v14 + 44) = 0;
            *(uint32_u *)(v14 + 60) = 0;
            *(uint32_u *)(v14 + 76) = 0;
            *(uint32_u *)(v14 + 92) = 0;
            *(uint32_u *)(v14 + 108) = 0;
            *(uint32_u *)(v14 + 124) = 0;
            *(float_u *)v14 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 4) = as_f32((uint32_t)v6) * v17;
            *(float_u *)(v14 + 16) = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 20) = as_f32((uint32_t)v7) * v17;
            *(float_u *)(v14 + 32) = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 36) = as_f32((uint32_t)v8) * v17;
            *(float_u *)(v14 + 48) = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 52) = as_f32((uint32_t)v9) * v17;
            *(float_u *)(v14 + 64) = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 68) = as_f32((uint32_t)v10) * v17;
            *(float_u *)(v14 + 80) = as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 84) = as_f32((uint32_t)v11) * v17;
            *(float_u *)(v14 + 96) = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 100) = as_f32((uint32_t)v12) * v17;
            *(float_u *)(v14 + 112) = as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 0, 4, 4)) * v17;
            *(float_u *)(v14 + 116) = as_f32((uint32_t)v13) * v17;
            v15 = v15 + v5;
            v14 = v14 + 128;
            v16 = v16 - 1;
        } while (v16 != 0);
        return 1;
    }
    v18 = (uint32_t)v2 & 3;
    if (v18 != 0) {
        v2 = (uint32_t)v2 + (4 - v18);
    }
    if ((uint8_t)sub_140fcb0a0(a3, (uint32_t)v2) == 1) {
        v19 = v1 / (float)(int64_t)(uint64_t)(uint32_t)v2;
        v20 = (float)(int64_t)(uint64_t)(uint32_t)(v2 - 1) * v19;
        v21 = 0;
        do {
            v22 = sub_14170a520(as_u32(v20) ^ 0x80000000, __noarg, __noarg, /*out rsi*/ &v23, /*out rbx*/ &v24);
            v24->f0x0_32 = v22;
            v25 = v21 + 1;
            v24->f0x8_32 = v_shuffle32x4(v22, v22, 1, 0, 4, 4);
            v24->f0x4_32 = 0;
            v24->f0xc_32 = 0;
            v20 = v20 - (v19 + v19);
            v21 = v25;
        } while (v21 < (uint32_t)v23);
        return 1;
    }
    return 2;
}
