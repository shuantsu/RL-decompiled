/* sub_140467300 @ 0x140467300
 * 148 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140467340 sub_140324c10
 *   0x140467352 sub_1402e6280
 *   0x140467365 sub_1402d3fe0
 *   0x140467377 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140467300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140467220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140467300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467300_1) == 16, "");

struct s_140467300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1402d3fe0_0 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467300_0) == 28, "");

struct s_1402d3fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x140467300 sub_140467300 (148 bytes)
// likely: the result (heuristic)
uint64_t sub_140467300(struct s_140467300_0 *a1, struct s_140467300_1 *a2)
{
    struct s_1402d3fe0_0 *v1;
    uint64_t v2;

    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != 16) {
        a1->f0x14_32 = 16;
        a1->f0x8_64 = sub_140324c10(a1->f0x8_64, 16, 8) /* likely */;
    }
    sub_1402e6280((void *)a1 + 8, 16);
    a1->f0x18_32 = 3;
    v1 = (struct s_1402d3fe0_0 *)sub_1402d3fe0(a1->f0x8_64, a2);
    a2->f0x8_64 = 0;
    v2 = a2->f0x0_64;
    if (v2 != 0) {
        v1 = (struct s_1402d3fe0_0 *)sub_140324820(v2) /* likely */;
        a2->f0x0_64 = 0;
    }
    return (uint64_t)v1;
}
