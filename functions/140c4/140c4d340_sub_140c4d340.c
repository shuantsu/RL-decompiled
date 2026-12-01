/* sub_140c4d340 @ 0x140c4d340
 * 258 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4d384 (indirect)
 *   0x140c4d3af (indirect)
 *   0x140c4d3da (indirect)
 *   0x140c4d3f1 sub_140cfce60
 *   0x140c4d3fd sub_140c6adf0
 *   0x140c4d412 sub_140324820
 *   0x140c4d427 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140c4d340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfce60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c6adf0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c4d340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4d340_1) == 48, "");

struct s_140cfce60_0; /* likely: accessed elsewhere (types.h) */

struct s_140c6adf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140c4d340 sub_140c4d340 (258 bytes)
// likely: that there is no result (heuristic)
void sub_140c4d340(struct s_140cfce60_0 *a1, struct s_140c4d340_1 *a2, struct s_140c6adf0_0 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_58 = 0;
    local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140c6adf0(a3, sub_140cfce60(a1, local_48, shadow_1, &local_58));
    local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_50 = 0;
    v8 = local_58;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
