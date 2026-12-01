/* sub_1409c8310 @ 0x1409c8310
 * 98 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c8321 sub_1409c7b60
 *   0x1409c832a sub_1409c7af0
 *   0x1409c833e sub_140324820
 *   0x1409c834b sub_140b5e370
 *   0x1409c835e sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c8310(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c8310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8310_0) == 104, "");

// 0x1409c8310 sub_1409c8310 (98 bytes)
// likely: that there is no result (heuristic)
void sub_1409c8310(struct s_1409c8310_0 *a1)
{
    uint64_t v1, v2;

    sub_1409c7b60((void *)a1 + 120);
    sub_1409c7af0((void *)a1 + 104);
    a1->f0x60_64 = 0;
    v1 = a1->f0x58_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x58_64 = 0;
    }
    sub_140b5e370((void *)a1 + 72);
    a1->f0x38_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
