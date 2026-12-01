/* sub_140705730 @ 0x140705730
 * 78 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140705751 sub_140705730
 * tail calls:
 *   sub_1405e1590
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140705730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140705730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140705730_32 * */
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705730_0) == 153, "");

struct s_140705730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705730_32) == 472, "");

// 0x140705730 sub_140705730 (78 bytes)
// likely: that there is no result (heuristic)
void sub_140705730(struct s_140705730_0 *a1)
{
    struct s_140705730_32 *v1;
    uint64_t v2;

    v1 = (struct s_140705730_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1d0_64;
    if (v2 != 0) {
        sub_140705730(v2) /* likely */;
    }
    if ((a1->f0x98_8 & 8) != 0) {
        sub_1405e1590(a1->f0x90_64, 0, 1); return;
    }
    return;
}
