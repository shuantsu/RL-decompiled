/* sub_1411c3e10 @ 0x1411c3e10
 * source (likely, from 1 reporter call): ssl\statem\extensions.c:914
 * 81 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3e17 __chkstk
 *   0x1411c3e46 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 * interface:
 *   signature: i32@rax sub_1411c3e10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c3e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2580];
    uint64_t f0xa50_64;
    uint8_t _pad_0xa58[256];
    uint32_t f0xb58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c3e10_0) == 2908, "");

// 0x1411c3e10 sub_1411c3e10 (81 bytes)
// likely: the result (heuristic)
int32_t sub_1411c3e10(struct s_1411c3e10_0 *a1)
{
    __chkstk();
    if (a1->f0x38_32 != 0) {
        a1->f0xb58_32 = 0;
        sub_1411e1720();
        a1->f0xa50_64 = 0;
    }
    return 1;
}
