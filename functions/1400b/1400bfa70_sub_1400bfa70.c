/* sub_1400bfa70 @ 0x1400bfa70
 * 65 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400bf6c0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400bfaa2 free (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400bfa70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400bfa70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_1400bfa70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bfa70_1) == 144, "");

struct s_1400bfa70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bfa70_32) == 16, "");

// 0x1400bfa70 sub_1400bfa70 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1400bfa70(uint64_t a1, struct s_1400bfa70_1 *a2)
{
    struct s_1400bfa70_32 *v1;

    a2->f0x58_64 = (uint64_t)&g_141fff7e0;
    v1 = (struct s_1400bfa70_32 *)a2->f0x88_64;
    v1->f0x8_64 = 0;
    v1->f0x0_64 = 0;
    free(v1) /* likely */;
    return;
}
