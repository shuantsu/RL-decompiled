/* sub_140b5e310 @ 0x140b5e310
 * 96 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5e33d sub_140324c10
 *   0x140b5e34b sub_140b5de30
 *   0x140b5e356 sub_140b5dc90
 * tail calls:
 *   sub_140b5e010
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b5e310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5dc90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b5e310_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5e310_1) == 16, "");

struct s_140b5dc90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b5e310 sub_140b5e310 (96 bytes)
// likely: that there is no result (heuristic)
void sub_140b5e310(struct s_140b5dc90_0 *a1, struct s_140b5e310_1 *a2)
{
    uint64_t v1;

    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v1 = a2->f0x0_64;
        if (v1 != 0) {
            a2->f0x0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_140b5de30(a1, a2);
    sub_140b5dc90(a1, a2);
    sub_140b5e010(a1, a2); return;
}
