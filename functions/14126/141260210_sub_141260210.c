/* sub_141260210 @ 0x141260210
 * source (likely, from 1 reporter call): crypto\rsa\rsa_ameth.c:617
 * contains code of (likely; no name: none is this function's alone): rsa_item_verify (crypto\rsa\rsa_ameth.c:617)
 * 148 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126021b __chkstk
 *   0x14126022c sub_1411f2410
 *   0x141260238 sub_1411f1920
 *   0x141260250 sub_1411f1a40
 *   0x141260261 sub_1411f1b40
 *   0x141260283 ossl_rsa_pss_to_ctx
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f90c48 "rsa_item_verify"
 * interface:
 *   signature: i32@rax sub_141260210(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141260210_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f2410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141260210_3) == 8, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x141260210 sub_141260210 (148 bytes)
// likely: the result (heuristic)
int32_t sub_141260210(uint64_t a1, uint64_t a2, uint64_t a3, struct s_141260210_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a6;
    __chkstk();
    if ((uint32_t)sub_1411f2410(a4->f0x0_64) == 912) {
        v2 = (int32_t)ossl_rsa_pss_to_ctx(a1, 0, a4, v1) > 0 ? (uint32_t)2 : 0xffffffff;
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", 617, "rsa_item_verify");
    sub_1411f1b40(4, 155, 0) /* likely */;
    return 0xffffffff;
}
