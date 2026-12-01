/* sub_1412290d0 @ 0x1412290d0
 * 117 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412290d7 __chkstk
 *   0x1412290e6 sub_1411f86c0
 *   0x1412290ef sub_1411f86c0
 *   0x1412290f8 sub_1411f86c0
 *   0x141229107 sub_1412295b0
 *   0x141229114 sub_1411f86c0
 *   0x14122911d sub_1411f86c0
 *   0x141229126 sub_1411f86c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412290d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141228f20_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412290d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x10_64; /* struct s_1411f8b00_0 * */
    uint64_t f0x18_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412290d0_0) == 32, "");

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412290d0 sub_1412290d0 (117 bytes)
// likely: the result (heuristic)
int32_t sub_1412290d0(struct s_1412290d0_0 *a1)
{
    __chkstk();
    sub_1411f86c0(a1->f0x10_64);
    sub_1411f86c0(a1->f0x18_64);
    sub_1411f86c0(a1->f0x8_64);
    a1->f0x0_64 = 0;
    if ((uint32_t)sub_1412295b0(a1) != 0) {
        return 1;
    }
    sub_1411f86c0(a1->f0x10_64);
    sub_1411f86c0(a1->f0x18_64);
    sub_1411f86c0(a1->f0x8_64);
    a1->f0x0_64 = 0;
    return 0;
}
