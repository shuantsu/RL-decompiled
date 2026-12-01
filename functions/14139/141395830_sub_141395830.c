/* sub_141395830 @ 0x141395830
 * 106 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395854 sub_141406b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141395830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141395830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct class_3671 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[520];
    uint64_t f0x220_64; /* pointer */
    uint64_t f0x228_64; /* pointer */
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395830_0) == 600, "");

struct class_142008130; /* likely: a class, its layout is in types.h */

// 0x141395830 sub_141395830 (106 bytes)
// likely: the result (heuristic)
struct s_141395830_0 *sub_141395830(struct s_141395830_0 *a1, uint64_t a2, struct class_142008130 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = a4 < 8 ? 8 : a4;
    sub_141406b90((void *)a1 + 24);
    a1->f0x220_64 = (uint64_t)&a1->f0x220_64;
    a1->f0x228_64 = (uint64_t)&a1->f0x220_64;
    a1->f0x240_64 = v1;
    a1->f0x230_64 = 0;
    a1->f0x238_64 = 0;
    a1->f0x248_64 = 0;
    a1->f0x250_64 = 0;
    return a1;
}
