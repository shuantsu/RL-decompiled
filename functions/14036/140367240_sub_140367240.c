/* sub_140367240 @ 0x140367240
 * 246 bytes, 8 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140367272 (indirect)
 *   0x14036729d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: v128@xmm0 sub_140367240(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140367240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140367240_1) == 48, "");

struct s_140367240_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140367240_2) == 12, "");

// 0x140367240 sub_140367240 (246 bytes)
// likely: the result (heuristic)
uint128_t sub_140367240(uint64_t a1, struct s_140367240_1 *a2, struct s_140367240_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    float v6, v7, v8, v9, v10, v11;
    uint128_t v12, v13, v14;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = as_f32(local_18);
    v7 = as_f32(local_14);
    v8 = as_f32(local_10);
    v9 = v7 * v7;
    v10 = v6 * v6 + v9 + v8 * v8;
    if (f32_unordered(v10, 1.0f) || f32_lessgreater(v10, 1.0f)) {
        if (!(1e-8f > v10)) {
            v11 = 1.0f / f32_sqrt(v10);
            v12 = insert128(0x3f800000, as_u32(v11 * v6), 0, 32);
            v13 = insert128(0x3f800000, as_u32(v11 * v7), 0, 32);
            v8 = v11 * v8;
            v14 = v12;
        } else {
            v12 = 0;
            v13 = 0;
            v8 = 0.0f;
            v14 = 0x322bcc77;
        }
    } else {
        v12 = (uint128_t)as_u32(v6);
        v13 = (uint128_t)as_u32(v7);
        v14 = (uint128_t)as_u32(v9);
    }
    a3->f0x0_64 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
    a3->f0x8_f32 = v8;
    return v14;
}
