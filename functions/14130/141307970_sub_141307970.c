/* sub_141307970 @ 0x141307970
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_chacha20_poly1305.c
 * 168 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307975 __chkstk
 *   0x14130797d sub_14028edf0
 *   0x1413079a4 sub_1411e1a00
 *   0x1413079b6 sub_1413443e0
 *   0x1413079e4 sub_14133e8a0
 *   0x141307a06 sub_141307920
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8790 "providers\\implementations\\ciphers\\cipher_chacha20_poly1305.c"
 * interface:
 *   signature: i64@rax sub_141307970()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141307970_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141307970_16) == 848, "");

// 0x141307970 sub_141307970 (168 bytes)
// likely: the result (heuristic)
struct s_141307970_16 *sub_141307970(void)
{
    struct s_141307970_16 *v1;
    uint64_t v2;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return NULL;
    }
    v1 = (struct s_141307970_16 *)sub_1411e1a00(856);
    if (v1 != NULL) {
        v2 = sub_1413443e0();
        sub_14133e8a0(v1, 256, 8, 96, 0, 3, v2, 0);
        v1->f0x340_64 = 12;
        v1->f0x348_64 = 0xffffffffffffffff;
        sub_141307920((void *)v1 + 192);
    }
    return v1;
}
