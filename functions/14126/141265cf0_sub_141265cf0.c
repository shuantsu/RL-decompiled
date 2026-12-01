/* sub_141265cf0 @ 0x141265cf0
 * source (likely, from 2 reporter calls): crypto\bio\ossl_core_bio.c:29
 * 100 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141265cf7 __chkstk
 *   0x141265d0d sub_1411e16d0
 *   0x141265d1a sub_1411ecba0
 *   0x141265d47 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91170 "crypto\\bio\\ossl_core_bio.c"
 * interface:
 *   signature: i64@rax sub_141265cf0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141265cf0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141265cf0_16) == 16, "");

// 0x141265cf0 sub_141265cf0 (100 bytes)
// likely: the result (heuristic)
struct s_141265cf0_16 *sub_141265cf0(void)
{
    struct s_141265cf0_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141265cf0_16 *)sub_1411e16d0(24);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            v1->f0x0_32 = 1;
            return v1;
        }
    }
    sub_1411e1720();
    return NULL;
}
