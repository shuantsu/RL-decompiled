/* sub_14066f0b0 @ 0x14066f0b0
 * 500 bytes, 5 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbe90
 * calls:
 *   0x14066f0c9 __chkstk
 *   0x14066f122 (indirect)
 *   0x14066f14b (indirect)
 *   0x14066f171 (indirect)
 *   0x14066f191 (indirect)
 *   0x14066f1b7 (indirect)
 *   0x14066f1e2 (indirect)
 *   0x14066f237 sub_1402d3fe0
 *   0x14066f265 sub_140662b50
 *   0x14066f278 sub_140324820
 *   0x14066f288 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066f0b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14066f0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066f0b0_1) == 48, "");

// 0x14066f0b0 sub_14066f0b0 (500 bytes)
// likely: that there is no result (heuristic)
void sub_14066f0b0(uint64_t a1, struct s_14066f0b0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v12;
    uint64_t v2, v4, v6, v8, v10, v14, v15, v16;
    uint32_t v13;
    uint32_t local_10f8;
    uint64_t local_10f0;
    uint64_t local_10e8;
    uint64_t local_10e0;
    uint128_t local_10d8;
    uint128_t local_10c8;
    uint64_t local_10b8;
    uint128_t local_10b0;
    uint8_t local_10a0[8];
    uint64_t local_1098;
    uint8_t local_1088[48];
    uint8_t local_1058[16];
    uint8_t local_1048[8];
    uint8_t local_1038[4096];

    __chkstk();
    *(uint128_u *)local_1088 = 0;
    *(uint128_u *)&local_1088[16] = 0;
    *(uint128_u *)&local_1088[32] = 0;
    *(uint128_u *)local_1058 = 0;
    *(uint64_u *)local_1048 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_1088) /* likely */;
    local_10f0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_10f0) /* likely */;
    local_10e8 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_10e8) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_1038) /* likely */;
    local_10f8 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_10f8) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v13 = local_10f8;
    v14 = local_10e8;
    v15 = local_10f0;
    local_1098 = (uint64_t)&local_10e0;
    local_10b0 = 0;
    *(uint64_u *)local_10a0 = 0;
    local_10e0 = *(uint64_u *)local_1088;
    local_10d8 = *(uint128_u *)&local_1088[8];
    local_10c8 = *(uint128_u *)&local_1088[24];
    local_10b8 = *(uint64_u *)&local_1088[40];
    sub_1402d3fe0(&local_10b0, local_1058);
    *(uint8_t *)local_10a0 = *(uint8_t *)local_1048;
    *(uint8_t *)&local_10a0[1] = *(uint8_t *)&local_1048[1];
    sub_140662b50(a1, &local_10e0, v15, v14, local_1038, v13);
    *(uint64_u *)&local_1058[8] = 0;
    v16 = *(uint64_u *)local_1058;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
