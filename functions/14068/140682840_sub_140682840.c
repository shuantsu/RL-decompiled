/* sub_140682840 @ 0x140682840
 * 632 bytes, 13 blocks, 155 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068288e (indirect)
 *   0x1406828aa (indirect)
 *   0x1406828f5 (indirect)
 *   0x140682911 (indirect)
 *   0x14068295c (indirect)
 *   0x140682978 (indirect)
 *   0x1406829bd (indirect)
 *   0x1406829d9 (indirect)
 *   0x140682a22 (indirect)
 *   0x140682a3e (indirect)
 *   0x140682a7f (indirect)
 *   0x140682a97 sub_140895f00
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140682840(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140682840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140682840_1) == 48, "");

// 0x140682840 sub_140682840 (632 bytes)
// likely: that there is no result (heuristic)
void sub_140682840(uint64_t a1, struct s_140682840_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v23;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v24;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_2 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    shadow_3 = 0;
    v10 = (void *)a2->f0x28_64;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v12 = *(ptr_u *)&g_1423b0dd8;
    if (v12 != NULL) {
        VCALL(v12, 52)(v12, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v13 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_48 = 0;
    v14 = (void *)a2->f0x28_64;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v16 = *(ptr_u *)&g_1423b0dd8;
    if (v16 != NULL) {
        VCALL(v16, 52)(v16, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v17 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_44 = 0;
    v18 = (void *)a2->f0x28_64;
    v19 = *(uint8_t *)v18;
    a2->f0x28_64 = (uint64_t)v18 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v19 << 3)))(a2->f0x20_64, a2, &local_44) /* likely */;
    v20 = *(ptr_u *)&g_1423b0dd8;
    if (v20 != NULL) {
        VCALL(v20, 52)(v20, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v21 = *(uint64_u *)&g_1423b0dd0;
    v22 = (void *)a2->f0x28_64;
    v23 = v22 + 1;
    a2->f0x28_64 = (uint64_t)v23;
    if (*(uint8_t *)v23 == 65) {
        v24 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v22 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v24, a2, 0) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_140895f00(a1, v5 != 0 ? v5 : (uint64_t)&shadow_1, v9 != 0 ? v9 : (uint64_t)&shadow_2, v13 != 0 ? v13 : (uint64_t)&shadow_3, v17 != 0 ? v17 : (uint64_t)&local_48, v21 != 0 ? v21 : (uint64_t)&local_44);
    return;
}
