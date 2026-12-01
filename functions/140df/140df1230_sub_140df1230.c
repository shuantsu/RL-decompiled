/* sub_140df1230 @ 0x140df1230
 * 344 bytes, 5 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df126c (indirect)
 *   0x140df1297 (indirect)
 *   0x140df12c3 (indirect)
 *   0x140df1300 (indirect)
 *   0x140df133e (indirect)
 *   0x140df135d sub_140e5ab70
 *   0x140df1372 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df1230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140df1230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1230_1) == 48, "");

struct s_140e37d30_0; /* likely: accessed elsewhere (types.h) */

// 0x140df1230 sub_140df1230 (344 bytes)
// likely: that there is no result (heuristic)
void sub_140df1230(struct s_140e37d30_0 *a1, struct s_140df1230_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v11;
    uint64_t v2, v4, v6, v8, v9, v12;
    uint64_t local_48;
    uint128_t local_40;
    uint8_t local_30[16];
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_40 = 0;
    *(uint128_u *)local_30 = 0;
    local_20 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140e5ab70(a1, local_48, shadow_1, shadow_3, v9 != 0 ? v9 : (uint64_t)&local_40);
    *(uint64_u *)&local_30[8] = 0;
    v12 = *(uint64_u *)local_30;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
