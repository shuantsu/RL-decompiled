/* sub_14034e6a0 @ 0x14034e6a0
 * 500 bytes, 3 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034e6f3 (indirect)
 *   0x14034e71e (indirect)
 *   0x14034e852 sub_1403886e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14034e6a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034e6a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034e6a0_2) == 12, "");

struct s_14034e6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034e6a0_1) == 48, "");

struct s_14034e6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034e6a0_32) == 12, "");

// 0x14034e6a0 sub_14034e6a0 (500 bytes)
// likely: that there is no result (heuristic)
void sub_14034e6a0(uint64_t a1, struct s_14034e6a0_1 *a2, struct s_14034e6a0_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_14034e6a0_32 *v22;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = as_f32(local_b8);
    v7 = as_f32(local_b4);
    v8 = as_f32(local_b0);
    local_78 = 0;
    v9 = v8 + v8;
    local_70 = 0;
    v10 = v6 + v6;
    local_9c = 0;
    local_8c = 0;
    v11 = v7 + v7;
    local_7c = 0;
    local_6c = 0x3f800000;
    v12 = v9 * v8;
    v13 = v10 * v6;
    v14 = v9 * v6;
    v15 = v11 * v6;
    v16 = as_f32(local_ac);
    v17 = v10 * v16;
    v18 = v9 * v16;
    v19 = v11 * v16;
    v20 = v11 * v7;
    v21 = v9 * v7;
    local_a8 = as_u32(1.0f - (v12 + v20));
    local_98 = as_u32(v15 - v18);
    local_a4 = as_u32(v18 + v15);
    local_88 = as_u32(v19 + v14);
    local_84 = as_u32(v21 - v17);
    local_a0 = as_u32(v14 - v19);
    local_90 = as_u32(v17 + v21);
    local_94 = as_u32(1.0f - (v12 + v13));
    local_80 = as_u32(1.0f - (v20 + v13));
    v22 = (struct s_14034e6a0_32 *)sub_1403886e0(&local_a8, local_c8);
    a3->f0x0_64 = v22->f0x0_64;
    a3->f0x8_32 = v22->f0x8_32;
    return;
}
