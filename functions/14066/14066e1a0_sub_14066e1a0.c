/* sub_14066e1a0 @ 0x14066e1a0
 * 382 bytes, 7 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066e1e1 (indirect)
 *   0x14066e20d (indirect)
 *   0x14066e23f (indirect)
 *   0x14066e27a (indirect)
 *   0x14066e2c3 (indirect)
 *   0x14066e2f3 sub_14086cc50
 *   0x14066e308 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066e1a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14086cc50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14066e1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066e1a0_1) == 48, "");

struct s_14086cc50_0; /* likely: accessed elsewhere (types.h) */

// 0x14066e1a0 sub_14066e1a0 (382 bytes)
// likely: that there is no result (heuristic)
void sub_14066e1a0(struct s_14086cc50_0 *a1, struct s_14066e1a0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v11;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint128_t local_28;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    if ((*(uint8_t *)&g_1423b0d1c & 2) != 0) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0;
        *(uint128_u *)local_38 = *(uint128_u *)local_38;
    }
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = *(uint128_u *)local_38;
    local_58 = (uint64_t)&local_28;
    sub_14086cc50(a1, &local_48, shadow_1, shadow_3);
    local_40 = 0;
    v11 = local_48;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
