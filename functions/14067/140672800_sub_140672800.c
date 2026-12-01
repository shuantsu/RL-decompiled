/* sub_140672800 @ 0x140672800
 * 395 bytes, 9 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140672842 (indirect)
 *   0x14067285e (indirect)
 *   0x1406728a0 (indirect)
 *   0x1406728bc (indirect)
 *   0x1406728fe (indirect)
 *   0x14067291a (indirect)
 *   0x14067295b (indirect)
 *   0x140672969 sub_140b62210
 *   0x140672974 sub_140b5e370
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140672800(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140672800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672800_1) == 48, "");

// 0x140672800 sub_140672800 (395 bytes)
// likely: that there is no result (heuristic)
void sub_140672800(uint64_t a1, struct s_140672800_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v14;
    uint64_t v2, v4, v6, v8, v10, v12;
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    shadow_3 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140b62210(a1, v4 != 0 ? v4 : (uint64_t)local_38, v8 != 0 ? v8 : (uint64_t)&shadow_1, v12 != 0 ? v12 : (uint64_t)&shadow_3);
    sub_140b5e370(local_38);
    return;
}
