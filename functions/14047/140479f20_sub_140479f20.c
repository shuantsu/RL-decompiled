/* sub_140479f20 @ 0x140479f20
 * 572 bytes, 1 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140479f8c sub_1402d2e70
 *   0x140479fbf sub_1402d2e70
 *   0x140479fea sub_14031e620
 *   0x14047a018 sub_140324590
 *   0x14047a10e __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140479f20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140479f20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[116];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140479f20_2) == 460, "");

struct s_140479f20_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140479f20_32) == 12, "");

struct s_140479f20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140479f20_33) == 12, "");

// 0x140479f20 sub_140479f20 (572 bytes)
// likely: the result (heuristic)
void *sub_140479f20(void *a1, uint64_t a2, struct s_140479f20_2 *a3)
{
    struct s_140479f20_32 *v1;
    float v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_140479f20_33 *v6;
    uint64_t v11, v17;
    uint128_t v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[48];

    v1 = (struct s_140479f20_32 *)sub_1402d2e70(&local_128, (void *)a3 + 340);
    v2 = a3->f0x150_f32;
    v3 = v2 * v1->f0x0_f32;
    v4 = v2 * v1->f0x4_f32;
    v5 = v2 * v1->f0x8_f32;
    v6 = (struct s_140479f20_33 *)sub_1402d2e70(&local_128, (void *)a3 + 460);
    v7 = a3->f0x1c8_f32;
    v8 = v7 * v6->f0x0_f32;
    v9 = v7 * v6->f0x4_f32;
    v10 = v7 * v6->f0x8_f32;
    v11 = sub_14031e620(local_118);
    v12 = ((uint128_t)as_u32(v8) << 96) | (((uint128_t)as_u32(v8) << 64) | (((uint64_t)as_u32(v8) << 32) | as_u32(v8)));
    v13 = ((uint128_t)as_u32(v9) << 96) | (((uint128_t)as_u32(v9) << 64) | (((uint64_t)as_u32(v9) << 32) | as_u32(v9)));
    v14 = ((uint128_t)as_u32(v10) << 96) | (((uint128_t)as_u32(v10) << 64) | (((uint64_t)as_u32(v10) << 32) | as_u32(v10)));
    v15 = *(uint128_u *)v11;
    v16 = *(uint128_u *)(v11 + 16);
    local_128 = *(uint128_u *)(v11 + 32);
    v17 = sub_140324590(local_e8);
    v18 = ((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3)));
    v19 = *(uint128_u *)v17;
    v20 = *(uint128_u *)(v17 + 16);
    v21 = *(uint128_u *)(v17 + 32);
    v22 = ((uint128_t)as_u32(v4) << 96) | (((uint128_t)as_u32(v4) << 64) | (((uint64_t)as_u32(v4) << 32) | as_u32(v4)));
    v23 = local_128;
    v24 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
    *(uint128_u *)a1 = v_fadd32x4(v_fmul32x4(v19, v18), v_fmul32x4(v15, v12));
    *(uint128_u *)(a1 + 16) = v_fadd32x4(v_fmul32x4(v20, v18), v_fmul32x4(v16, v12));
    *(uint128_u *)(a1 + 32) = v_fadd32x4(v_fmul32x4(v21, v18), v_fmul32x4(v23, v12));
    *(uint128_u *)(a1 + 48) = v_fadd32x4(v_fmul32x4(v22, v19), v_fmul32x4(v13, v15));
    *(uint128_u *)(a1 + 64) = v_fadd32x4(v_fmul32x4(v22, v20), v_fmul32x4(v13, v16));
    *(uint128_u *)(a1 + 80) = v_fadd32x4(v_fmul32x4(v22, v21), v_fmul32x4(v13, v23));
    *(uint128_u *)(a1 + 96) = v_fadd32x4(v_fmul32x4(v24, v19), v_fmul32x4(v14, v15));
    *(uint128_u *)(a1 + 112) = v_fadd32x4(v_fmul32x4(v24, v20), v_fmul32x4(v14, v16));
    *(uint128_u *)(a1 + 128) = v_fadd32x4(v_fmul32x4(v24, v21), v_fmul32x4(v14, v23));
    return a1;
}
