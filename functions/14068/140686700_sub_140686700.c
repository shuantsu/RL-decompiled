/* sub_140686700 @ 0x140686700
 * 454 bytes, 3 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068673e (indirect)
 *   0x140686763 (indirect)
 *   0x14068678f (indirect)
 *   0x1406867c1 (indirect)
 *   0x1406867f3 (indirect)
 *   0x14068683c (indirect)
 *   0x140686879 (indirect)
 *   0x1406868b4 sub_1405f9820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140686700(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405dd280_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_140686700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686700_1) == 48, "");

struct s_1405f9820_0; /* likely: accessed elsewhere (types.h) */

// 0x140686700 sub_140686700 (454 bytes)
// likely: that there is no result (heuristic)
void sub_140686700(struct s_1405f9820_0 *a1, struct s_140686700_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v13, *v15, *v17;
    uint64_t v2, v3, v5, v7, v9, v11, v14, v19;
    uint32_t v12, v18;
    bool v16;
    uint32_t local_38;
    uint32_t local_34;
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
    local_34 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_34) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    local_38 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v10 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v12 = shadow_2;
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_2 = v12 != 0;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v15 = (void *)a2->f0x28_64;
    v16 = shadow_1 != 0;
    v17 = v15 + 1;
    shadow_1 = v16;
    a2->f0x28_64 = (uint64_t)v17;
    if (*(uint8_t *)v17 != 65) {
        v18 = v16;
    } else {
        v19 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v19, a2, 0) /* likely */;
        v18 = shadow_1;
    }
    *(uint32_u *)a3 = (uint32_t)sub_1405f9820(a1, local_30, local_34, local_38, shadow_3, shadow_2, v18);
    return;
}
