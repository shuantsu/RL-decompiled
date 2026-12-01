/* sub_14066ec90 @ 0x14066ec90
 * 448 bytes, 3 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14066eccd (indirect)
 *   0x14066ecf3 (indirect)
 *   0x14066ed19 (indirect)
 *   0x14066ed44 (indirect)
 *   0x14066ed6a (indirect)
 *   0x14066ed90 (indirect)
 *   0x14066edbb (indirect)
 *   0x14066edf8 (indirect)
 *   0x14066ee3a sub_140999bc0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14066ec90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140993f10_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14066ec90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066ec90_1) == 48, "");

struct s_140999bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140999bc0_3; /* likely: accessed elsewhere (types.h) */

// 0x14066ec90 sub_14066ec90 (448 bytes)
// likely: that there is no result (heuristic)
void sub_14066ec90(struct s_140999bc0_0 *a1, struct s_14066ec90_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v15, v20;
    bool v17;
    uint32_t v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_28 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_30 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_30) /* likely */;
    v6 = (void *)a2->f0x28_64;
    local_38 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v8 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v10 = (void *)a2->f0x28_64;
    local_40 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    v12 = (void *)a2->f0x28_64;
    local_48 = 0;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v14 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v15 = *(uint8_t *)v14;
    a2->f0x28_64 = (uint64_t)v14 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v16 = (void *)a2->f0x28_64;
    v17 = shadow_1 != 0;
    v18 = v16 + 1;
    shadow_1 = v17;
    a2->f0x28_64 = (uint64_t)v18;
    if (*(uint8_t *)v18 != 65) {
        v19 = v17;
    } else {
        v20 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v16 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v20, a2, 0) /* likely */;
        v19 = shadow_1;
    }
    sub_140999bc0(a1, local_28, local_30, local_38, shadow_3, local_40, local_48, v19);
    return;
}
