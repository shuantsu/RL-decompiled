/* sub_1403661f0 @ 0x1403661f0
 * 293 bytes, 6 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036622c (indirect)
 *   0x140366258 (indirect)
 *   0x140366283 (indirect)
 *   0x1403662a1 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b5f5a0 u"Divide by zero"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403661f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403661f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403661f0_1) == 48, "");

struct s_1403661f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403661f0_2) == 12, "");

// 0x1403661f0 sub_1403661f0 (293 bytes)
// likely: that there is no result (heuristic)
void sub_1403661f0(uint64_t a1, struct s_1403661f0_1 *a2, struct s_1403661f0_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    float v8, v9;
    uint128_t v10, v11;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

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
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = as_f32(shadow_1);
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
        sub_140396550(a2, 769, u"Divide by zero") /* likely */;
        v8 = as_f32(shadow_1);
    }
    v9 = 1.0f / v8;
    v10 = v_sitof32x4((uint128_t)local_34);
    *(uint32_u *)local_28 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_38)) * v9);
    v11 = v_sitof32x4((uint128_t)local_30);
    *(uint32_u *)&local_28[4] = f32_to_i32_trunc(as_f32((uint32_t)v10) * v9);
    a3->f0x0_64 = *(uint64_u *)local_28;
    a3->f0x8_32 = f32_to_i32_trunc(as_f32((uint32_t)v11) * v9);
    return;
}
