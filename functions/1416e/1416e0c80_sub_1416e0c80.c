/* sub_1416e0c80 @ 0x1416e0c80
 * 53 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0ca3 sub_1416e01a0
 * tail calls:
 *   sub_1416e0670
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416e0c80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e0670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e0c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416e0c80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0c80_0) == 16, "");

struct s_1416e0c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0c80_32) == 64, "");

// 0x1416e0c80 sub_1416e0c80 (53 bytes)
// likely: that there is no result (heuristic)
void sub_1416e0c80(struct s_1416e0c80_0 *a1)
{
    struct s_1416e0c80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1416e0c80_32 *)a1->f0x8_64;
        if (v1 != NULL) {
            v1->f0x38_64 = 0;
            sub_1416e01a0(a1->f0x8_64);
        }
    }
    sub_1416e0670(a1); return;
}
