/* sub_1400cd5e0 @ 0x1400cd5e0
 * 103 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cd632 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400cd5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400cd5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cd5e0_0) == 64, "");

// 0x1400cd5e0 sub_1400cd5e0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1400cd5e0(struct s_1400cd5e0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)a3;
    v2 = a1->f0x38_64 + v1;
    v3 = a1->f0x30_64;
    v4 = v2 >= v3 ? v3 : v2;
    v5 = a4 - v1;
    v6 = v3 - v4;
    v7 = v5 < v6 ? v5 : v6;
    if (VCALL(a2, 35)(a2, a5, v4 + a1->f0x28_64, v7, 0, a6) /* likely */ == 0) {
        *(uint64_u *)a3 = *(uint64_u *)a3 + v7;
    }
    return;
}
