/* sub_140693a20 @ 0x140693a20
 * 560 bytes, 11 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140693a64 (indirect)
 *   0x140693a94 (indirect)
 *   0x140693ab0 (indirect)
 *   0x140693af9 (indirect)
 *   0x140693b15 (indirect)
 *   0x140693b5b (indirect)
 *   0x140693b77 (indirect)
 *   0x140693bba (indirect)
 *   0x140693bd6 (indirect)
 *   0x140693c17 (indirect)
 *   0x140693c31 sub_140663270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140693a20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140693a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140693a20_1) == 48, "");

// 0x140693a20 sub_140693a20 (560 bytes)
// likely: that there is no result (heuristic)
void sub_140693a20(uint64_t a1, struct s_140693a20_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v21;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v22;
    uint8_t local_38;
    uint8_t local_37;
    uint8_t local_36;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_36 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_36) /* likely */;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_38 = 0;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v14 = *(ptr_u *)&g_1423b0dd8;
    if (v14 != NULL) {
        VCALL(v14, 52)(v14, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v15 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_37 = 0;
    v16 = (void *)a2->f0x28_64;
    v17 = *(uint8_t *)v16;
    a2->f0x28_64 = (uint64_t)v16 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v17 << 3)))(a2->f0x20_64, a2, &local_37) /* likely */;
    v18 = *(ptr_u *)&g_1423b0dd8;
    if (v18 != NULL) {
        VCALL(v18, 52)(v18, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v19 = *(uint64_u *)&g_1423b0dd0;
    v20 = (void *)a2->f0x28_64;
    v21 = v20 + 1;
    a2->f0x28_64 = (uint64_t)v21;
    if (*(uint8_t *)v21 == 65) {
        v22 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v20 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v22, a2, 0) /* likely */;
    }
    sub_140663270(a1, local_36, v7 != 0 ? v7 : (uint64_t)&shadow_1, v11 != 0 ? v11 : (uint64_t)&shadow_3, v15 != 0 ? v15 : (uint64_t)&local_38, v19 != 0 ? v19 : (uint64_t)&local_37);
    return;
}
