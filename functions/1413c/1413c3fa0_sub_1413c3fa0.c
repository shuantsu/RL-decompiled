/* sub_1413c3fa0 @ 0x1413c3fa0
 * 95 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c3fc4 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413c3fa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c3fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
    uint32_t f0x660_32;
    uint8_t _pad_0x664[1];
    uint64_t f0x665_64;
    uint64_t f0x66d_64;
    uint64_t f0x675_64;
    uint32_t f0x67d_32;
    uint8_t f0x681_8;
    uint16_t f0x682_16;
    uint8_t f0x684_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3fa0_0) == 1669, "");

// 0x1413c3fa0 sub_1413c3fa0 (95 bytes)
// likely: the result (heuristic)
int32_t sub_1413c3fa0(struct s_1413c3fa0_0 *a1)
{
    a1->f0x658_64 = 0;
    a1->f0x660_32 = 0;
    memset((void *)a1 + 24, 0, 1600) /* likely */;
    a1->f0x665_64 = 0;
    a1->f0x66d_64 = 0;
    a1->f0x675_64 = 0;
    a1->f0x67d_32 = 0;
    a1->f0x681_8 = 0;
    a1->f0x682_16 = 0;
    a1->f0x684_8 = 0;
    return 0;
}
