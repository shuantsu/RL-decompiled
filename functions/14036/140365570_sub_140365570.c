/* sub_140365570 @ 0x140365570
 * 268 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403655b4 (indirect)
 *   0x1403655ec (indirect)
 *   0x1403655ee rand (import)
 *   0x140365613 rand (import)
 *   0x14036563e rand (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140365570(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140365570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140365570_1) == 48, "");

struct s_140365570_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140365570_2) == 12, "");

// 0x140365570 sub_140365570 (268 bytes)
// likely: that there is no result (heuristic)
void sub_140365570(uint64_t a1, struct s_140365570_1 *a2, struct s_140365570_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    float v6, v7;
    uint32_t v8;
    uint8_t local_18[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_1 = shadow_1 != 0;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (float)(int32_t)rand() /* likely */ * 3.0517578e-5f * 65536.0f;
    *(uint32_u *)&local_18[4] = f32_to_i32_trunc(v6);
    v7 = (float)(int32_t)rand(__noarg, v6) /* likely */ * 3.0517578e-5f * 65536.0f;
    *(uint32_u *)local_18 = f32_to_i32_trunc(v7);
    if (shadow_1 == 0) {
        v8 = 0;
    } else {
        v8 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(__noarg, v7) /* likely */)) * 3.0517578e-5f * 65536.0f);
    }
    a3->f0x0_64 = *(uint64_u *)local_18;
    a3->f0x8_32 = v8;
    return;
}
