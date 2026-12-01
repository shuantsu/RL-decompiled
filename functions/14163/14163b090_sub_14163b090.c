/* sub_14163b090 @ 0x14163b090
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b0a6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b090(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141570df0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14163b090_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct class_4132 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b090_0) == 144, "");

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x14163b090 sub_14163b090 (51 bytes)
// likely: the result (heuristic)
struct class_1420251b0 *sub_14163b090(struct s_14163b090_0 *a1)
{
    if (a1->f0x88_64 != 0) {
        return (struct class_1420251b0 *)a1->f0x88_64;
    }
    VCALL(a1, 11)(a1) /* likely */;
    return (struct class_1420251b0 *)a1->f0x88_64;
}
