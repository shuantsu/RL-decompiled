/* sub_1411c4280 @ 0x1411c4280
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:1075
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4287 __chkstk
 *   0x1411c42c1 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 * interface:
 *   signature: i32@rax sub_1411c4280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c4280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2588];
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[36];
    uint64_t f0xa80_64;
    uint64_t f0xa88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4280_0) == 2704, "");

// 0x1411c4280 sub_1411c4280 (97 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4280(struct s_1411c4280_0 *a1)
{
    __chkstk();
    if (a1->f0x38_32 == 0) {
        sub_1411e1720();
        a1->f0xa80_64 = 0;
        a1->f0xa88_64 = 0;
        return 1;
    }
    a1->f0xa58_32 = 0xffffffff;
    return 1;
}
