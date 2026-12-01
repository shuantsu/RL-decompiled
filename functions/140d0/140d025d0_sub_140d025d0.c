/* sub_140d025d0 @ 0x140d025d0
 * 67 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d025fd sub_140ce89b0
 * tail calls:
 *   sub_140cf2790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d025d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d025d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d025d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d025d0_0) == 300, "");

struct s_140cf2790_0; /* likely: accessed elsewhere (types.h) */

// 0x140d025d0 sub_140d025d0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140d025d0(struct s_140d025d0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x128_32;
    if (a2 == ((v1 >> 20) & 1)) {
        return;
    }
    a1->f0x128_32 = (((a2 << 20) ^ v1) & 0x100000) ^ v1;
    sub_140cf2790(sub_140ce89b0()); return;
}
