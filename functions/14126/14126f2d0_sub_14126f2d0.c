/* sub_14126f2d0 @ 0x14126f2d0
 * source (likely, from 2 reporter calls): crypto\bn\bn_ctx.c:123
 * contains code of (likely; no name: none is this function's alone): BN_CTX_new_ex (crypto\bn\bn_ctx.c:123)
 * 131 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f2d7 __chkstk
 *   0x14126f2f0 sub_1411e1a00
 *   0x14126f2fa sub_1411f1920
 *   0x14126f312 sub_1411f1a40
 *   0x14126f323 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95ac0 "crypto\\bn\\bn_ctx.c"
 *   0x141f95ad8 "BN_CTX_new_ex"
 * interface:
 *   signature: i64@rax sub_14126f2d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126f2d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f2d0_16) == 72, "");

// 0x14126f2d0 sub_14126f2d0 (131 bytes)
// likely: the result (heuristic)
struct s_14126f2d0_16 *sub_14126f2d0(uint64_t a1)
{
    struct s_14126f2d0_16 *v1;

    __chkstk();
    v1 = (struct s_14126f2d0_16 *)sub_1411e1a00(72);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x0_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        v1->f0x40_64 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_ctx.c", 123, "BN_CTX_new_ex");
    sub_1411f1b40(3, 0xc0100, 0) /* likely */;
    return NULL;
}
