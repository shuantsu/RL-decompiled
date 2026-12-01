/* sub_1412383f0 @ 0x1412383f0
 * 90 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412383fa __chkstk
 *   0x141238440 sub_141238450
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239dd70 g_14239dd70 addr
 * interface:
 *   signature: void sub_1412383f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1412383f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412383f0_3) == 48, "");

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1412383f0 sub_1412383f0 (90 bytes)
// likely: that there is no result (heuristic)
void sub_1412383f0(struct s_1411e2570_0 *a1, uint64_t a2, uint64_t a3, struct s_1412383f0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = a5;
    v2 = (void *)(v1 != 0 ? v1 : (uint64_t)&g_14239dd70);
    if ((*(uint32_u *)v2 & 0x100) != 0) {
        v3 = 0;
    } else {
        v3 = a4->f0x28_64;
    }
    sub_141238450(a1, &shadow_1, a3, a4, 0, v3, 0, v2);
    return;
}
