/* sub_1411d4ee0 @ 0x1411d4ee0
 * 70 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d4ee7 __chkstk
 *   0x1411d4ef9 sub_1411e2750
 *   0x1411d4f10 sub_1411f85e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411d4ee0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d4ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64; /* struct s_1411e2750_0 * */
    uint64_t f0x190_64; /* struct s_1411f8b00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d4ee0_0) == 408, "");

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d4ee0 sub_1411d4ee0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1411d4ee0(struct s_1411d4ee0_0 *a1)
{
    struct s_1411f8b00_0 *v1;

    __chkstk();
    sub_1411e2750(a1->f0x188_64);
    v1 = (struct s_1411f8b00_0 *)a1->f0x190_64;
    a1->f0x188_64 = 0;
    sub_1411f85e0(v1);
    a1->f0x190_64 = 0;
    return;
}
