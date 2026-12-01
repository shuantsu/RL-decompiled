/* sub_140e7f3e0 @ 0x140e7f3e0
 * 338 bytes, 8 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7f41a (indirect)
 *   0x140e7f445 (indirect)
 *   0x140e7f470 (indirect)
 *   0x140e7f492 sub_1403963c0
 *   0x140e7f4a2 sub_140498cb0
 *   0x140e7f4b7 sub_140498cb0
 *   0x140e7f4ce sub_1402d8dd0
 *   0x140e7f4dd sub_140498cb0
 *   0x140e7f4f8 sub_1402d8dd0
 *   0x140e7f507 sub_140498cb0
 *   0x140e7f51c sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e7e170 u"ATeam_TA::UpdateGameShaderParamColors: team %d received %d c..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7f3e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e7f3e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7f3e0_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d8dd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e7f3e0 sub_140e7f3e0 (338 bytes)
// likely: that there is no result (heuristic)
void sub_140e7f3e0(uint64_t a1, struct s_140e7f3e0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9;
    uint32_t v7;
    int32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t local_18[16];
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
    v8 = *(uint32_u *)local_20;
    if (v8 > 1) {
        sub_140498cb0(v7, 0, local_28);
        sub_140498cb0(v7, 1, local_28 + 16);
        sub_140498cb0(v7, 2, sub_1402d8dd0(local_28, local_18, 1.0f));
        sub_140498cb0(v7, 3, sub_1402d8dd0(local_28 + 16, local_18, 1.0f));
    } else {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ATeam_TA::UpdateGameShaderParamColors: team %d received %d colors, expected at least 2 - keeping previous colors.", v7, (uint32_t)v8) /* likely */;
    }
    *(uint64_u *)local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
