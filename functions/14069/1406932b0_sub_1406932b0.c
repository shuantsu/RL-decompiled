/* sub_1406932b0 @ 0x1406932b0
 * 675 bytes, 3 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406932ec (indirect)
 *   0x14069330c (indirect)
 *   0x140693333 (indirect)
 *   0x14069335a (indirect)
 *   0x140693381 (indirect)
 *   0x1406933a1 (indirect)
 *   0x1406933c1 (indirect)
 *   0x1406933e9 (indirect)
 *   0x140693410 (indirect)
 *   0x140693437 (indirect)
 *   0x14069345e (indirect)
 *   0x140693485 (indirect)
 *   0x1406934b0 (indirect)
 *   0x14069353b sub_1409cf0f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406932b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1406932b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406932b0_1) == 48, "");

struct s_1409cf0f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406932b0 sub_1406932b0 (675 bytes)
// likely: that there is no result (heuristic)
void sub_1406932b0(struct s_1409cf0f0_0 *a1, struct s_1406932b0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v27;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v28, v32;
    uint32_t v29, v30, v31, v33, v34, v35, v36, v37, v38;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_50) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_78 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_7c = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_7c) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_80 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_80) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_70) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_74) /* likely */;
    v16 = (void *)a2->f0x28_64;
    local_68 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v18 = (void *)a2->f0x28_64;
    local_84 = 0;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &local_84) /* likely */;
    v20 = (void *)a2->f0x28_64;
    local_88 = 0;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v22 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v23 = *(uint8_t *)v22;
    a2->f0x28_64 = (uint64_t)v22 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v23 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v24 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v25 = *(uint8_t *)v24;
    a2->f0x28_64 = (uint64_t)v24 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v26 = (void *)a2->f0x28_64;
    v27 = v26 + 1;
    a2->f0x28_64 = (uint64_t)v27;
    if (*(uint8_t *)v27 == 65) {
        v28 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v26 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v28, a2, 0) /* likely */;
    }
    v29 = local_58;
    v30 = shadow_3;
    v31 = local_78;
    local_38 = local_60;
    v32 = local_50;
    local_30 = v29;
    v33 = local_48;
    local_28 = v32;
    v34 = shadow_1;
    v35 = local_88;
    v36 = local_84;
    v37 = local_80;
    v38 = local_7c;
    local_20 = v33;
    sub_1409cf0f0(a1, &local_28, &local_38, v31, v38, v37, local_70, local_74, local_68, v36, v35, v30, v34);
    return;
}
