/* sub_140e84d70 @ 0x140e84d70
 * 272 bytes, 11 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e84db2 (indirect)
 *   0x140e84de4 (indirect)
 *   0x140e84e22 (indirect)
 *   0x140e84e65 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140e84d70(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e84d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84d70_1) == 48, "");

struct s_140e84d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84d70_32) == 100, "");

// 0x140e84d70 sub_140e84d70 (272 bytes)
// likely: the result (heuristic)
uint64_t sub_140e84d70(uint64_t a1, struct s_140e84d70_1 *a2, void *a3)
{
    void *v1, *v3, *v7, *v8, *v12;
    uint64_t v2, v4, v5, v6, v15;
    int32_t v9, v14;
    struct s_140e84d70_32 *v10;
    uint32_t v11, v13;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = v5 != 0 ? v5 : (uint64_t)&local_18;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = *(uint32_u *)(v6 + 8);
    if (v9 < 1) {
        v10 = NULL;
    } else {
        v11 = shadow_1;
        v12 = *(ptr_u *)v6;
        v13 = 0;
        for (;;) {
            v10 = *(ptr_u *)v12;
            if (v10 != NULL && v10->f0x60_32 == v11) break;
            v14 = v13 + 1;
            if (v14 >= v9) {
                v10 = NULL;
                break;
            }
            v12 = v12 + 8;
            v13 = v14;
        }
    }
    *(ptr_u *)a3 = v10;
    local_10 = 0;
    v15 = local_18;
    if (v15 != 0) {
        v10 = (struct s_140e84d70_32 *)sub_140324820(v15) /* likely */;
    }
    return (uint64_t)v10;
}
