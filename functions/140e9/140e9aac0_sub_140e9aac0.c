/* sub_140e9aac0 @ 0x140e9aac0
 * 403 bytes, 7 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e9ab17 (indirect)
 *   0x140e9ab45 (indirect)
 *   0x140e9ab6c (indirect)
 *   0x140e9abae (indirect)
 *   0x140e9abeb (indirect)
 *   0x140e9ac30 sub_140f01220
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e9aac0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e9aac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9aac0_0) == 296, "");

struct s_140e9aac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9aac0_1) == 48, "");

struct s_140f013a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e9aac0 sub_140e9aac0 (403 bytes)
// likely: that there is no result (heuristic)
void sub_140e9aac0(struct s_140e9aac0_0 *a1, struct s_140e9aac0_1 *a2, void *a3)
{
    uint32_t v1, v9, v16, v17;
    void *v2, *v5, *v7, *v10, *v12, *v13;
    uint64_t v3, v4, v6, v8, v11, v14, v15;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x124_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = (void *)a2->f0x28_64;
    shadow_1 = v1;
    v3 = a2->f0x20_64;
    v4 = *(uint8_t *)v2;
    a2->f0x28_64 = (uint64_t)v2 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v3, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    shadow_0 = 0xbf800000;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v9 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v9 & 2) != 0) {
        local_58 = 0;
        local_50 = 0;
    }
    *(uint32_u *)&g_1423b0d1c = v9 & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        local_68 = 0;
        local_60 = 0;
    }
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = local_68;
    v16 = shadow_0;
    v17 = shadow_1;
    local_40 = local_60;
    local_30 = local_50;
    local_48 = v15;
    local_38 = local_58;
    *(uint128_u *)a3 = *(uint128_u *)sub_140f01220(a1, local_28, v17, v16, &local_38, &local_48);
    return;
}
