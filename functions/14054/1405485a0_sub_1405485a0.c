/* sub_1405485a0 @ 0x1405485a0
 * 117 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405485c2 sub_140324820
 *   0x1405485db sub_140324820
 *   0x1405485e8 sub_140547eb0
 *   0x1405485f9 sub_140324820
 * tail calls:
 *   sub_140548120
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405485a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405485a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405485a0_0) == 152, "");

// 0x1405485a0 sub_1405485a0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1405485a0(struct s_1405485a0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x90_64 = 0;
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x88_64 = 0;
    }
    a1->f0x78_64 = 0;
    v2 = a1->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x70_64 = 0;
    }
    sub_140547eb0((void *)a1 + 88);
    a1->f0x50_32 = 0;
    v3 = a1->f0x48_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x48_64 = 0;
    }
    sub_140548120((void *)a1 + 8); return;
}
