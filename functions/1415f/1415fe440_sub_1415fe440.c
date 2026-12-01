/* sub_1415fe440 @ 0x1415fe440
 * 67 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe469 sub_1413dac20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1415fe440(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fe440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe440_0) == 104, "");

// 0x1415fe440 sub_1415fe440 (67 bytes)
// likely: the result (heuristic)
int32_t sub_1415fe440(struct s_1415fe440_0 *a1)
{
    void *v1;

    if (a1->f0x58_64 != 0 && (a1->f0x60_64 & 0xfffffffffffffffe) != 0) {
        v1 = (void *)a1 + 80;
        sub_1413dac20(v1, v1, 0);
    }
    a1->f0x58_64 = 0;
    a1->f0x44_64 = 0;
    return 0;
}
