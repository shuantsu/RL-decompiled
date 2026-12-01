/* sub_1408e6650 @ 0x1408e6650
 * 329 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e668e (indirect)
 *   0x1408e66ba (indirect)
 *   0x1408e66d6 (indirect)
 *   0x1408e6716 (indirect)
 *   0x1408e6741 (indirect)
 *   0x1408e6779 sub_1408d96a0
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
 *   signature: void sub_1408e6650(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d96a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408e6650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6650_1) == 48, "");

struct s_1408d96a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d96a0_3; /* likely: accessed elsewhere (types.h) */

// 0x1408e6650 sub_1408e6650 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1408e6650(struct s_1408d96a0_0 *a1, struct s_1408e6650_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v10, *v11;
    uint64_t v2, v3, v5, v9, v12;
    struct s_1408d96a0_3 *v8;
    uint32_t v13, v14;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_48) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, local_28) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(ptr_u *)&g_1423b0dd0;
    shadow_1 = 0xbf800000;
    v9 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        v12 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v12, a2, 0) /* likely */;
    }
    v13 = local_40;
    local_38 = local_48;
    v14 = shadow_1;
    local_30 = v13;
    *(uint64_u *)a3 = *(uint64_u *)sub_1408d96a0(a1, shadow_2, &local_38, v8, v14);
    return;
}
