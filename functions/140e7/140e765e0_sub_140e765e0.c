/* sub_140e765e0 @ 0x140e765e0
 * 362 bytes, 3 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e76622 (indirect)
 *   0x140e76648 (indirect)
 *   0x140e76674 (indirect)
 *   0x140e7669c (indirect)
 *   0x140e766db (indirect)
 *   0x140e76706 (indirect)
 *   0x140e76730 sub_140f43710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e765e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d51f0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140e765e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e765e0_1) == 48, "");

struct s_1408d51f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f43710_2; /* likely: accessed elsewhere (types.h) */

struct s_140f43710_1; /* likely: accessed elsewhere (types.h) */

// 0x140e765e0 sub_140e765e0 (362 bytes)
// likely: that there is no result (heuristic)
void sub_140e765e0(struct s_1408d51f0_0 *a1, struct s_140e765e0_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v11, *v13, *v14;
    uint64_t v2, v3, v5, v7, v9, v10, v12, v15;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_50 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_50) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_58 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, local_48) /* likely */;
    v10 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = 0;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
    }
    sub_140f43710(a1, local_50, local_58, shadow_1, v10 != 0 ? v10 : (uint64_t)local_48, shadow_3);
    return;
}
