/* sub_14068f120 @ 0x14068f120
 * 344 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068f168 (indirect)
 *   0x14068f193 (indirect)
 *   0x14068f1c1 sub_140324c10
 *   0x14068f1f5 memcpy (import)
 *   0x14068f218 (indirect)
 *   0x14068f22e sub_140324820
 *   0x14068f247 sub_1403e4290
 *   0x14068f25d sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fbbc0 g_1424fbbc0 read 8
 * interface:
 *   signature: void sub_14068f120(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068f120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068f120_1) == 48, "");

// 0x14068f120 sub_14068f120 (344 bytes)
// likely: that there is no result (heuristic)
void sub_14068f120(uint64_t a1, struct s_14068f120_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2, v9, v10, v11;
    int32_t v6, v7;
    uint32_t v8;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(ptr_u *)&g_1424fb810;
    local_18 = 0;
    v6 = *(uint32_u *)local_20;
    *(uint32_u *)&local_10[4] = v6;
    *(uint32_u *)local_10 = v6;
    if (v6 < 1) {
        v7 = v6;
        v8 = v6;
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
        local_18 = v9;
        v7 = *(uint32_u *)local_10;
        v8 = *(uint32_u *)local_20;
    }
    if (v7 != 0) {
        memcpy(v9, v8 != 0 ? local_28 : (uint64_t)&g_141a682c0, (int64_t)v7 << 1) /* likely */;
    }
    VCALL(v5, 69)(v5, *(uint64_u *)&g_1424fbbc0, v5 + 2368, &local_18, 0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v10 = local_18;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint32_u *)a3 = (uint32_t)sub_1403e4290(*(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 0, 0);
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
