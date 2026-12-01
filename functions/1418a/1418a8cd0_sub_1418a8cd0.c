/* sub_1418a8cd0 @ 0x1418a8cd0
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a8cfb (indirect)
 *   0x1418a8d17 memset (import)
 *   0x1418a8d29 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418a8cd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418a8c00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418a8cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[1224];
    uint64_t f0x550_64;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[72];
    uint64_t f0x5a8_64;
    uint64_t f0x5b0_64;
    uint8_t _pad_0x5b8[25];
    uint8_t f0x5d1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8cd0_0) == 1490, "");

// 0x1418a8cd0 sub_1418a8cd0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1418a8cd0(struct s_1418a8cd0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x558_64 - a1->f0x550_64;
    v2 = (uint16_t)VCALL(&a1->f0x80_64, 90)((void *)a1 + 128) /* likely */ + (uint32_t)(v1 >> 5);
    memset(a1->f0x5a8_64, 0, v2 * 12) /* likely */;
    memset(a1->f0x5b0_64, 0, v2 << 1) /* likely */;
    a1->f0x5d1_8 = 1;
    return;
}
