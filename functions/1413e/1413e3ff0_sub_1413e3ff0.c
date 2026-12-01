/* sub_1413e3ff0 @ 0x1413e3ff0
 * 175 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e4033 sub_1413e4640
 *   0x1413e4060 sub_1413e4710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e3ff0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e3ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413e4710_0 * */
    uint8_t _pad_0x40[124];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3ff0_0) == 205, "");

struct s_1413e4710_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e3ff0 sub_1413e3ff0 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1413e3ff0(struct s_1413e3ff0_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if ((a1->f0xcc_8 & 8) == 0) {
        sub_1413e4640(a1, a1->f0xbc_32, a1->f0xc0_32);
    }
    sub_1413e4710(a1->f0x38_64, (void *)a1 + 132, a2, a3, a4, v1);
    a1->f0xcc_8 = a1->f0xcc_8 & 0xfd;
    a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
    a1->f0xbc_32 = as_u32(a4);
    a1->f0xc0_32 = v1;
    return;
}
