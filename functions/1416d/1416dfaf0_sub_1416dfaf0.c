/* sub_1416dfaf0 @ 0x1416dfaf0
 * 65 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dfb08 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416dfaf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416dfaf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dfaf0_0) == 160, "");

// 0x1416dfaf0 sub_1416dfaf0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1416dfaf0(struct s_1416dfaf0_0 *a1, void *a2)
{
    memset(a1, 0, 448) /* likely */;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    return 0;
}
