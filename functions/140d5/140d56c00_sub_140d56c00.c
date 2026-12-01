/* sub_140d56c00 @ 0x140d56c00
 * 408 bytes, 10 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d56c3f (indirect)
 *   0x140d56c66 (indirect)
 *   0x140d56c95 (indirect)
 *   0x140d56cd6 (indirect)
 *   0x140d56d13 (indirect)
 *   0x140d56d28 sub_140d7e090
 *   0x140d56d4b sub_140b5e370
 *   0x140d56d68 sub_140324820
 *   0x140d56d7e sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d56c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d661d0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140d56c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d56c00_1) == 48, "");

struct s_140d7e090_0; /* likely: accessed elsewhere (types.h) */

// 0x140d56c00 sub_140d56c00 (408 bytes)
// likely: that there is no result (heuristic)
void sub_140d56c00(struct s_140d7e090_0 *a1, struct s_140d56c00_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v11, *v12;
    uint64_t v2, v4, v6, v7, v9, v10, v14, v15, v16, v17;
    int32_t v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v7 = *(uint64_u *)&g_1423b0dd0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v10 = *(uint64_u *)&g_1423b0dd0;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140d7e090(a1, shadow_1, shadow_3, v7 != 0 ? v7 : (uint64_t)&local_38, v10 != 0 ? v10 : (uint64_t)&local_48);
    v13 = *(uint32_u *)local_40;
    if (v13 >= 1) {
        v14 = 0;
        v15 = (uint32_t)v13;
        do {
            sub_140b5e370(local_48 + 8 + v14);
            v14 = v14 + 32;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v17 = local_38;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
