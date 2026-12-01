/* sub_141267940 @ 0x141267940
 * source (likely, from 2 reporter calls): crypto\bn\bn_mont.c:232-233
 * contains code of (likely; no name: none is this function's alone): BN_MONT_CTX_new (crypto\bn\bn_mont.c:233, in 2 functions)
 * 162 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141267947 __chkstk
 *   0x14126795f sub_1411e16d0
 *   0x14126796c sub_1411f1920
 *   0x141267984 sub_1411f1a40
 *   0x141267994 sub_1411f1b40
 *   0x1412679ab sub_141215130
 *   0x1412679b4 sub_141215130
 *   0x1412679bd sub_141215130
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f91370 "crypto\\bn\\bn_mont.c"
 *   0x141f91388 "BN_MONT_CTX_new"
 * interface:
 *   signature: i64@rax sub_141267940()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141267940_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141267940_16) == 100, "");

// 0x141267940 sub_141267940 (162 bytes)
// likely: the result (heuristic)
struct s_141267940_16 *sub_141267940(void)
{
    struct s_141267940_16 *v1;

    __chkstk();
    v1 = (struct s_141267940_16 *)sub_1411e16d0(104);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        sub_141215130((void *)v1 + 8);
        sub_141215130((void *)v1 + 32);
        sub_141215130((void *)v1 + 56);
        v1->f0x58_64 = 0;
        v1->f0x50_64 = 0;
        v1->f0x60_32 = 1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_mont.c", 233, "BN_MONT_CTX_new");
    sub_1411f1b40((uint32_t)((uint64_t)v1 + 3), 0xc0100, 0) /* likely */;
    return NULL;
}
