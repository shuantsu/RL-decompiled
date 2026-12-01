/* sub_14036b870 @ 0x14036b870
 * 297 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036b8b7 (indirect)
 *   0x14036b8d3 (indirect)
 *   0x14036b915 (indirect)
 *   0x14036b940 (indirect)
 *   0x14036b95e sub_140396550
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b625e8 u"Divide by zero"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: f32@xmm0 sub_14036b870(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036b870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b870_1) == 48, "");

// 0x14036b870 sub_14036b870 (297 bytes)
// likely: the result (heuristic)
float sub_14036b870(uint64_t a1, struct s_14036b870_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10;
    float v11, v15;
    uint128_t v12, v14, v16, v17;
    uint32_t v13;
    int32_t v18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)&shadow_2;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = as_f32(shadow_1);
    if (f32_unordered(v11, 0.0f)) {
        v12 = v_sitof32x4((uint128_t)*(uint32_u *)v5);
        v13 = as_u32(as_f32((uint32_t)v12) / v11);
    } else if (f32_lessgreater(v11, 0.0f)) {
        v14 = v_sitof32x4((uint128_t)*(uint32_u *)v5);
        v13 = as_u32(as_f32((uint32_t)v14) / v11);
    } else {
        sub_140396550(a2, 769, u"Divide by zero") /* likely */;
        v15 = as_f32(shadow_1);
        if (f32_unordered(v15, 0.0f)) {
            v16 = v_sitof32x4((uint128_t)*(uint32_u *)v5);
            v13 = as_u32(as_f32((uint32_t)v16) / v15);
        } else if (!f32_lessgreater(v15, 0.0f)) {
            v13 = 0;
        } else {
            v17 = v_sitof32x4((uint128_t)*(uint32_u *)v5);
            v13 = as_u32(as_f32((uint32_t)v17) / v15);
        }
    }
    v18 = f32_to_i32_trunc(as_f32(v13));
    *(uint32_u *)v5 = v18;
    *(uint32_u *)a3 = v18;
    return as_f32(v13);
}
