/* sub_141067ef0 @ 0x141067ef0
 * 69 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067f0a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141067ef0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141030220_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141067ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067ef0_0) == 48, "");

// 0x141067ef0 sub_141067ef0 (69 bytes)
// likely: the result (heuristic)
int32_t sub_141067ef0(struct s_141067ef0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if ((uint32_t)VCALL(v1, 14)(v1, a2, 0) /* likely */ == 1) {
        a1->f0x2c_32 = a2;
        return 1;
    }
    return 2;
}
