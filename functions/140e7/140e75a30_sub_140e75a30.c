/* sub_140e75a30 @ 0x140e75a30
 * 405 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e75a85 (indirect)
 *   0x140e75ac3 (indirect)
 *   0x140e75af7 sub_1402d7bd0
 *   0x140e75b14 sub_140324c10
 *   0x140e75b2d memset (import)
 *   0x140e75b76 sub_140324820
 *   0x140e75b91 sub_140324820
 *   0x140e75ba6 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e75a30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e75a30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75a30_2) == 16, "");

struct s_140e75a30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75a30_1) == 48, "");

// 0x140e75a30 sub_140e75a30 (405 bytes)
// likely: that there is no result (heuristic)
void sub_140e75a30(uint64_t a1, struct s_140e75a30_1 *a2, struct s_140e75a30_2 *a3)
{
    void *v1, *v5, *v6, *v15;
    uint64_t v2, v3, v4, v7, v9, v10, v16, v17;
    int32_t v8, v12, v13;
    uint32_t v11;
    int64_t v14;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_38;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = 0;
    local_1c = 0;
    shadow_1 = 1;
    v7 = v4 + 8;
    v8 = *(uint32_u *)v7;
    local_20 = v8;
    if (v8 < 1) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v8, 0, 16);
        local_1c = v12;
        if (v12 < 1) {
            v9 = 0;
            v10 = 0;
            v11 = v12;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v12 << 4), 8) /* likely */;
            local_28 = v9;
            v10 = v9;
            v11 = v12;
        }
    }
    memset(v9, 0, (int64_t)v8 << 4) /* likely */;
    v13 = *(uint32_u *)v7 - 1;
    if (v13 >= 0) {
        v14 = v13;
        v15 = (void *)(((int64_t)v13 << 4) + 8 + v10);
        do {
            *(uint64_u *)v15 = *(uint64_u *)(*(uint64_u *)v4 + (v14 << 3));
            v14 = v14 - 1;
            v15 = v15 - 16;
        } while (v14 > -1);
    }
    if ((void *)a3 != &local_28) {
        v16 = a3->f0x0_64;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a3->f0x0_64 = v10;
        a3->f0x8_32 = v8;
        a3->f0xc_32 = v11;
        v10 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
