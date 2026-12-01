/* sub_1414873c0 @ 0x1414873c0
 * 139 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414873e0 sub_1414870b0
 *   0x141487423 sub_141487670
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414873c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i8 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 25 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414870b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414873c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[219];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[64];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414873c0_0) == 328, "");

// 0x1414873c0 sub_1414873c0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_1414873c0(struct s_1414873c0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint32_t v1, v3, v4, v5;
    uint8_t v2;
    uint64_t v6;

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    sub_1414870b0(a1);
    a1->f0xc_32 = v4;
    a1->f0x10_32 = v1;
    v5 = v1 / v3;
    a1->f0x14_32 = v3;
    a1->f0x18_32 = v5;
    a1->f0x1c_8 = v2;
    a1->f0x8_32 = a4;
    a1->f0x4_32 = a3;
    v6 = v5 * a4;
    sub_141487670((void *)a1 + 240, v6, 0);
    a1->f0xf8_64 = v6;
    a1->f0x140_64 = (uint64_t)a2;
    return;
}
