/* sub_14068e140 @ 0x14068e140
 * 176 bytes, 13 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14068e16e (indirect)
 *   0x14068e184 (indirect)
 *   0x14068e195 sub_140312940
 *   0x14068e1ad sub_140324820
 *   0x14068e1e4 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c54ee4 g_141c54ee4 arg
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142511828 g_142511828 read 8
 * interface:
 *   signature: void sub_14068e140(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068e140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e140_2) == 16, "");

struct s_14068e140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e140_1) == 48, "");

// 0x14068e140 sub_14068e140 (176 bytes)
// likely: that there is no result (heuristic)
void sub_14068e140(uint64_t a1, struct s_14068e140_1 *a2, struct s_14068e140_2 *a3)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = *(ptr_u *)&g_142511828;
    if (v3 == NULL) {
        sub_140312940(&local_18, &g_141c54ee4);
    } else {
        VCALL(v3, 10)(v3, &local_18) /* likely */;
    }
    if ((void *)a3 == &local_18) {
        v4 = local_18;
    } else {
        v5 = a3->f0x0_64;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        a3->f0x0_64 = local_18;
        local_18 = 0;
        a3->f0x8_32 = *(uint32_u *)local_10;
        a3->f0xc_32 = *(uint32_u *)&local_10[4];
        v4 = 0;
    }
    *(uint64_u *)local_10 = 0;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
