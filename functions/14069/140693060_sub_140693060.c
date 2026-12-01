/* sub_140693060 @ 0x140693060
 * 586 bytes, 3 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069309c (indirect)
 *   0x1406930bc (indirect)
 *   0x1406930e3 (indirect)
 *   0x14069310a (indirect)
 *   0x14069312a (indirect)
 *   0x140693152 (indirect)
 *   0x140693179 (indirect)
 *   0x1406931a0 (indirect)
 *   0x1406931c7 (indirect)
 *   0x1406931ee (indirect)
 *   0x140693219 (indirect)
 *   0x140693292 sub_1409cf680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140693060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ccf90_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140693060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140693060_1) == 48, "");

struct s_1409cf680_0; /* likely: accessed elsewhere (types.h) */

// 0x140693060 sub_140693060 (586 bytes)
// likely: that there is no result (heuristic)
void sub_140693060(struct s_1409cf680_0 *a1, struct s_140693060_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v23;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v24;
    uint32_t v25, v26, v27, v28, v29, v30, v31;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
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
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_6c = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_6c) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_70 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_70) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v12 = (void *)a2->f0x28_64;
    local_60 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    v14 = (void *)a2->f0x28_64;
    local_74 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_74) /* likely */;
    v16 = (void *)a2->f0x28_64;
    local_78 = 0;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v18 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v20 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v21 = *(uint8_t *)v20;
    a2->f0x28_64 = (uint64_t)v20 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v22 = (void *)a2->f0x28_64;
    v23 = v22 + 1;
    a2->f0x28_64 = (uint64_t)v23;
    if (*(uint8_t *)v23 == 65) {
        v24 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v22 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v24, a2, 0) /* likely */;
    }
    v25 = local_50;
    v26 = shadow_3;
    v27 = local_6c;
    local_38 = local_58;
    local_28 = local_48;
    v28 = shadow_1;
    v29 = local_78;
    v30 = local_74;
    v31 = local_70;
    local_30 = v25;
    local_20 = local_40;
    sub_1409cf680(a1, &local_28, &local_38, v27, v31, local_68, local_60, v30, v29, v26, v28);
    return;
}
