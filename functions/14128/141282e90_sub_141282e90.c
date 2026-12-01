/* sub_141282e90 @ 0x141282e90
 * source (likely, from 2 reporter calls): crypto\bio\bf_readbuff.c:79-80
 * 102 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141282e97 __chkstk
 *   0x141282ec4 sub_1411e1720
 *   0x141282eda sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d840 "crypto\\bio\\bf_readbuff.c"
 * interface:
 *   signature: i32@rax sub_141282e90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141282e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_141282e90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282e90_0) == 72, "");

struct s_141282e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141282e90_32) == 16, "");

// 0x141282e90 sub_141282e90 (102 bytes)
// likely: the result (heuristic)
int32_t sub_141282e90(struct s_141282e90_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        a1->f0x40_64 = 0;
        a1->f0x28_32 = 0;
        a1->f0x30_32 = 0;
        return 1;
    }
    return 0;
}
