/* sub_1405ae4a0 @ 0x1405ae4a0
 * 505 bytes, 7 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ae5e2 class_141b559f0::vf1
 *   0x1405ae622 sub_1403ada40
 *   0x1405ae647 sub_1403b9410
 *   0x1405ae65b class_141a8a4c0::class_141a8a4c0
 *   0x1405ae67f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b559f0 g_141b559f0 stored
 *   0x141befee8 g_141befee8 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_1405ae4a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x1405ae4a0 sub_1405ae4a0 (505 bytes)
// likely: the result (heuristic)
uint64_t sub_1405ae4a0(uint64_t a1, struct s_1403b9410_0 *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint64_t local_1a4;
    uint64_t local_19c;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_184;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint64_t local_14c;
    uint64_t local_144;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint64_t local_104;
    uint64_t local_fc;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint32_u *)&g_1422b5170;
    local_160 = v1;
    local_15c = 0;
    v2 = *(uint32_u *)&g_1422b5178;
    local_158 = v2;
    v3 = *(uint32_u *)&g_1424f20d8;
    local_154 = v3;
    local_14c = 0;
    local_144 = 0;
    local_12c = 0;
    local_138 = 1;
    local_134 = 1;
    local_130 = 1;
    local_124 = 0;
    local_11c = 0;
    local_114 = 0;
    local_10c = 0;
    local_104 = 1;
    local_fc = 0;
    local_f4 = 0;
    local_ec = 0;
    local_e4 = 0;
    local_d8 = 0;
    local_d0 = a3;
    local_168 = (uint64_t)&g_141b559f0;
    local_150 = 1;
    local_13c = 1;
    local_200 = v1;
    local_1fc = 0;
    local_1f8 = v2;
    local_1f4 = v3;
    local_1f0 = 1;
    local_1e8 = 0;
    local_1e0 = 0;
    local_1dc = 1;
    local_1d8 = 1;
    local_1d4 = 1;
    local_1d0 = 1;
    local_1c8 = 0;
    local_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 0;
    local_1a8 = 0;
    local_1a4 = 1;
    local_19c = 0;
    local_194 = 0;
    local_18c = 0;
    local_184 = 0;
    local_178 = 0;
    local_170 = a3;
    local_208 = (uint64_t)&g_141b559f0;
    local_c8 = (uint64_t)&local_208;
    class_141b559f0__vf1((struct class_141b559f0 *)&local_208, &shadow_3, 4);
    if (a4 == 0) {
        if ((int32_t)shadow_3 > (int32_t)a5) {
            return 0;
        }
    } else if (a4 == 1 && shadow_3 != a5) {
        return 0;
    }
    v4 = *(uint64_u *)&g_1423b8e68;
    shadow_2 = 0;
    v5 = (void *)sub_1403b9410(a2, sub_1403ada40(), 0, 0, 0, v4, 0, 0);
    class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_b8, &local_208);
    local_b8 = (uint64_t)&g_141befee8;
    VCALL(v5, 13)(v5, &local_b8) /* likely */;
    return (uint64_t)v5;
}
