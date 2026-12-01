/* sub_141304780 @ 0x141304780
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_cbc_hmac_sha.c
 * 185 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141304796 __chkstk
 *   0x1413047aa sub_14028edf0
 *   0x1413047ce sub_1411e1a00
 *   0x1413047db sub_1412fbb80
 *   0x141304808 sub_14133e8a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe4068 "providers\\implementations\\ciphers\\cipher_aes_cbc_hmac_sha.c"
 * interface:
 *   signature: i64@rax sub_141304780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141304780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[288];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141304780_32) == 472, "");

// 0x141304780 sub_141304780 (185 bytes)
// likely: the result (heuristic)
uint64_t sub_141304780(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_141304780_32 *v2;

    v1 = a5;
    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        v2 = (struct s_141304780_32 *)sub_1411e1a00(792);
        if (v2 != NULL) {
            v3 = sub_1412fbb80();
            sub_14133e8a0(v2, a2, a3, a4, 2, v1, v3, a1);
            v2->f0x1d0_64 = v2->f0xa8_64;
        }
    } else {
        v2 = NULL;
    }
    return (uint64_t)v2;
}
