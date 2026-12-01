/* sub_140f7b7f0 @ 0x140f7b7f0
 * 109 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b82d sub_1417096b8
 *   0x140f7b856 _invoke_watson (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f7b7f0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f7b7f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f7b7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7b7f0_0) == 24, "");

// 0x140f7b7f0 sub_140f7b7f0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_140f7b7f0(struct s_140f7b7f0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (((a1->f0x10_64 - v1) & 0xfffffffffffffffc) >= 4096) {
        if (v1 - *(uint64_u *)(v1 - 8) - 8 > 31) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
