/* sub_140794de0 @ 0x140794de0
 * 92 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140794e0b (indirect)
 *   0x140794e22 sub_14078f790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140794de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_140794de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140794de0_0) == 144, "");

// 0x140794de0 sub_140794de0 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_140794de0(struct s_140794de0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x88_64;
    if (v1 == NULL || a3 == 0) {
        return 0;
    }
    v2 = VCALL(v1, 18)(v1, a3, a2) /* likely */;
    if ((uint32_t)v2 != 0) {
        sub_14078f790(a1, 0, 1);
        v2 = (uint32_t)v2;
    }
    return v2;
}
