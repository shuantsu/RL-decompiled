/* sub_140352b80 @ 0x140352b80
 * 384 bytes, 5 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140352bb5 (indirect)
 *   0x140352bd6 (indirect)
 *   0x140352c02 (indirect)
 *   0x140352c2d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140352b80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140352b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352b80_1) == 48, "");

// 0x140352b80 sub_140352b80 (384 bytes)
// likely: that there is no result (heuristic)
void sub_140352b80(uint64_t a1, struct s_140352b80_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9;
    float v10, v11;
    uint8_t v12, v13, v14, v15;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18
    uint8_t shadow_1_3; // in the caller's frame: entry sp + 19
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_2; // in the caller's frame: entry sp + 26
    uint8_t shadow_2_3; // in the caller's frame: entry sp + 27
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v5 = (void *)a2->f0x28_64;
    *(uint32_u *)shadow_3 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        v9 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v9, a2, 0) /* likely */;
    }
    v10 = *(float_u *)shadow_3;
    if (0.0f > v10) {
        v11 = 0.0f;
    } else {
        v11 = f32_min_x86(v10, 1.0f);
    }
    v12 = shadow_1_2;
    v13 = shadow_1_1;
    *(uint8_t *)&shadow_3[2] = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(shadow_2_2 - (uint32_t)v12))) * v11 + as_f32((uint32_t)v_sitof32x4((uint128_t)v12)));
    v14 = shadow_1;
    *(uint8_t *)&shadow_3[1] = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(shadow_2_1 - (uint32_t)v13))) * v11 + as_f32((uint32_t)v_sitof32x4((uint128_t)v13)));
    v15 = shadow_1_3;
    *(uint8_t *)shadow_3 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(shadow_2 - (uint32_t)v14))) * v11 + as_f32((uint32_t)v_sitof32x4((uint128_t)v14)));
    *(uint8_t *)&shadow_3[3] = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(shadow_2_3 - (uint32_t)v15))) * v11 + as_f32((uint32_t)v_sitof32x4((uint128_t)v15)));
    *(uint32_u *)a3 = *(uint32_u *)shadow_3;
    return;
}
