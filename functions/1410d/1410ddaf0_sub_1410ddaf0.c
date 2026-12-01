/* sub_1410ddaf0 @ 0x1410ddaf0
 * 47 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ddb0b memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410ddaf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ddaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410ddaf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddaf0_0) == 24, "");

// 0x1410ddaf0 sub_1410ddaf0 (47 bytes)
// likely: the result (heuristic)
int32_t sub_1410ddaf0(struct s_1410ddaf0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        memset(v1, 0, a1->f0x0_32 << 2) /* likely */;
    }
    a1->f0x8_64 = 0;
    a1->f0x4_32 = 0;
    return 0;
}
