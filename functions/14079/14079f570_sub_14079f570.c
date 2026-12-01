/* sub_14079f570 @ 0x14079f570
 * 96 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079f58b sub_140324820
 *   0x14079f599 sub_1407c3270
 *   0x14079f5a8 sub_140324820
 *   0x14079f5bd sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079f570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079f570_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14079f570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079f570_0) == 76, "");

// 0x14079f570 sub_14079f570 (96 bytes)
// likely: the result (heuristic)
uint64_t sub_14079f570(struct s_14079f570_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x48_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x40_64 = 0;
    }
    v2 = sub_1407c3270(a1, 0);
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        v2 = sub_140324820(v3) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x8_64 = 0;
    v4 = a1->f0x0_64;
    if (v4 != 0) {
        v2 = sub_140324820(v4) /* likely */;
        a1->f0x0_64 = 0;
    }
    return v2;
}
