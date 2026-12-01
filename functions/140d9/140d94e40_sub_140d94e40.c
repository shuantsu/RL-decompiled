/* sub_140d94e40 @ 0x140d94e40
 * 103 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d94e66 sub_140324820
 *   0x140d94e76 sub_1402d3ad0
 *   0x140d94e87 sub_140324820
 * tail calls:
 *   sub_1402d3ad0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d94e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d94e40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d94e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[68];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94e40_0) == 156, "");

// 0x140d94e40 sub_140d94e40 (103 bytes)
// likely: that there is no result (heuristic)
void sub_140d94e40(struct s_140d94e40_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x98_32 = 0;
    v1 = a1->f0x90_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x90_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 80);
    a1->f0x48_32 = 0;
    v2 = a1->f0x40_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x40_64 = 0;
    }
    sub_1402d3ad0(a1); return;
}
