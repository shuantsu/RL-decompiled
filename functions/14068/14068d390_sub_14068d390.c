/* sub_14068d390 @ 0x14068d390
 * 333 bytes, 3 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068d3ce (indirect)
 *   0x14068d400 (indirect)
 *   0x14068d445 (indirect)
 *   0x14068d471 (indirect)
 *   0x14068d4a8 (indirect)
 *   0x14068d4ca sub_140651800
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14068d390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14068d390_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068d390_1) == 48, "");

struct s_140651360_0; /* likely: accessed elsewhere (types.h) */

struct s_140852160_1; /* likely: accessed elsewhere (types.h) */

// 0x14068d390 sub_14068d390 (333 bytes)
// likely: that there is no result (heuristic)
void sub_14068d390(struct s_140651360_0 *a1, struct s_14068d390_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v9, *v11, *v13;
    uint64_t v2, v3, v5, v8, v10, v15;
    bool v6, v12;
    uint32_t v14;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_38 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_38) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_3 = 0;
    v6 = shadow_2 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v6;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = shadow_1 != 0;
    v13 = v11 + 1;
    shadow_1 = v12;
    a2->f0x28_64 = (uint64_t)v13;
    if (*(uint8_t *)v13 != 65) {
        v14 = v12;
    } else {
        v15 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v15, a2, 0) /* likely */;
        v14 = shadow_1;
    }
    *(uint64_u *)a3 = sub_140651800(a1, local_38, shadow_2, shadow_3, v14);
    return;
}
