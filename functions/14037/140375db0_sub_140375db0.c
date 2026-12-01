/* sub_140375db0 @ 0x140375db0
 * 456 bytes, 3 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140375e07 (indirect)
 *   0x140375e28 (indirect)
 *   0x140375e53 (indirect)
 *   0x140375e6b sub_140375a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_140375db0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140375db0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375db0_2) == 12, "");

struct s_140375db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140375db0_1) == 48, "");

// 0x140375db0 sub_140375db0 (456 bytes)
// likely: the result (heuristic)
float sub_140375db0(uint64_t a1, struct s_140375db0_1 *a2, struct s_140375db0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    uint128_t v8, v11;
    float v9, v10, v12, v13;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_a8) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_b8) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = sub_140375a70(0, local_98, local_88, local_78);
    v9 = as_f32(local_b8);
    v10 = as_f32(local_b4);
    v11 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v12 = as_f32(local_b0);
    v13 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    a3->f0x0_64 = v_shuffle32x4(insert128(v8, as_u32(as_f32((uint32_t)v8) * v9 + as_f32((uint32_t)__clobbered_xmm1) * v10 + as_f32((uint32_t)__clobbered_xmm2) * v12 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f), 0, 32), insert128(v11, as_u32(as_f32((uint32_t)v11) * v9 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v10 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v12 + v13), 0, 32), 0, 4, 1, 5);
    a3->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 2, 2, 6, 6)) * v9 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v10 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v12 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    return v13;
}
