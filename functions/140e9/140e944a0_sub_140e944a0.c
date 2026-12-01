/* sub_140e944a0 @ 0x140e944a0
 * 492 bytes, 5 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e944f4 (indirect)
 *   0x140e94532 (indirect)
 *   0x140e9457a (indirect)
 *   0x140e945a5 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e944a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e944a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e944a0_1) == 48, "");

// 0x140e944a0 sub_140e944a0 (492 bytes)
// likely: the result (heuristic)
float sub_140e944a0(uint64_t a1, struct s_140e944a0_1 *a2, void *a3)
{
    void *v1, *v5, *v9, *v11, *v12;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v13;
    uint128_t v14, v15;
    float v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_e8[80];
    uint8_t local_98[80];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_e8) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = v3 != 0 ? v3 : (uint64_t)local_e8;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_98) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)local_98;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = *(uint128_u *)v4;
    v15 = *(uint128_u *)v8;
    v16 = as_f32(shadow_1);
    v17 = as_f32((uint32_t)v_shuffle32x4(v14, v14, 1, 1, 5, 5));
    v18 = v16 * 0.0f + 0.0f - 0.0f;
    v19 = (as_f32((uint32_t)*(uint128_u *)(v4 + 16)) - as_f32((uint32_t)*(uint128_u *)(v8 + 16))) * v16 + v17 - v17;
    v20 = v18 * 0.0f;
    v21 = (as_f32((uint32_t)v_shuffle32x4(v14, v14, 3, 3, 7, 7)) - as_f32((uint32_t)v_shuffle32x4(v15, v15, 3, 3, 7, 7))) * v16 + as_f32((uint32_t)v14) - as_f32((uint32_t)v14);
    v22 = as_f32(as_u32((v17 - as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5))) * v19 + (as_f32((uint32_t)v14) - as_f32((uint32_t)v15)) * v21 + v20) ^ 0x80000000) / (v19 * v19 + v21 * v21 + v18 * v18);
    if (0.0f > v22) {
        v23 = 0.0f;
    } else {
        v23 = f32_min_x86(v22, 1.0f);
    }
    *(float_u *)a3 = v23 * v16;
    return v20;
}
