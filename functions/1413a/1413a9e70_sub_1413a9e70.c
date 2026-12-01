/* sub_1413a9e70 @ 0x1413a9e70
 * 107 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a9e8e memset (import)
 *   0x1413a9ea9 memset (import)
 *   0x1413a9ec4 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413a9e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a9e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[512];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[512];
    uint64_t f0x618_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a9e70_0) == 1568, "");

// 0x1413a9e70 sub_1413a9e70 (107 bytes)
// likely: that there is no result (heuristic)
void sub_1413a9e70(struct s_1413a9e70_0 *a1)
{
    a1->f0x0_64 = 0;
    memset((void *)a1 + 8, 0, 512) /* likely */;
    a1->f0x208_64 = 0;
    memset((void *)a1 + 528, 0, 512) /* likely */;
    a1->f0x410_64 = 0;
    memset((void *)a1 + 1048, 0, 512) /* likely */;
    a1->f0x618_64 = 0;
    return;
}
