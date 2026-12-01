/* sub_141344820 @ 0x141344820
 * source (likely, from 3 reporter calls): crypto\cmac\cmac.c
 * contains code of (likely; no name: none is this function's alone): CMAC_CTX_new (crypto\cmac\cmac.c)
 * 152 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141344827 __chkstk
 *   0x14134483d sub_1411e16d0
 *   0x14134484a sub_1411f1920
 *   0x141344860 sub_1411f1a40
 *   0x141344870 sub_1411f1b40
 *   0x14134487d sub_1411f53d0
 *   0x141344898 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdca8 "crypto\\cmac\\cmac.c"
 *   0x141ffdcc0 "CMAC_CTX_new"
 * interface:
 *   signature: i64@rax sub_141344820()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141344820_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141344820_16) == 140, "");

// 0x141344820 sub_141344820 (152 bytes)
// likely: the result (heuristic)
struct s_141344820_16 *sub_141344820(void)
{
    struct s_141344820_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141344820_16 *)sub_1411e16d0(144);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\cmac\\cmac.c", (uint32_t)((uint64_t)v1 + 57), "CMAC_CTX_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 15), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1411f53d0();
    v1->f0x0_64 = v2;
    if (v2 != 0) {
        v1->f0x88_32 = 0xffffffff;
        return v1;
    }
    sub_1411e1720();
    return NULL;
}
