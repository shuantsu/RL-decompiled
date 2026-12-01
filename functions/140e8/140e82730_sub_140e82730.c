/* sub_140e82730 @ 0x140e82730
 * 379 bytes, 16 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e82782 (indirect)
 *   0x140e8279e (indirect)
 *   0x140e827df (indirect)
 *   0x140e82818 qsort (import)
 *   0x140e82854 sub_140324820
 *   0x140e8286d sub_140324820
 *   0x140e82890 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142517638 g_142517638 read|write|addr|stored 8
 * interface:
 *   signature: i64@rax sub_140e82730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e82730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82730_1) == 48, "");

// 0x140e82730 sub_140e82730 (379 bytes)
// likely: the result (heuristic)
uint64_t sub_140e82730(uint64_t a1, struct s_140e82730_1 *a2)
{
    void *v1, *v3, *v6, *v7, *v14, *v16;
    uint64_t v2, v4, v5, v8, v9, v11, v12, v13, v15, v17, v18;
    int32_t v10;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_28;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_18 = (uint64_t)&g_142517638;
    v8 = *(uint64_u *)&g_142517638;
    local_10 = v8;
    *(uint64_u *)&g_142517638 = a1;
    if (a1 == 0) {
        v9 = (uint64_t)&g_142517638;
    } else {
        v9 = qsort(*(uint64_u *)v5, *(uint32_u *)(v5 + 8), 88, sub_140edc5d0) /* likely */;
    }
    *(uint64_u *)&g_142517638 = v8;
    v10 = *(uint32_u *)local_20;
    if (v10 >= 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = v11 + local_28;
            *(uint64_u *)(v13 + 80) = 0;
            v14 = (void *)(v13 + 72);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                v9 = sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            *(uint64_u *)(v13 + 56) = 0;
            v16 = (void *)(v13 + 48);
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                v9 = sub_140324820(v17) /* likely */;
                *(uint64_u *)v16 = 0;
            }
            v11 = v11 + 88;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        v9 = sub_140324820(v18) /* likely */;
    }
    return v9;
}
