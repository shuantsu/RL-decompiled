/* sub_140dff5f0 @ 0x140dff5f0
 * 326 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dff634 (indirect)
 *   0x140dff666 (indirect)
 *   0x140dff682 (indirect)
 *   0x140dff6c3 (indirect)
 *   0x140dff6dc sub_1402d7bd0
 *   0x140dff6fd sub_140324c10
 *   0x140dff71b sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dff5f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dff5f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dff5f0_1) == 48, "");

// 0x140dff5f0 sub_140dff5f0 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140dff5f0(uint64_t a1, struct s_140dff5f0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9;
    uint64_t v2, v4, v6, v7, v10, v13, v15, v16, v17;
    int32_t v11, v12, v14;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_18;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = v7 + 8;
    v11 = *(uint32_u *)v10;
    v12 = v11 + 1;
    *(uint32_u *)v10 = v12;
    v13 = v7 + 12;
    v14 = *(uint32_u *)v13;
    if (v12 > v14) {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v14, 8);
        *(uint32_u *)v13 = v15;
        v16 = *(uint64_u *)v7;
        if (v16 != 0 || (int32_t)v15 >= 1) {
            *(uint64_u *)v7 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(*(uint64_u *)v7 + ((int64_t)v11 << 3)) = a1;
    local_10 = 0;
    v17 = local_18;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
