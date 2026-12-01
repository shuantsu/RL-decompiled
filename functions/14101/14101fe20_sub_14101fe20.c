/* sub_14101fe20 @ 0x14101fe20
 * 115 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101fe6d sub_141016830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101fe20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141014810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14101fe20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101fe20_0) == 18, "");

// 0x14101fe20 sub_14101fe20 (115 bytes)
// likely: that there is no result (heuristic)
void sub_14101fe20(struct s_14101fe20_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3;
    void *v2;
    uint8_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)a4;
    v2 = (void *)a5;
    local_28 = a2;
    local_20 = a3;
    local_18 = v1;
    v3 = *(uint32_u *)v2;
    v4 = a1->f0x10_8;
    a1->f0x11_8 = a1->f0x11_8 + 1;
    local_14 = v3;
    v5 = v4 + 4;
    a1->f0x10_8 = ((v5 ^ v4) & 3) ^ v5;
    sub_141016830(a1, &local_28);
    v6 = a1->f0x10_8;
    a1->f0x10_8 = (((v6 >> 2) - 1) << 2) | (v6 & 3);
    return;
}
