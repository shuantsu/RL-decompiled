/* sub_1411f0c10 @ 0x1411f0c10
 * source (likely, from 3 reporter calls): crypto\bio\bf_buff.c:78-80
 * 134 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f0c17 __chkstk
 *   0x1411f0c49 sub_1411e1720
 *   0x1411f0c5f sub_1411e1720
 *   0x1411f0c75 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f662e8 "crypto\\bio\\bf_buff.c"
 * interface:
 *   signature: i32@rax sub_1411f0c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f0c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1411f0c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0c10_0) == 72, "");

struct s_1411f0c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f0c10_32) == 32, "");

// 0x1411f0c10 sub_1411f0c10 (134 bytes)
// likely: the result (heuristic)
int32_t sub_1411f0c10(struct s_1411f0c10_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        a1->f0x40_64 = 0;
        a1->f0x28_32 = 0;
        a1->f0x30_32 = 0;
        return 1;
    }
    return 0;
}
