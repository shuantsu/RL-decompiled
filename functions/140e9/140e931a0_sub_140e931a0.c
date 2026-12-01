/* sub_140e931a0 @ 0x140e931a0
 * 462 bytes, 14 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e931e0 (indirect)
 *   0x140e93204 (indirect)
 *   0x140e9322f (indirect)
 *   0x140e9325a (indirect)
 *   0x140e93274 sub_1403c4d50
 *   0x140e93299 sub_1402d2f70
 *   0x140e932b4 sub_1402d7bd0
 *   0x140e932d2 sub_140324c10
 *   0x140e9330e sub_1402d4220
 *   0x140e9331d sub_1403c4830
 *   0x140e93332 sub_140324820
 *   0x140e93343 sub_140324820
 *   0x140e93356 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e931a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e931a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e931a0_1) == 48, "");

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

// 0x140e931a0 sub_140e931a0 (462 bytes)
// likely: that there is no result (heuristic)
void sub_140e931a0(uint64_t a1, struct s_140e931a0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8, *v10, *v15;
    uint64_t v2, v4, v6, v16, v17, v18, v19, v20;
    uint32_t v9, v12;
    int32_t v11, v13, v14;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_2 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = shadow_1;
    local_88 = shadow_2;
    v10 = (void *)shadow_3;
    sub_1403c4d50(&local_88, &local_70);
    v11 = *(uint32_u *)local_68;
    v12 = (int32_t)-(int32_t)(v11 != 0) + 2;
    sub_1402d2f70(&local_80, &local_70, v12);
    v13 = local_78 + v12;
    local_78 = v13;
    v14 = local_74;
    if (v13 <= v14) {
        v15 = (void *)local_80;
    } else {
        v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
        local_74 = v16;
        v15 = (void *)local_80;
        if (v15 != NULL || (int32_t)v16 >= 1) {
            v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
            local_80 = (uint64_t)v15;
        }
    }
    *(uint32_u *)(v15 + ((int64_t)(v11 == 0 ? v11 : v11 - 1) << 1)) = 46;
    v17 = local_80;
    local_50 = v17;
    local_48 = local_78;
    local_44 = local_74;
    v18 = sub_1403c4830(v10, sub_1402d4220(&local_50, &local_60, &local_70), v9);
    local_58 = 0;
    v19 = local_60;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_60 = 0;
    }
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    *(uint64_u *)local_68 = 0;
    v20 = local_70;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    *(uint64_u *)a3 = v18;
    return;
}
