/* sub_1400c5dd0 @ 0x1400c5dd0
 * 46 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_141ffeec8::class_141ffeec8 (2); the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400c5df4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c5dd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c5dd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1400c5dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5dd0_1) == 48, "");

struct s_1400c5dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c5dd0_32) == 16, "");

// 0x1400c5dd0 sub_1400c5dd0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1400c5dd0(uint64_t a1, struct s_1400c5dd0_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(a2->f0x28_64 + 8);
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
