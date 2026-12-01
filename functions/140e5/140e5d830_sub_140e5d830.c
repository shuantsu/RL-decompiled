/* sub_140e5d830 @ 0x140e5d830
 * 132 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5d864 sub_140398300
 *   0x140e5d880 sub_140e5dc80
 *   0x140e5d899 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e57738 u"%llu"
 * interface:
 *   signature: void sub_140e5d830(i64 a0@rcx (likely), i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140e5d830 sub_140e5d830 (132 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_140e5d830(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;

    sub_140398300(&local_20, u"%llu", a5) /* likely */;
    sub_140e5dc80(a1, a2, a3, a4, &local_20) /* likely */;
    local_18 = 0;
    v1 = local_20;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
