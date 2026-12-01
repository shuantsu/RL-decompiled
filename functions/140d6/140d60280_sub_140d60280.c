/* sub_140d60280 @ 0x140d60280
 * 108 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d602a1 sub_140324820
 *   0x140d602b6 sub_140324820
 *   0x140d602c3 sub_1402d3b50
 *   0x140d602d4 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d60280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d60280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60280_0) == 112, "");

// 0x140d60280 sub_140d60280 (108 bytes)
// likely: that there is no result (heuristic)
void sub_140d60280(struct s_140d60280_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x68_64 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x58_32 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x50_64 = 0;
    }
    sub_1402d3b50((void *)a1 + 16);
    a1->f0x8_64 = 0;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
