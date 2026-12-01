/* sub_140e08830 @ 0x140e08830
 * 312 bytes, 10 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e08877 (indirect)
 *   0x140e088a2 (indirect)
 *   0x140e088cd (indirect)
 *   0x140e088ed sub_140396550
 *   0x140e08918 rand (import)
 *   0x140e08948 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e4f7c0 u"StaticGetRetryDelay called with negative `Failures` %d"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e08830(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e08830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e08830_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e08830 sub_140e08830 (312 bytes)
// likely: that there is no result (heuristic)
void sub_140e08830(uint64_t a1, struct s_140e08830_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v12, v14;
    int32_t v7, v9, v10, v11;
    bool v8;
    float v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    v8 = v7 > -1;
    if (!v8) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"StaticGetRetryDelay called with negative `Failures` %d", (uint32_t)v7) /* likely */;
    }
    v9 = *(uint32_u *)local_20 - 1;
    v10 = v9 > -1 ? v9 : 0;
    if (v8) {
        v11 = v7 < v10 ? v7 : v10;
    } else {
        v11 = 0;
    }
    v12 = v11;
    v13 = *(float_u *)(local_28 + (v12 << 2));
    *(float_u *)a3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v12) /* likely */)) / 32767.0f * v13 + v13;
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
