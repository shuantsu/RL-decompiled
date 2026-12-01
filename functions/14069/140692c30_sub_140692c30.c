/* sub_140692c30 @ 0x140692c30
 * 468 bytes, 3 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140692c6f (indirect)
 *   0x140692c96 (indirect)
 *   0x140692cbd (indirect)
 *   0x140692ce4 (indirect)
 *   0x140692d0b (indirect)
 *   0x140692d32 (indirect)
 *   0x140692d59 (indirect)
 *   0x140692d7d (indirect)
 *   0x140692da8 (indirect)
 *   0x140692def sub_1409cc180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140692c30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140692c30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140692c30_1) == 48, "");

struct s_1409cc180_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc180_1; /* likely: accessed elsewhere (types.h) */

// 0x140692c30 sub_140692c30 (468 bytes)
// likely: that there is no result (heuristic)
void sub_140692c30(struct s_1409cc180_0 *a1, struct s_140692c30_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v20;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_20 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_20) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_28 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_2c = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_2c) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_30 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_30) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_34 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    v12 = (void *)a2->f0x28_64;
    local_38 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v14 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v16 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v18 = (void *)a2->f0x28_64;
    v19 = v18 + 1;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 == 65) {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v18 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
    }
    sub_1409cc180(a1, local_20, local_28, local_2c, local_30, local_34, local_38, shadow_3, shadow_1);
    return;
}
