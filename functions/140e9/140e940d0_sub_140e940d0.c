/* sub_140e940d0 @ 0x140e940d0
 * 815 bytes, 13 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9413d (indirect)
 *   0x140e94176 (indirect)
 *   0x140e941c3 (indirect)
 *   0x140e941df (indirect)
 *   0x140e94222 (indirect)
 *   0x140e942e5 sqrt (import)
 *   0x140e9439b sub_140980c60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * interface:
 *   signature: void sub_140e940d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e940d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e940d0_1) == 48, "");

// 0x140e940d0 sub_140e940d0 (815 bytes)
// likely: that there is no result (heuristic)
void sub_140e940d0(uint64_t a1, struct s_140e940d0_1 *a2, void *a3)
{
    void *v1, *v5, *v9, *v11, *v13, *v15;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v12, v16, v18, v30;
    bool v14;
    uint128_t v17;
    float v19, v20, v21, v22, v23, v24, v25, v26, v29, v31, v32, v33;
    double v27, v28;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_168[16];
    uint8_t local_118[80];
    uint8_t local_c8[80];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_118) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = v3 != 0 ? v3 : (uint64_t)local_118;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_1 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)local_c8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = (void *)a2->f0x28_64;
    v14 = v12 != 0;
    v15 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
    }
    v17 = *(uint128_u *)(v4 + 16);
    v18 = v14 ? (v14 ? v12 : (uint64_t)&shadow_1) : 0;
    v19 = as_f32((uint32_t)*(uint128_u *)(v8 + 16));
    v20 = as_f32((uint32_t)*(uint128_u *)(v4 + 48));
    v21 = as_f32((uint32_t)*(uint128_u *)(v8 + 48));
    *(uint128_u *)local_168 = *(uint128_u *)v4;
    v22 = *(float_u *)&local_168[12];
    *(uint128_u *)local_1d8 = *(uint128_u *)v8;
    v23 = v22 - *(float_u *)&local_1d8[12];
    v24 = (as_f32((uint32_t)v17) - v19) * 10.0f;
    *(uint128_u *)local_1b8 = *(uint128_u *)(v8 + 32);
    v25 = v23 * 10.0f;
    *(uint64_u *)local_198 = *(uint64_u *)(v8 + 64);
    local_1e8 = *(uint64_u *)local_1d8;
    local_1f8 = *(uint64_u *)local_168;
    local_1e0 = 0;
    local_1f0 = 0;
    v26 = v24 * v24 + v25 * v25 + 0.0f;
    v27 = (double)v26;
    if (0.0 > v27) {
        v28 = as_f64((uint64_t)sqrt(v27, insert128(v17, as_u32(v26), 0, 32)) /* likely */);
    } else {
        v28 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v27)));
    }
    v29 = (float)v28;
    if (!(v29 > 0.0f)) {
        v30 = *(uint64_u *)&g_1423e7980;
        v31 = *(float_u *)&g_1423e7988;
    } else {
        v32 = 1.0f / v29;
        v30 = v_shuffle32x4((uint128_t)as_u32(v25 * v32), insert128(v17, as_u32(v24 * v32), 0, 32), 0, 4, 1, 5);
        v31 = v32 * 0.0f;
    }
    local_208 = v30;
    local_200 = as_u32(v31);
    local_1c8 = 0;
    *(uint128_u *)local_198 = 0;
    *(uint128_u *)local_1d8 = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)&local_1b8[8] = 0x3f800000;
    *(uint32_u *)&local_1b8[12] = 0xffffffff;
    local_1a8 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0xffffffff;
    local_174 = 0;
    sub_140980c60(local_1d8, &local_1e8, v21 + v20, &local_1f8, &local_208, v29);
    v33 = *(float_u *)&local_1b8[8];
    if (v18 != 0) {
        *(float_u *)v18 = v33 * 10.0f;
    }
    *(uint32_u *)a3 = 1.0f > v33;
    return;
}
