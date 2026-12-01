/* sub_140deeae0 @ 0x140deeae0
 * 749 bytes, 16 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140deeb41 (indirect)
 *   0x140deeb67 (indirect)
 *   0x140deeb99 (indirect)
 *   0x140deebec (indirect)
 *   0x140deec56 sub_140324c10
 *   0x140deec76 memcpy (import)
 *   0x140deecb0 (indirect)
 *   0x140deecdb (indirect)
 *   0x140deed2d sub_1402d3fe0
 *   0x140deed5e (indirect)
 *   0x140deed6e sub_140324820
 *   0x140deed86 sub_140324820
 *   0x140deed9f sub_140324820
 *   0x140deedac __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 arg
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140deeae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140deeae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deeae0_1) == 48, "");

// 0x140deeae0 sub_140deeae0 (749 bytes)
// likely: that there is no result (heuristic)
void sub_140deeae0(void *a1, struct s_140deeae0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v13, *v15, *v16;
    uint64_t v2, v4, v6, v7, v9, v10, v11, v14, v17, v19, v20, v21;
    int32_t v12;
    uint32_t v18;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint128_t local_b8;
    uint8_t local_a8[8];
    uint64_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[8];

    local_f8 = 0;
    local_f0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_f8) /* likely */;
    local_100 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_100) /* likely */;
    local_110 = 0;
    local_108 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_110) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_88) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint128_u *)local_e8 = 0;
        *(uint128_u *)&local_e8[16] = 0;
        *(uint128_u *)&local_e8[32] = 0;
        local_b8 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)local_88 = 0;
        *(uint128_u *)&local_88[8] = *(uint128_u *)&local_e8[8];
        *(uint128_u *)&local_88[24] = *(uint128_u *)&local_e8[24];
        *(uint64_u *)&local_88[40] = 0;
        *(uint32_u *)&local_58[12] = 0;
        *(uint32_u *)&local_58[8] = 0;
        v10 = *(uint64_u *)local_58;
        if (v10 != 0) {
            v11 = sub_140324c10(v10, 0, 8) /* likely */;
            *(uint64_u *)local_58 = v11;
            v12 = *(uint32_u *)&local_58[8];
        } else {
            v12 = 0;
            v11 = 0;
        }
        if (v12 != 0) {
            memcpy(v11, &g_141a682c0, (int64_t)v12 << 1) /* likely */;
        }
        *(uint8_t *)local_48 = 0;
        *(uint8_t *)&local_48[1] = *(uint8_t *)&local_a8[1];
    }
    local_118 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_118) /* likely */;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v17 = *(uint64_u *)(*(uint64_u *)a1 + 632);
    v18 = local_118;
    local_98 = (uint64_t)local_e8;
    local_b8 = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint64_u *)local_e8 = *(uint64_u *)local_88;
    *(uint128_u *)&local_e8[8] = *(uint128_u *)&local_88[8];
    *(uint128_u *)&local_e8[24] = *(uint128_u *)&local_88[24];
    *(uint64_u *)&local_e8[40] = *(uint64_u *)&local_88[40];
    sub_1402d3fe0(&local_b8, local_58);
    *(uint8_t *)local_a8 = *(uint8_t *)local_48;
    *(uint8_t *)&local_a8[1] = *(uint8_t *)&local_48[1];
    ((fn_t)v17)(a1, &local_f8, local_100, v7 != 0 ? v7 : (uint64_t)&local_110, local_e8, v18) /* likely */;
    *(uint64_u *)&local_58[8] = 0;
    v19 = *(uint64_u *)local_58;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    local_108 = 0;
    v20 = local_110;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_110 = 0;
    }
    local_f0 = 0;
    v21 = local_f8;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
