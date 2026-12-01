/* sub_140dee120 @ 0x140dee120
 * 291 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dee169 (indirect)
 *   0x140dee194 (indirect)
 *   0x140dee1a5 sub_140e55ae0
 *   0x140dee1c1 sub_140e705f0
 *   0x140dee1e0 sub_140324820
 *   0x140dee1fc sub_140324820
 *   0x140dee230 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dee120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e55ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140dee120_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dee120_2) == 16, "");

struct s_140dee120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dee120_1) == 48, "");

struct s_140e55ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e55ae0_1; /* likely: accessed elsewhere (types.h) */

// 0x140dee120 sub_140dee120 (291 bytes)
// likely: that there is no result (heuristic)
void sub_140dee120(struct s_140e55ae0_0 *a1, struct s_140dee120_1 *a2, struct s_140dee120_2 *a3)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    uint64_t v5, v6, v7;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140e705f0(a1, &local_38, sub_140e55ae0(a1, &local_28, shadow_1) /* likely */, 0, 1);
    shadow_2 = 1;
    local_20 = 0;
    v5 = local_28;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_28 = 0;
    }
    if ((void *)a3 == &local_38) {
        v6 = local_38;
    } else {
        v7 = a3->f0x0_64;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
        }
        a3->f0x0_64 = local_38;
        local_38 = 0;
        a3->f0x8_32 = *(uint32_u *)local_30;
        a3->f0xc_32 = *(uint32_u *)&local_30[4];
        v6 = 0;
    }
    *(uint64_u *)local_30 = 0;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
