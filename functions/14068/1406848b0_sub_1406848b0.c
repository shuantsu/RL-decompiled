/* sub_1406848b0 @ 0x1406848b0
 * 412 bytes, 5 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140684900 (indirect)
 *   0x14068491c (indirect)
 *   0x140684953 (indirect)
 *   0x140684974 (indirect)
 *   0x1406849a6 (indirect)
 *   0x1406849e3 (indirect)
 *   0x140684a28 sub_140817770
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406848b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406848b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406848b0_1) == 48, "");

struct s_140817770_0; /* likely: accessed elsewhere (types.h) */

// 0x1406848b0 sub_1406848b0 (412 bytes)
// likely: that there is no result (heuristic)
void sub_1406848b0(struct s_140817770_0 *a1, struct s_1406848b0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14;
    uint64_t v2, v3, v5, v7, v9, v11, v16, v18, v20;
    bool v13;
    uint32_t v15, v17, v19;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, local_28) /* likely */;
    v4 = *(ptr_u *)&g_1423b0dd8;
    if (v4 != NULL) {
        VCALL(v4, 52)(v4, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = shadow_1 != 0;
    v14 = v12 + 1;
    shadow_1 = v13;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 != 65) {
        v15 = v13;
    } else {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
        v15 = shadow_1;
    }
    v17 = local_60;
    local_48 = local_68;
    v18 = local_58;
    local_40 = v17;
    v19 = local_50;
    local_38 = v18;
    local_30 = v19;
    sub_140817770(a1, v5 != 0 ? v5 : (uint64_t)local_28, &local_38, &local_48, v15, /*out rax*/ &v20);
    *(uint32_u *)a3 = v20;
    return;
}
