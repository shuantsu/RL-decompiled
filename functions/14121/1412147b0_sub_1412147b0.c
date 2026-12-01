/* sub_1412147b0 @ 0x1412147b0
 * source (likely, from 2 reporter calls): crypto\bn\bn_lib.c:248
 * contains code of (likely; no name: none is this function's alone): BN_new (crypto\bn\bn_lib.c:248)
 * 104 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412147b5 __chkstk
 *   0x1412147cd sub_1411e1a00
 *   0x1412147d7 sub_1411f1920
 *   0x1412147ef sub_1411f1a40
 *   0x141214800 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f844b8 "crypto\\bn\\bn_lib.c"
 *   0x141f844cc "BN_new"
 * interface:
 *   signature: i64@rax sub_1412147b0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412147b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412147b0_16) == 24, "");

// 0x1412147b0 sub_1412147b0 (104 bytes)
// likely: the result (heuristic)
struct s_1412147b0_16 *sub_1412147b0(void)
{
    struct s_1412147b0_16 *v1;

    __chkstk();
    v1 = (struct s_1412147b0_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x14_32 = 1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_lib.c", 248, "BN_new");
    sub_1411f1b40(3, 0xc0100, 0) /* likely */;
    return NULL;
}
