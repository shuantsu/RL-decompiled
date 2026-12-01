/* sub_1416cf5a0 @ 0x1416cf5a0
 * 26 bytes, 3 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cf5a4 sub_1416cf2c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416cf5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cf2c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416cf2c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416cf5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cf5a0_32) == 203, "");

// 0x1416cf5a0 sub_1416cf5a0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1416cf5a0(struct s_1416cf2c0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416cf5a0_32 *v1;

    v1 = (struct s_1416cf5a0_32 *)sub_1416cf2c0(a1, a2, a3, a4);
    if (v1 != NULL) {
        v1->f0xca_8 = 23;
    }
    return;
}
