/* sub_1413e44c0 @ 0x1413e44c0
 * 123 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e44f2 sub_1413e4640
 *   0x1413e4508 sub_1413e4440
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e44c0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e44c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e4440_0 * */
    uint8_t _pad_0x40[124];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e44c0_0) == 205, "");

struct s_1413e4440_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e44c0 sub_1413e44c0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1413e44c0(struct s_1413e44c0_0 *a1, uint128_t a2, uint128_t a3)
{
    if ((a1->f0xcc_8 & 8) == 0) {
        sub_1413e4640(a1, a1->f0xbc_32, a1->f0xc0_32) /* likely */;
    }
    sub_1413e4440(a1->f0x38_64, (void *)a1 + 132, a2, a3);
    a1->f0xcc_8 = a1->f0xcc_8 & 0xfd;
    a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
    a1->f0xbc_32 = a2;
    a1->f0xc0_32 = a3;
    return;
}
