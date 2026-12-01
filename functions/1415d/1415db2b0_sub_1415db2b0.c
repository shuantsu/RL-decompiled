/* sub_1415db2b0 @ 0x1415db2b0
 * 96 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415db2c1 sub_1415b0870
 *   0x1415db2d2 sub_14157ac90
 *   0x1415db2e2 sub_1415b17a0
 *   0x1415db305 sub_141543270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415db2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415db2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415db2b0_32) == 36, "");

// 0x1415db2b0 sub_1415db2b0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_1415db2b0(struct s_14157ac90_1 *a1, void *a2)
{
    struct s_1415db2b0_32 *v1;
    uint32_t v2;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1415b0870(a1, &shadow_2, a2);
    sub_14157ac90(shadow_2 + 80, a1);
    sub_1415b17a0(a1, shadow_2, 0);
    v1 = (struct s_1415db2b0_32 *)shadow_2;
    if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v2 = v1->f0x20_32;
        if ((v2 & 0x3fffff) != 0) {
            v1->f0x20_32 = v2 - 1;
            sub_141543270(v1);
        }
    }
    return;
}
