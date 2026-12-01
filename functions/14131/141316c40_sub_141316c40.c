/* sub_141316c40 @ 0x141316c40
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg_hmac.c:278-280
 * contains code of (likely; no name: none is this function's alone): drbg_hmac_new (providers\implementations\rands\drbg_hmac.c:280)
 * 172 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141316c47 __chkstk
 *   0x141316c63 sub_1411ee7c0
 *   0x141316c6d sub_1411f1920
 *   0x141316c85 sub_1411f1a40
 *   0x141316c96 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fece48 "providers\\implementations\\rands\\drbg_hmac.c"
 *   0x141fece78 "drbg_hmac_new"
 * interface:
 *   signature: i32@rax sub_141316c40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141316c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[56];
    uint64_t f0xf8_64; /* struct s_1411eefd0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141316c40_0) == 256, "");

struct s_1411eefd0_16; /* likely: accessed elsewhere (types.h) */

// 0x141316c40 sub_141316c40 (172 bytes)
// likely: the result (heuristic)
int32_t sub_141316c40(struct s_141316c40_0 *a1)
{
    struct s_1411eefd0_16 *v1;

    __chkstk();
    v1 = (struct s_1411eefd0_16 *)sub_1411ee7c0(168, "providers\\implementations\\rands\\drbg_hmac.c") /* likely */;
    if (v1 != NULL) {
        a1->f0xf8_64 = (uint64_t)v1;
        a1->f0x98_64 = 0x7fffffff;
        a1->f0xa8_64 = 0x7fffffff;
        a1->f0xb0_64 = 0x7fffffff;
        a1->f0xb8_64 = 0x7fffffff;
        a1->f0x88_64 = 0x10000;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\rands\\drbg_hmac.c", 280, "drbg_hmac_new");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
}
