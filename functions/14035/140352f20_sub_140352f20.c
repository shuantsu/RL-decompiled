/* sub_140352f20 @ 0x140352f20
 * 433 bytes, 16 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140352f76 (indirect)
 *   0x140352fa1 (indirect)
 *   0x140352fcc (indirect)
 *   0x140352ff7 (indirect)
 *   0x140353002 sub_1403ada40
 *   0x14035301a sub_1403a61b0
 *   0x140353024 sub_1403b9dd0
 *   0x140353039 sub_140324820
 *   0x140353061 sub_140324c10
 *   0x140353082 sub_1402dae00
 *   0x140353091 sub_140324820
 *   0x1403530a7 sub_140324820
 *   0x1403530b4 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140352f20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140352f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140352f20_1) == 48, "");

// 0x140352f20 sub_140352f20 (433 bytes)
// likely: that there is no result (heuristic)
void sub_140352f20(uint64_t a1, struct s_140352f20_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6, v9, v10, v11, v12, v13;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[56];
    uint64_t local_80;
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_38;

    local_c8 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    local_d8 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    local_d0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_d0) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = local_d8;
    if (v9 == 0) {
        v9 = sub_1403ada40();
        local_d8 = v9;
    }
    sub_1403a61b0(local_b8, local_c8, v9, local_d0);
    *(uint64_u *)a3 = sub_1403b9dd0(local_b8);
    local_38 = 0;
    v10 = local_40;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_40 = 0;
    }
    *(uint32_u *)local_78 = 0;
    if (*(uint32_u *)&local_78[4] != 0) {
        *(uint32_u *)&local_78[4] = 0;
        v11 = local_80;
        if (v11 != 0) {
            local_80 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    local_50 = 0;
    local_58 = 0;
    if (local_54 != 0) {
        local_54 = 0;
        sub_1402dae00(local_70, 0);
    }
    v12 = local_60;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_78 = 0;
    v13 = local_80;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
