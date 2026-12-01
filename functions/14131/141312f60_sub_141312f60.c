/* sub_141312f60 @ 0x141312f60
 * source (likely, from 2 reporter calls): providers\implementations\kdfs\x942kdf.c:338
 * contains code of (likely; no name: none is this function's alone): x942kdf_new (providers\implementations\kdfs\x942kdf.c:338)
 * 143 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312f67 __chkstk
 *   0x141312f72 sub_14028edf0
 *   0x141312f9a sub_1411e1a00
 *   0x141312fa7 sub_1411f1920
 *   0x141312fbf sub_1411f1a40
 *   0x141312fcf sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141febd10 "providers\\implementations\\kdfs\\x942kdf.c"
 *   0x141febd58 "x942kdf_new"
 * interface:
 *   signature: i64@rax sub_141312f60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141312f60_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141312f60_16) == 156, "");

// 0x141312f60 sub_141312f60 (143 bytes)
// likely: the result (heuristic)
struct s_141312f60_16 *sub_141312f60(uint64_t a1)
{
    struct s_141312f60_16 *v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141312f60_16 *)sub_1411e1a00(160);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\x942kdf.c", 338, "x942kdf_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 57), 0xc0100, 0) /* likely */;
    }
    v1->f0x0_64 = a1;
    v1->f0x98_32 = 1;
    return v1;
}
