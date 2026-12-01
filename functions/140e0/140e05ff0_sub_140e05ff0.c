/* sub_140e05ff0 @ 0x140e05ff0
 * 402 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e06038 (indirect)
 *   0x140e0607d (indirect)
 *   0x140e06099 (indirect)
 *   0x140e060da (indirect)
 *   0x140e0614a sub_140324820
 *   0x140e06176 sub_1402d3fe0
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512990 g_142512990 read 8
 *   0x1425129c8 g_1425129c8 addr|arg
 *   0x1425129d0 g_1425129d0 read 8
 *   0x1425129d8 g_1425129d8 read 8
 * interface:
 *   signature: i64@rax sub_140e05ff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e05ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e05ff0_1) == 48, "");

// 0x140e05ff0 sub_140e05ff0 (402 bytes)
// likely: the result (heuristic)
uint64_t sub_140e05ff0(uint64_t a1, struct s_140e05ff0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9, *v14, *v17;
    uint64_t v2, v3, v5, v7, v10, v12, v16, v18, v20;
    int32_t v11, v15;
    uint32_t v13, v19;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = *(uint64_u *)(v3 != 0 ? v3 : (uint64_t)&shadow_1);
    v11 = *(uint64_u *)&g_1425129d8;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_1425129d0;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)&g_1425129c8 : 0) | v12) + ((((int64_t)v11 - 1) & (int32_t)v10) << 2));
        v14 = *(ptr_u *)&g_142512990;
        v15 = v13;
        while (v15 != -1) {
            v16 = ((int64_t)v15 << 5) + (uint64_t)v14;
            if (*(uint64_u *)v16 != v10) goto continue_140e0612e;
            v17 = (void *)(v16 == 0 ? 0 : v16 + 8);
            if (v17 == NULL) break;
            sub_1402d3fe0(v7 != 0 ? v7 : (uint64_t)&local_28, v17);
            v18 = 1;
            goto L_b10;
        continue_140e0612e:
            v19 = *(uint32_u *)(v16 + 24);
            v15 = v19;
        }
    }
    v18 = 0;
L_b10:
    *(uint32_u *)a3 = v18;
    local_20 = 0;
    v20 = local_28;
    if (v20 != 0) {
        v18 = sub_140324820(v20) /* likely */;
    }
    return v18;
}
