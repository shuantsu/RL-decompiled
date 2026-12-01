/* sub_14034df90 @ 0x14034df90
 * 516 bytes, 3 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034dfec (indirect)
 *   0x14034e00d (indirect)
 *   0x14034e038 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_14034df90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034df90_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034df90_2) == 12, "");

struct s_14034df90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034df90_1) == 48, "");

// 0x14034df90 sub_14034df90 (516 bytes)
// likely: the result (heuristic)
float sub_14034df90(uint64_t a1, struct s_14034df90_1 *a2, struct s_14034df90_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = as_f32(local_84);
    v9 = as_f32(local_88);
    v10 = as_f32(local_80);
    v11 = as_f32(local_7c);
    v12 = as_f32(local_90);
    v13 = as_f32(local_94);
    v14 = as_f32(local_98);
    v15 = v11 * 2.0f;
    v16 = v11 * v11 - (v8 * v8 + v9 * v9 + v10 * v10);
    v17 = v13 * v8 + v14 * v9 + v12 * v10;
    v18 = v17 + v17;
    v19 = v16 * v12;
    a3->f0x0_f32 = (v12 * v8 - v13 * v10) * v15 + v16 * v14 + v18 * v9;
    a3->f0x4_f32 = (v14 * v10 - v12 * v9) * v15 + v16 * v13 + v18 * v8;
    a3->f0x8_f32 = (v13 * v9 - v14 * v8) * v15 + v19 + v18 * v10;
    return v19;
}
