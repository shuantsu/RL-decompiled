/* sub_140e93940 @ 0x140e93940
 * 450 bytes, 3 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e93989 (indirect)
 *   0x140e939c4 (indirect)
 *   0x140e939ff (indirect)
 *   0x140e93a3b (indirect)
 *   0x140e93a66 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140e93940(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e93940_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93940_2) == 12, "");

struct s_140e93940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e93940_1) == 48, "");

// 0x140e93940 sub_140e93940 (450 bytes)
// likely: the result (heuristic)
float sub_140e93940(uint64_t a1, struct s_140e93940_1 *a2, struct s_140e93940_2 *a3)
{
    void *v1, *v5, *v9, *v13, *v15, *v16;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v17;
    float v18, v19, v20, v21;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = v3 != 0 ? v3 : (uint64_t)local_48;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)local_38;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v11 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v12 = v11 != 0 ? v11 : (uint64_t)local_28;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
    }
    v18 = as_f32(shadow_1);
    v19 = v18 * *(float_u *)(v8 + 4) + *(float_u *)(v4 + 4) + *(float_u *)(v12 + 4) * 0.5f * v18 * v18;
    v20 = *(float_u *)(v12 + 8) * 0.5f * v18 * v18;
    v21 = v18 * *(float_u *)(v8 + 8) + *(float_u *)(v4 + 8) + v20;
    a3->f0x0_f32 = *(float_u *)v12 * 0.5f * v18 * v18 + (v18 * *(float_u *)v8 + *(float_u *)v4);
    a3->f0x4_f32 = v19;
    a3->f0x8_f32 = v21;
    return v20;
}
