/* sub_140e8b900 @ 0x140e8b900
 * 366 bytes, 7 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8b946 (indirect)
 *   0x140e8b971 (indirect)
 *   0x140e8b98d (indirect)
 *   0x140e8b9e9 (indirect)
 *   0x140e8ba27 (indirect)
 *   0x140e8ba3b sub_140f60670
 *   0x140e8ba50 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8b900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f60670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e8b900_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8b900_1) == 48, "");

struct s_140f60670_0; /* likely: accessed elsewhere (types.h) */

// 0x140e8b900 sub_140e8b900 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140e8b900(struct s_140f60670_0 *a1, struct s_140e8b900_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v10, *v11;
    uint64_t v2, v4, v6, v8, v9, v12;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_68 = 0;
    local_58 = 0;
    *(uint128_u *)local_48 = 0;
    *(uint128_u *)local_38 = 0;
    local_28 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140f60670(a1, shadow_1, v6 != 0 ? v6 : (uint64_t)local_78, v9 != 0 ? v9 : (uint64_t)&local_68);
    *(uint64_u *)local_38 = 0;
    v12 = *(uint64_u *)&local_48[8];
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
