/* sub_14186dd20 @ 0x14186dd20
 * 84 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186dd3a sub_1417e9e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186dd20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186dd20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dd20_1) == 16, "");

struct s_14186dd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[25];
    uint8_t f0x151_8;
    uint8_t _pad_0x152[94];
    uint64_t f0x1b0_64; /* struct s_1417e9e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dd20_0) == 440, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186dd20 sub_14186dd20 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14186dd20(struct s_14186dd20_0 *a1, struct s_14186dd20_1 *a2)
{
    sub_1417e9e30(a1->f0x1b0_64, a1);
    a1->f0x128_32 = a2->f0x0_32;
    a1->f0x12c_32 = a2->f0x4_32;
    a1->f0x130_32 = a2->f0x8_32;
    a1->f0x134_32 = a2->f0xc_32;
    a1->f0x151_8 = 1;
    return;
}
