/* sub_140e3f560 @ 0x140e3f560
 * 335 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6b40, unwind sub_1419f6b70, unwind sub_1419f6b80
 * calls:
 *   0x140e3f58a sub_14039c4e0
 *   0x140e3f59a sub_1402d4220
 *   0x140e3f5b3 sub_140324820
 *   0x140e3f5f5 sub_140324c10
 *   0x140e3f612 memcpy (import)
 *   0x140e3f620 sub_1403a75f0
 *   0x140e3f63e sub_140324820
 *   0x140e3f64b sub_140e2f1d0
 *   0x140e3f657 sub_140e329c0
 *   0x140e3f667 sub_1403b2ec0
 *   0x140e3f679 sub_140324820
 *   0x140e3f68f sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6a438 g_141e6a438 stored
 * interface:
 *   signature: i64@rax sub_140e3f560(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a75f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e3f560 sub_140e3f560 (335 bytes)
// likely: the result (heuristic)
uint64_t sub_140e3f560(uint64_t a1, uint64_t a2, struct s_1402d4220_2 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    int32_t v2, v3;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    sub_1402d4220(sub_14039c4e0(&local_78), &local_88, a3);
    shadow_1 = 1;
    local_70 = 0;
    v1 = local_78;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    local_68 = (uint64_t)&g_141e6a438;
    local_60 = a2;
    local_58 = 0;
    local_50 = 0;
    shadow_3 = (uint64_t)&local_48;
    local_48 = 0;
    v2 = *(uint32_u *)local_80;
    *(uint32_u *)local_40 = v2;
    *(uint32_u *)&local_40[4] = v2;
    if (v2 < 1) {
        v3 = v2;
        v4 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_48 = v4;
        v3 = *(uint32_u *)local_40;
    }
    if (v3 != 0) {
        memcpy(v4, local_88, (int64_t)v3 << 1) /* likely */;
    }
    local_38 = 0;
    sub_1403a75f0(local_60);
    local_68 = (uint64_t)&g_141e6a438;
    *(uint64_u *)local_80 = 0;
    v5 = local_88;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_88 = 0;
    }
    sub_140e2f1d0(&local_68);
    v6 = sub_140e329c0(a1, &local_68);
    local_68 = (uint64_t)&g_141e6a438;
    sub_1403b2ec0(local_60);
    *(uint64_u *)local_40 = 0;
    v7 = local_48;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_48 = 0;
    }
    local_50 = 0;
    v8 = local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return v6;
}
