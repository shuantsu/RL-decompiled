/* sub_1403743a0 @ 0x1403743a0
 * 93 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403743b8 sub_140319400
 *   0x1403743db sub_140374230
 *   0x1403743ed sub_14036cec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403743a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403743a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403743a0_0) == 200, "");

struct s_14036cec0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403743a0 sub_1403743a0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1403743a0(struct s_1403743a0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14036cec0_0 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140319400((void *)a1 + 192, &shadow_0, a2);
    v1 = shadow_0;
    if (v1 != -1) {
        v2 = *(ptr_u *)(a1->f0xc0_64 + (int64_t)v1 * 24 + 8);
        sub_140374230((void *)a1 + 192, (uint32_t)v1);
        if (v2 != NULL) {
            sub_14036cec0(v2, 1);
        }
    }
    return;
}
