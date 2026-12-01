/* sub_1403a26a0 @ 0x1403a26a0
 * 579 bytes, 20 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a26e1 (indirect)
 *   0x1403a26f6 (indirect)
 *   0x1403a2703 sub_140324960
 *   0x1403a271b (indirect)
 *   0x1403a272b (indirect)
 *   0x1403a273e (indirect)
 *   0x1403a274a sub_14039c180
 *   0x1403a276a sub_1403939e0
 *   0x1403a2827 wcslen (import)
 *   0x1403a284c sub_140324c10
 *   0x1403a2868 memcpy (import)
 *   0x1403a287e class_141a8c7b8::vf22
 *   0x1403a2890 sub_140324820
 *   0x1403a28af sub_140324820
 *   0x1403a28ba sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x141a8c7b8 g_141a8c7b8 stored
 *   0x1422b1418 g_1422b1418 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_1403a26a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_14039c180_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a26a0 sub_1403a26a0 (579 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a26a0(struct s_14039c180_0 *a1, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v6, v7;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)VCALL(a3, 2)(a3, a2, a5, *(uint64_u *)&g_1422b1418) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 12)(v1) /* likely */;
    v3 = (void *)sub_140324960((uint32_t)v2, 8) /* likely */;
    VCALL(v1, 1)(v1, v3, (uint32_t)v2) /* likely */;
    v4 = VCALL(v1, 22)(v1) /* likely */;
    VCALL(v1, 0)(v1, 1) /* likely */;
    sub_14039c180(a1, v3, (uint32_t)v2);
    if ((a4 & 1) == 0) {
        sub_140324820(v3) /* likely */;
    } else {
        if ((a4 & 2) == 0) {
            if ((uint32_t)sub_1403939e0(a2, 0, 1) == 0) {
                return (uint32_t)v4;
            }
        }
        local_f0 = *(uint32_u *)&g_1422b5170;
        local_ec = 0;
        local_e8 = *(uint32_u *)&g_1422b5178;
        local_e4 = *(uint32_u *)&g_1424f20d8;
        local_dc = 0;
        local_d4 = 0;
        local_bc = 0;
        local_c8 = 1;
        local_c4 = 1;
        local_c0 = 1;
        local_b4 = 0;
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        local_94 = 1;
        local_8c = 0;
        local_84 = 0;
        local_7c = 0;
        local_74 = 0;
        local_68 = (uint64_t)v3;
        local_60 = 0;
        local_58 = (int32_t)v2;
        local_50 = 1;
        local_e0 = 1;
        local_cc = 0;
        local_f8 = (uint64_t)&g_141a8c7b8;
        shadow_2 = (uint64_t)&local_48;
        if (a2 == NULL || *(uint16_u *)a2 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)wcslen(a2) /* likely */ + 1;
        }
        local_48 = 0;
        *(uint32_u *)local_40 = v5;
        *(uint32_u *)&local_40[4] = v5;
        if ((int32_t)v5 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
            local_48 = v6;
            v5 = *(uint32_u *)local_40;
        }
        if ((uint32_t)v5 != 0) {
            memcpy(v6, a2, (int64_t)(int32_t)v5 << 1) /* likely */;
        }
        local_38 = 1;
        local_f8 = (uint64_t)&g_141a8c7b8;
        class_141a8c7b8__vf22((struct class_141a8c7b8 *)&local_f8);
        *(uint64_u *)local_40 = 0;
        v7 = local_48;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_48 = 0;
        }
        local_f8 = (uint64_t)&g_141a8c6a0;
        if (local_50 != 0) {
            sub_140324820(local_68) /* likely */;
        }
    }
    return (uint32_t)v4;
}
