/* sub_1413084d0 @ 0x1413084d0
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_siv.c:55
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413084db __chkstk
 *   0x1413084ea (indirect)
 *   0x141308501 sub_1411e1820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 * interface:
 *   signature: void sub_1413084d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413084d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413084d0_0) == 112, "");

// 0x1413084d0 sub_1413084d0 (60 bytes)
// likely: that there is no result (heuristic)
void sub_1413084d0(struct s_1413084d0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        VCALL(&a1->f0x68_64, 4)(a1) /* likely */;
        sub_1411e1820(a1, 120, "providers\\implementations\\ciphers\\cipher_aes_siv.c", 55) /* likely */;
    }
    return;
}
