/* sub_140e7cb90 @ 0x140e7cb90
 * 330 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7cbc5 (indirect)
 *   0x140e7cbf1 (indirect)
 *   0x140e7cc1a (indirect)
 *   0x140e7cc43 (indirect)
 *   0x140e7cc6e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e7cb90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7cb90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cb90_1) == 48, "");

// 0x140e7cb90 sub_140e7cb90 (330 bytes)
// likely: the result (heuristic)
float sub_140e7cb90(uint64_t a1, struct s_140e7cb90_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v11;
    float v12, v13, v15, v16, v17;
    uint128_t v14;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v7 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = as_f32(shadow_2);
    v13 = as_f32(shadow_1) - v12;
    if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
        if ((v13 > 0.0f) ^ (v12 > 0.0f)) {
            v14 = local_34;
        } else {
            v14 = local_38;
        }
    } else {
        v14 = local_38;
    }
    v15 = as_f32((uint32_t)v14) * as_f32(shadow_3);
    v16 = as_f32((uint32_t)(insert128(v14, as_u32(v15), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
    if (!(v16 > v13)) {
        v16 = f32_min_x86(v13, v15);
    }
    v17 = v16 + v12;
    *(float_u *)a3 = v17;
    return v17;
}
