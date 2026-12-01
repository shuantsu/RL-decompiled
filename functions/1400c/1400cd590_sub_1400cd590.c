/* sub_1400cd590 @ 0x1400cd590
 * 77 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd5c3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cd590(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd590_0) == 64, "");

// 0x1400cd590 sub_1400cd590 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1400cd590(struct s_1400cd590_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = a5;
    local_18 = 0;
    VCALL(a1, 33)(a1, a2, &local_18, *(uint64_u *)a3, a4, v1) /* likely */;
    v2 = local_18;
    a1->f0x38_64 = a1->f0x38_64 + v2;
    *(uint64_u *)a3 = v2;
    return;
}
