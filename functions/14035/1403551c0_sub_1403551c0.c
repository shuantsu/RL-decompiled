/* sub_1403551c0 @ 0x1403551c0
 * 708 bytes, 9 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140355203 (indirect)
 *   0x140355223 (indirect)
 *   0x14035524f (indirect)
 *   0x14035528c (indirect)
 *   0x1403552b0 sub_14036c520
 *   0x1403552fa sub_140375a70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_1403551c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403551c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403551c0_2) == 12, "");

struct s_1403551c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403551c0_1) == 48, "");

// 0x1403551c0 sub_1403551c0 (708 bytes)
// likely: that there is no result (heuristic)
void sub_1403551c0(uint64_t a1, struct s_1403551c0_1 *a2, struct s_1403551c0_2 *a3)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint64_t v2, v4, v6, v11;
    bool v8;
    uint32_t v10;
    float v12, v13, v14, v15, v17, v19, v20;
    uint128_t v16, v18;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    local_d8 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = local_d8 != 0;
    v9 = v7 + 1;
    local_d8 = v8;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 != 65) {
        v10 = v8;
    } else {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
        v10 = local_d8;
    }
    sub_14036c520(&local_b8, local_78, &g_1423e7980);
    if (v10 == 0) {
        v12 = as_f32(local_cc);
        v13 = as_f32(local_d0);
        v14 = as_f32(local_c8);
        v15 = as_f32(local_b0) * v13 + *(float_u *)&local_a8[8] * v12 + *(float_u *)&local_98[8] * v14 + *(float_u *)&local_88[8];
        a3->f0x0_64 = ((uint64_t)as_u32(as_f32(local_b4) * v13 + *(float_u *)&local_a8[4] * v12 + *(float_u *)&local_98[4] * v14 + *(float_u *)&local_88[4]) << 32) | as_u32(*(float_u *)local_a8 * v12 + as_f32(local_b8) * v13 + *(float_u *)local_98 * v14 + *(float_u *)local_88);
        a3->f0x8_f32 = v15;
    } else {
        v16 = sub_140375a70(0, *(uint128_u *)local_a8, *(uint128_u *)local_98, *(uint128_u *)local_88);
        v17 = as_f32(local_d0);
        v18 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v19 = as_f32(local_cc);
        v20 = as_f32(local_c8);
        a3->f0x0_64 = v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) * v17 + as_f32((uint32_t)__clobbered_xmm1) * v19 + as_f32((uint32_t)__clobbered_xmm2) * v20 + as_f32((uint32_t)__clobbered_xmm3)), 0, 32), insert128(v18, as_u32(as_f32((uint32_t)v18) * v17 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v19 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v20 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32), 0, 4, 1, 5);
        a3->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6)) * v17 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v19 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v20 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    }
    return;
}
