/* sub_1408e73b0 @ 0x1408e73b0
 * 212 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e73ee (indirect)
 *   0x1408e7425 (indirect)
 *   0x1408e744a sub_140996f50
 *   0x1408e745a sub_1409a1d60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408e73b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e73b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e73b0_1) == 48, "");

struct s_1408e73b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1276];
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[160];
    uint64_t f0x5a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e73b0_0) == 1448, "");

struct s_1408e73b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e73b0_32) == 528, "");

// 0x1408e73b0 sub_1408e73b0 (212 bytes)
// likely: that there is no result (heuristic)
void sub_1408e73b0(struct s_1408e73b0_0 *a1, struct s_1408e73b0_1 *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v8;
    bool v5;
    uint32_t v7, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = shadow_0 != 0;
    v6 = v4 + 1;
    shadow_0 = v5;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 != 65) {
        v7 = v5;
    } else {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
        v7 = shadow_0;
    }
    if (a1->f0x5a0_64 != 0) {
        if (v7 == 0) {
            sub_1409a1d60(a1, 0);
        }
    } else if (v7 != 0) {
        sub_140996f50(a1, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 520));
    }
    v9 = a1->f0x4fc_32;
    a1->f0x4fc_32 = ((v9 ^ v7) & 1) ^ v9;
    return;
}
