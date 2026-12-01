/* sub_1403284a0 @ 0x1403284a0
 * 183 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403284e6 (indirect)
 *   0x140328511 (indirect)
 *   0x140328520 sub_14033ebb0
 *   0x14032852b sub_14030ad50
 *   0x140328536 sub_140303d60
 *   0x140328541 sub_14030ad50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403284a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14033ebb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140303d60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403284a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403284a0_1) == 48, "");

struct s_14033ebb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

// 0x1403284a0 sub_1403284a0 (183 bytes)
// likely: that there is no result (heuristic)
void sub_1403284a0(struct s_14033ebb0_0 *a1, struct s_1403284a0_1 *a2, struct s_140303d60_0 *a3)
{
    void *v1, *v3, *v4;
    uint8_t v2;
    struct s_140303d60_1 *v5;
    uint8_t local_28[32];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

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
    v5 = (struct s_140303d60_1 *)sub_14033ebb0(a1, local_28, shadow_1);
    sub_14030ad50(a3);
    sub_140303d60(a3, v5);
    sub_14030ad50(local_28);
    return;
}
