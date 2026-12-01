/* sub_141117d60 @ 0x141117d60
 * 54 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141117d7a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141117d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411177c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141117d60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117d60_0) == 12, "");

// 0x141117d60 sub_141117d60 (54 bytes)
// likely: the result (heuristic)
int32_t sub_141117d60(struct s_141117d60_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        a1->f0x8_32 = 0;
        return 0;
    }
    VCALL(a2, 2)(a2, v1) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
