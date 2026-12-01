/* sub_140e7a180 @ 0x140e7a180
 * 369 bytes, 5 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7a1c5 (indirect)
 *   0x140e7a1e9 (indirect)
 *   0x140e7a211 (indirect)
 *   0x140e7a235 (indirect)
 *   0x140e7a26d (indirect)
 *   0x140e7a2a5 (indirect)
 *   0x140e7a2c3 sub_140f3d400
 *   0x140e7a2d7 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e7a180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f3d400_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e7a180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7a180_1) == 48, "");

struct s_140f3d400_0; /* likely: accessed elsewhere (types.h) */

// 0x140e7a180 sub_140e7a180 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140e7a180(struct s_140f3d400_0 *a1, struct s_140e7a180_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v13;
    uint64_t v2, v4, v6, v8, v10, v15;
    bool v11;
    uint32_t v14;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    local_48 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_40 = 0;
    local_38 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    shadow_2 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_2 = shadow_2 != 0;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = shadow_1 != 0;
    shadow_1 = v11;
    v12 = (void *)a2->f0x28_64;
    v13 = v12 + 1;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v11;
    } else {
        a2->f0x28_64 = (uint64_t)v12 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v14 = shadow_1;
    }
    *(uint8_t *)a3 = (uint8_t)sub_140f3d400(a1, shadow_3, local_48, &local_40, shadow_2, v14);
    local_38 = 0;
    v15 = local_40;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
