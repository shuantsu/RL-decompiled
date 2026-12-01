/* sub_140dfb970 @ 0x140dfb970
 * 633 bytes, 3 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfb9ae (indirect)
 *   0x140dfb9d5 (indirect)
 *   0x140dfb9fc (indirect)
 *   0x140dfba23 (indirect)
 *   0x140dfba4a (indirect)
 *   0x140dfba71 (indirect)
 *   0x140dfba98 (indirect)
 *   0x140dfbabf (indirect)
 *   0x140dfbae6 (indirect)
 *   0x140dfbb0d (indirect)
 *   0x140dfbb34 (indirect)
 *   0x140dfbb5b (indirect)
 *   0x140dfbb82 (indirect)
 *   0x140dfbba9 (indirect)
 *   0x140dfbbd4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfb970(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfb970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfb970_1) == 48, "");

// 0x140dfb970 sub_140dfb970 (633 bytes)
// likely: that there is no result (heuristic)
void sub_140dfb970(uint64_t a1, struct s_140dfb970_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v30;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v31;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_18 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    local_48 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v9 = (void *)a2->f0x28_64;
    local_44 = 0;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_44) /* likely */;
    v11 = (void *)a2->f0x28_64;
    local_40 = 0;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v13 = (void *)a2->f0x28_64;
    local_3c = 0;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_3c) /* likely */;
    v15 = (void *)a2->f0x28_64;
    local_38 = 0;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v17 = (void *)a2->f0x28_64;
    local_34 = 0;
    v18 = *(uint8_t *)v17;
    a2->f0x28_64 = (uint64_t)v17 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v18 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    v19 = (void *)a2->f0x28_64;
    local_30 = 0;
    v20 = *(uint8_t *)v19;
    a2->f0x28_64 = (uint64_t)v19 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v20 << 3)))(a2->f0x20_64, a2, &local_30) /* likely */;
    v21 = (void *)a2->f0x28_64;
    local_2c = 0;
    v22 = *(uint8_t *)v21;
    a2->f0x28_64 = (uint64_t)v21 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v22 << 3)))(a2->f0x20_64, a2, &local_2c) /* likely */;
    v23 = (void *)a2->f0x28_64;
    local_28 = 0;
    v24 = *(uint8_t *)v23;
    a2->f0x28_64 = (uint64_t)v23 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v25 = (void *)a2->f0x28_64;
    local_24 = 0;
    v26 = *(uint8_t *)v25;
    a2->f0x28_64 = (uint64_t)v25 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v26 << 3)))(a2->f0x20_64, a2, &local_24) /* likely */;
    v27 = (void *)a2->f0x28_64;
    local_20 = 0;
    v28 = *(uint8_t *)v27;
    a2->f0x28_64 = (uint64_t)v27 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v28 << 3)))(a2->f0x20_64, a2, &local_20) /* likely */;
    v29 = (void *)a2->f0x28_64;
    v30 = v29 + 1;
    a2->f0x28_64 = (uint64_t)v30;
    if (*(uint8_t *)v30 == 65) {
        v31 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v29 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v31, a2, 0) /* likely */;
    }
    return;
}
