/* sub_14137a820 @ 0x14137a820
 * 67 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137a846 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137a820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137a820_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct class_141dfa7f0; /* likely: a class, its layout is in types.h */

struct s_14137a820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct class_2424 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137a820_0) == 16, "");

// 0x14137a820 sub_14137a820 (67 bytes)
// likely: the result (heuristic)
struct s_14137a820_0 *sub_14137a820(struct s_14137a820_0 *a1, void *a2, struct class_141dfa7f0 *a3)
{
    if (a2 != NULL) {
        VCALL(a2, 1)(a2, a3) /* likely */;
    }
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x0_64 = (uint64_t)a2;
    return a1;
}
