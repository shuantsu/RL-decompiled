/* sub_141314f30 @ 0x141314f30
 * source (likely, from 1 reporter call): providers\implementations\rands\test_rng.c:249
 * contains code of (likely; no name: none is this function's alone): test_rng_enable_locking (providers\implementations\rands\test_rng.c:249)
 * 107 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314f37 __chkstk
 *   0x141314f4e sub_1411ecba0
 *   0x141314f5c sub_1411f1920
 *   0x141314f74 sub_1411f1a40
 *   0x141314f83 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fec238 "providers\\implementations\\rands\\test_rng.c"
 *   0x141fec268 "test_rng_enable_locking"
 * interface:
 *   signature: i32@rax sub_141314f30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314f30_0) == 72, "");

// 0x141314f30 sub_141314f30 (107 bytes)
// likely: the result (heuristic)
int32_t sub_141314f30(struct s_141314f30_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0x40_64 == 0) {
            v1 = sub_1411ecba0();
            a1->f0x40_64 = v1;
            if (v1 == 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\rands\\test_rng.c", 249, "test_rng_enable_locking");
                sub_1411f1b40(57, 126, 0) /* likely */;
                return 0;
            }
        }
    }
    return 1;
}
