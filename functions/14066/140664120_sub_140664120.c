/* sub_140664120 @ 0x140664120
 * 496 bytes, 9 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140664164 (indirect)
 *   0x14066418c (indirect)
 *   0x1406641b0 (indirect)
 *   0x1406641d4 (indirect)
 *   0x1406641ff (indirect)
 *   0x14066421b (indirect)
 *   0x14066425f (indirect)
 *   0x14066427b (indirect)
 *   0x1406642bb (indirect)
 *   0x1406642e8 (indirect)
 *   0x1406642fb sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140664120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140664120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140664120_1) == 48, "");

// 0x140664120 sub_140664120 (496 bytes)
// likely: that there is no result (heuristic)
void sub_140664120(void *a1, struct s_140664120_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v18;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v19;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_48 = 0;
    local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    shadow_0 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    shadow_2 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    local_58 = 0;
    local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v15 = *(ptr_u *)&g_1423b0dd8;
    if (v15 != NULL) {
        VCALL(v15, 52)(v15, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v16 = *(uint64_u *)&g_1423b0dd0;
    v17 = (void *)a2->f0x28_64;
    v18 = v17 + 1;
    a2->f0x28_64 = (uint64_t)v18;
    if (*(uint8_t *)v18 == 65) {
        a2->f0x28_64 = (uint64_t)v17 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)VCALL(a1, 226)(a1, shadow_3, &local_48, shadow_1, shadow_0, v12 != 0 ? v12 : (uint64_t)&shadow_2, v16 != 0 ? v16 : (uint64_t)&local_58) /* likely */;
    local_50 = 0;
    v19 = local_58;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    return;
}
