/* sub_1411a14d0 @ 0x1411a14d0
 * source (likely, from 8 reporter calls): ssl\ssl_sess.c:833-845
 * 348 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a14df __chkstk
 *   0x1411a150f sub_1411ecfc0
 *   0x1411a151d sub_14000b700
 *   0x1411a152e sub_14000b700
 *   0x1411a153a sub_1411e7f20
 *   0x1411a154d sub_1411ec580
 *   0x1411a1566 sub_1411e1720
 *   0x1411a157f sub_1411e1720
 *   0x1411a1598 sub_1411e1720
 *   0x1411a15b1 sub_1411e1720
 *   0x1411a15ca sub_1411e1720
 *   0x1411a15e3 sub_1411e1720
 *   0x1411a15fc sub_1411e1720
 *   0x1411a1608 sub_1411ecb70
 *   0x1411a1621 sub_1411e1820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f574b8 "ssl\\ssl_sess.c"
 * interface:
 *   signature: void sub_1411a14d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a1160_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a14d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64; /* struct s_1411ec580_0 * */
    uint8_t _pad_0x2c8[4];
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[80];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[24];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[16];
    uint64_t f0x360_64;
    uint64_t f0x368_64;
    uint8_t _pad_0x370[24];
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a14d0_0) == 912, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a14d0 sub_1411a14d0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_1411a14d0(struct s_1411a14d0_0 *a1)
{
    int32_t v1;

    if (a1 != NULL) {
        __chkstk();
        v1 = a1->f0x2cc_32;
        a1->f0x2cc_32 = v1 - 1;
        if (v1 <= 1) {
            sub_1411ecfc0(2, a1, (void *)a1 + 768);
            sub_14000b700((void *)a1 + 80, 512);
            sub_14000b700((void *)a1 + 600, 32);
            sub_1411e7f20(a1->f0x2b8_64);
            sub_1411ec580(a1->f0x2c0_64, sub_1411e7f20);
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            sub_1411e1720();
            sub_1411ecb70(a1->f0x388_64);
            sub_1411e1820(a1, 912, "ssl\\ssl_sess.c", 845) /* likely */;
        }
    }
    return;
}
