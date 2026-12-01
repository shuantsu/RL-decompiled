/* sub_1406941d0 @ 0x1406941d0
 * 370 bytes, 3 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069420e (indirect)
 *   0x140694233 (indirect)
 *   0x14069425e (indirect)
 *   0x140694290 (indirect)
 *   0x1406942cf (indirect)
 *   0x140694306 (indirect)
 *   0x140694330 sub_14065bfd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1406941d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14065bfd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406941d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406941d0_1) == 48, "");

struct s_14065bfd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14065bfd0_1; /* likely: accessed elsewhere (types.h) */

// 0x1406941d0 sub_1406941d0 (370 bytes)
// likely: that there is no result (heuristic)
void sub_1406941d0(struct s_14065bfd0_0 *a1, struct s_1406941d0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v13, *v15;
    uint64_t v2, v3, v5, v7, v9, v12, v17;
    bool v10, v14;
    uint32_t v16;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_30 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_30) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_38 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v6 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    v10 = shadow_2 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v10;
    v11 = (void *)a2->f0x28_64;
    v12 = *(uint8_t *)v11;
    a2->f0x28_64 = (uint64_t)v11 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = shadow_1 != 0;
    v15 = v13 + 1;
    shadow_1 = v14;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 != 65) {
        v16 = v14;
    } else {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
        v16 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_14065bfd0(a1, local_30, local_38, shadow_3, shadow_2, v16);
    return;
}
