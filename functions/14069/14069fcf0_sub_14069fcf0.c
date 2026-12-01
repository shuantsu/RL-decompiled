/* sub_14069fcf0 @ 0x14069fcf0
 * 268 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069fd33 (indirect)
 *   0x14069fd5b (indirect)
 *   0x14069fd96 (indirect)
 *   0x14069fdd4 (indirect)
 *   0x14069fde4 sub_140b06f20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069fcf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b06f20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14069fcf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069fcf0_1) == 48, "");

struct s_140b06f20_0; /* likely: accessed elsewhere (types.h) */

// 0x14069fcf0 sub_14069fcf0 (268 bytes)
// likely: that there is no result (heuristic)
void sub_14069fcf0(struct s_140b06f20_0 *a1, struct s_14069fcf0_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v11;
    uint64_t v2, v3, v5, v6, v8, v9, v12;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_1 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v6 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
    }
    sub_140b06f20(a1, shadow_1, v6 != 0 ? v6 : (uint64_t)local_38, v9 != 0 ? v9 : (uint64_t)local_28);
    return;
}
