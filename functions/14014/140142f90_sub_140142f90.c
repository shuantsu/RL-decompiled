/* sub_140142f90 @ 0x140142f90
 * 62 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140142560; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140142fbc (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140142f90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140142f90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140142f90_1) == 184, "");

// 0x140142f90 sub_140142f90 (62 bytes)
// likely: that there is no result (heuristic)
void sub_140142f90(uint64_t a1, struct s_140142f90_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    void *v1;

    *(uint128_u *)((void *)a2 + 352) = xmm6;
    v1 = (void *)a2->f0xb0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
