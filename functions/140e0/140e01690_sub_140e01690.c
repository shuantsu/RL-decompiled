/* sub_140e01690 @ 0x140e01690
 * 389 bytes, 9 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e016d8 (indirect)
 *   0x140e016ff (indirect)
 *   0x140e01739 (indirect)
 *   0x140e01773 (indirect)
 *   0x140e017ae (indirect)
 *   0x140e017f8 sub_140e1cf20
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e01690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e1cf20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e01690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e01690_1) == 48, "");

struct s_140e1cf20_0; /* likely: accessed elsewhere (types.h) */

struct s_140e1cf20_1; /* likely: accessed elsewhere (types.h) */

// 0x140e01690 sub_140e01690 (389 bytes)
// likely: that there is no result (heuristic)
void sub_140e01690(struct s_140e1cf20_0 *a1, struct s_140e01690_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v12, *v13;
    uint64_t v2, v3, v5, v8, v11, v14, v15, v18, v20;
    uint32_t v6, v9, v17, v19;
    struct s_140e1cf20_1 *v16;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 2) != 0) {
        local_58 = 0;
        local_50 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v9 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v9 & 2) != 0) {
        local_68 = 0;
        local_60 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v9 & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_78 = 0;
        local_70 = 0;
    }
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = local_78;
    v16 = (struct s_140e1cf20_1 *)shadow_1;
    local_40 = local_70;
    v17 = local_60;
    local_48 = v15;
    v18 = local_68;
    local_30 = v17;
    v19 = local_50;
    local_38 = v18;
    v20 = local_58;
    local_20 = v19;
    local_28 = v20;
    sub_140e1cf20(a1, v16, &local_28, &local_38, &local_48);
    return;
}
