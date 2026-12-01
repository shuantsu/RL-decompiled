/* sub_14120dfe0 @ 0x14120dfe0
 * source (likely, from 2 reporter calls): crypto\x509\x509_vfy.c:2311-2312
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120dfeb __chkstk
 *   0x14120dff6 sub_14120df30
 *   0x14120e00f sub_1411e1720
 *   0x14120e024 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 * interface:
 *   signature: void sub_14120dfe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120dfe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120dfe0_0) == 272, "");

// 0x14120dfe0 sub_14120dfe0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_14120dfe0(struct s_14120dfe0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        sub_14120df30(a1);
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
