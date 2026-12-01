/* sub_141301700 @ 0x141301700
 * source (likely, from 2 reporter calls): providers\implementations\ciphers\cipher_aes_xts.c:150
 * contains code of (likely; no name: none is this function's alone): aes_xts_dupctx (providers\implementations\ciphers\cipher_aes_xts.c:150)
 * 215 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141301707 __chkstk
 *   0x141301712 sub_14028edf0
 *   0x14130176a sub_1411e16d0
 *   0x141301777 sub_1411f1920
 *   0x14130178f sub_1411f1a40
 *   0x14130179f sub_1411f1b40
 *   0x1413017be (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe2400 "providers\\implementations\\ciphers\\cipher_aes_xts.c"
 *   0x141fe2448 "aes_xts_dupctx"
 * interface:
 *   signature: i64@rax sub_141301700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141301700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141301700_32 * */
    uint8_t _pad_0xb0[512];
    uint64_t f0x2b0_64; /* pointer */
    uint64_t f0x2b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301700_0) == 704, "");

struct s_141301700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141301700_32) == 24, "");

// 0x141301700 sub_141301700 (215 bytes)
// likely: the result (heuristic)
uint64_t sub_141301700(struct s_141301700_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x2b0_64;
    if (v1 != NULL && (uint64_t)v1 != (uint64_t)a1 + 192) {
        return 0;
    }
    v2 = (void *)a1->f0x2b8_64;
    if (v2 == NULL || (uint64_t)v2 == (uint64_t)a1 + 440) {
        v3 = sub_1411e16d0(728);
        if (v3 != 0) {
            ((fn_t)*(uint64_u *)(a1->f0xa8_64 + 16))(v3, a1) /* likely */;
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_xts.c", 150, "aes_xts_dupctx");
        sub_1411f1b40((uint32_t)(v3 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    return 0;
}
