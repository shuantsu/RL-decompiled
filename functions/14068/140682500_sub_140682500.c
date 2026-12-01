/* sub_140682500 @ 0x140682500
 * 466 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068255f (indirect)
 *   0x1406825b2 (indirect)
 *   0x1406825ce (indirect)
 *   0x14068260f (indirect)
 *   0x140682649 (indirect)
 *   0x140682658 sub_14087eda0
 *   0x140682664 sub_1402d35a0
 *   0x14068266d sub_1402d35a0
 *   0x14068267f sub_140324820
 *   0x140682695 sub_140324820
 *   0x1406826ab sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140682500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14087eda0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140682500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682500_1) == 48, "");

struct s_14087eda0_0; /* likely: accessed elsewhere (types.h) */

// 0x140682500 sub_140682500 (466 bytes)
// likely: that there is no result (heuristic)
void sub_140682500(struct s_14087eda0_0 *a1, struct s_140682500_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12;
    uint64_t v2, v3, v5, v7, v9, v13, v14, v15, v16;
    bool v10;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_88 = 0;
    local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint128_u *)local_78 = 0;
    *(uint128_u *)local_68 = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_78) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = shadow_1 != 0;
    shadow_1 = v10;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 != 65) {
        v13 = v10;
    } else {
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v10) /* likely */;
        v13 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_14087eda0(a1, v3 != 0 ? v3 : (uint64_t)&local_88, v7 != 0 ? v7 : (uint64_t)local_78, v13);
    sub_1402d35a0(&local_48[8]);
    sub_1402d35a0(&local_58[8]);
    *(uint64_u *)local_58 = 0;
    v14 = *(uint64_u *)&local_68[8];
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        *(uint64_u *)&local_68[8] = 0;
    }
    *(uint64_u *)&local_78[8] = 0;
    v15 = *(uint64_u *)local_78;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        *(uint64_u *)local_78 = 0;
    }
    local_80 = 0;
    v16 = local_88;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
