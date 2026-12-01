/* sub_140365f50 @ 0x140365f50
 * 360 bytes, 8 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140365f9d (indirect)
 *   0x140365fb9 (indirect)
 *   0x140365ffb (indirect)
 *   0x140366026 (indirect)
 *   0x140366044 sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b5f5c0 u"Divide by zero"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140365f50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140365f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140365f50_1) == 48, "");

struct s_140365f50_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140365f50_2) == 12, "");

// 0x140365f50 sub_140365f50 (360 bytes)
// likely: that there is no result (heuristic)
void sub_140365f50(uint64_t a1, struct s_140365f50_1 *a2, struct s_140365f50_2 *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10, v13, v15;
    float v11, v12;
    uint128_t v14, v16;
    int32_t v17;
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)local_28;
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
    if (!f32_unordered(v11, 0.0f) && !f32_lessgreater(v11, 0.0f)) {
        sub_140396550(a2, 769, u"Divide by zero") /* likely */;
        v11 = as_f32(shadow_1);
    }
    v12 = 1.0f / v11;
    v13 = v5 + 4;
    v14 = v_sitof32x4((uint128_t)*(uint32_u *)v13);
    *(uint32_u *)v5 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v5)) * v12);
    v15 = v5 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v13 = f32_to_i32_trunc(as_f32((uint32_t)v14) * v12);
    v17 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v16)) * v12);
    *(uint32_u *)v15 = v17;
    a3->f0x0_64 = *(uint64_u *)v5;
    a3->f0x8_32 = v17;
    return;
}
