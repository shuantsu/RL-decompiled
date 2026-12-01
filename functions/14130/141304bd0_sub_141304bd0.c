/* sub_141304bd0 @ 0x141304bd0
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_aria.c
 * contains code of (likely; no name: none is this function's alone): aria_dupctx (providers\implementations\ciphers\cipher_aria.c)
 * 157 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141304bd7 __chkstk
 *   0x141304be2 sub_14028edf0
 *   0x141304c0a sub_1411e16d0
 *   0x141304c17 sub_1411f1920
 *   0x141304c2d sub_1411f1a40
 *   0x141304c3d sub_1411f1b40
 *   0x141304c5c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe5a30 "providers\\implementations\\ciphers\\cipher_aria.c"
 *   0x141fe5a60 "aria_dupctx"
 * interface:
 *   signature: i64@rax sub_141304bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141304bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141304bd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141304bd0_0) == 176, "");

struct s_141304bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141304bd0_32) == 24, "");

// 0x141304bd0 sub_141304bd0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_141304bd0(struct s_141304bd0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_1411e16d0(472);
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(a1->f0xa8_64 + 16))(v1, a1) /* likely */;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aria.c", (uint32_t)(v1 + 37), "aria_dupctx");
    sub_1411f1b40((uint32_t)(v1 + 57), 0xc0100, 0) /* likely */;
    return 0;
}
