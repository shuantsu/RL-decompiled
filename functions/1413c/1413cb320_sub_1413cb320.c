/* sub_1413cb320 @ 0x1413cb320
 * 73 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cb32d sub_1413cc2a0
 *   0x1413cb345 sub_1413c6c70
 *   0x1413cb359 sub_1413793c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413cb320(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cb320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb320_32) == 16, "");

// 0x1413cb320 sub_1413cb320 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1413cb320(struct s_1413cc2a0_0 *a1, uint8_t a2)
{
    struct s_1413cb320_32 *v1;
    bool v2;
    uint64_t v3;

    v1 = (struct s_1413cb320_32 *)sub_1413cc2a0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_64 = v1->f0x8_64 + 1;
    }
    sub_1413c6c70(v1, a2);
    if (!v2) {
        v3 = v1->f0x8_64;
        v1->f0x8_64 = v3 - 1;
        if (v3 == 1) {
            sub_1413793c0(v1);
        }
    }
    return;
}
