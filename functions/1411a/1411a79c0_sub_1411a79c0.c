/* sub_1411a79c0 @ 0x1411a79c0
 * 70 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a79c7 __chkstk
 *   0x1411a79dc sub_1411a9f00
 *   0x1411a79eb sub_1411a9f60
 * tail calls:
 *   sub_1411cfc70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411a79c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a7880_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1411a79c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411a9f00_0 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a79c0_0) == 40, "");

struct s_1411a9f00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a79c0 sub_1411a79c0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_1411a79c0(struct s_1411a79c0_0 *a1)
{
    __chkstk();
    if (a1->f0x20_64 != 0) {
        sub_1411a9f00(a1->f0x0_64);
    }
    if (a1->f0x18_64 != 0) {
        sub_1411a9f60(a1->f0x0_64);
    }
    sub_1411cfc70((void *)a1 + 1616, 32); return;
}
