/* sub_1415980e0 @ 0x1415980e0
 * 36 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415980f0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415980e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415980e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415980e0_0) == 104, "");

// 0x1415980e0 sub_1415980e0 (36 bytes)
// likely: the result (heuristic)
int8_t sub_1415980e0(struct s_1415980e0_0 *a1, void *a2)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x60_64;
    v2 = VCALL(v1, 57)(v1) /* likely */ != 0;
    *(uint8_t *)a2 = v2;
    return v2;
}
