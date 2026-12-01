/* sub_1406913b0 @ 0x1406913b0
 * 498 bytes, 5 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406913f9 (indirect)
 *   0x140691419 (indirect)
 *   0x140691440 (indirect)
 *   0x14069147e (indirect)
 *   0x1406914a9 (indirect)
 *   0x1406914d3 (indirect)
 *   0x1406914fd (indirect)
 *   0x140691532 (indirect)
 *   0x140691583 sub_140896060
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406913b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140896060_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406913b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406913b0_1) == 48, "");

struct s_140896060_0; /* likely: accessed elsewhere (types.h) */

struct s_140b064c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1406913b0 sub_1406913b0 (498 bytes)
// likely: that there is no result (heuristic)
void sub_1406913b0(struct s_140896060_0 *a1, struct s_1406913b0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v9, *v11, *v13, *v15, *v17, *v19;
    uint64_t v2, v3, v5, v7, v10, v12, v14, v16, v21, v22, v25, v26;
    uint32_t v8, v20, v24;
    bool v18;
    struct s_140b064c0_1 *v23;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_70 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_70) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v8 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v8 & 2) != 0) {
        local_68 = 0;
        local_60 = 0;
    }
    local_78 = 0;
    *(uint32_u *)&g_1423b0d1c = v8 & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v11 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v15 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v17 = (void *)a2->f0x28_64;
    v18 = shadow_1 != 0;
    v19 = v17 + 1;
    shadow_1 = v18;
    a2->f0x28_64 = (uint64_t)v19;
    if (*(uint8_t *)v19 != 65) {
        v20 = v18;
    } else {
        v21 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v17 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v21, a2, 0) /* likely */;
        v20 = shadow_1;
    }
    v22 = local_68;
    v23 = (struct s_140b064c0_1 *)local_70;
    local_40 = local_60;
    local_30 = local_50;
    v24 = shadow_2;
    v25 = shadow_3;
    v26 = local_78;
    local_48 = v22;
    local_38 = local_58;
    *(uint64_u *)a3 = sub_140896060(a1, v23, &local_38, &local_48, v26, v25, v24, v20);
    return;
}
