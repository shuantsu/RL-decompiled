/* sub_14067c780 @ 0x14067c780
 * 332 bytes, 5 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14067c7c1 (indirect)
 *   0x14067c7e9 (indirect)
 *   0x14067c836 (indirect)
 *   0x14067c872 (indirect)
 *   0x14067c8ae sub_14078f9f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14067c780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14067c780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067c780_1) == 48, "");

struct s_14078f9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14067c780 sub_14067c780 (332 bytes)
// likely: that there is no result (heuristic)
void sub_14067c780(struct s_14078f9f0_0 *a1, struct s_14067c780_1 *a2, void *a3)
{
    void *v1, *v4, *v7, *v9, *v11;
    uint64_t v2, v3, v5, v8, v12, v13, v15;
    uint32_t v6, v14, v16;
    bool v10;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_38) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v6 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v6 & 2) != 0) {
        local_48 = 0;
        local_40 = 0;
    }
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = v6 & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = shadow_1 != 0;
    v11 = v9 + 1;
    shadow_1 = v10;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 != 65) {
        v12 = v10;
    } else {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0, v10) /* likely */;
        v12 = shadow_1;
    }
    v14 = local_40;
    local_28 = local_48;
    v15 = local_38;
    local_20 = v14;
    v16 = local_30;
    local_18 = v15;
    local_10 = v16;
    *(uint32_u *)a3 = (uint32_t)sub_14078f9f0(a1, &local_18, &local_28, v12);
    return;
}
