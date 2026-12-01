/* sub_140973da0 @ 0x140973da0
 * 77 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140973db8 (indirect)
 *   0x140973dcd (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140973da0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140973da0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140973da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973da0_0) == 144, "");

// 0x140973da0 sub_140973da0 (77 bytes)
// likely: the result (heuristic)
int32_t sub_140973da0(struct s_140973da0_0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x88_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 29)(v1) /* likely */ != 0) {
            v2 = (uint8_t)VCALL(v1, 91)(v1, 128) /* likely */ != 0;
            return v2;
        }
    }
    return 1;
}
