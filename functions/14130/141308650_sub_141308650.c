/* sub_141308650 @ 0x141308650
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aes_siv.c:129
 * contains code of (likely; no name: none is this function's alone): siv_cipher (providers\implementations\ciphers\cipher_aes_siv.c:129)
 * 192 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130866b __chkstk
 *   0x14130867f sub_14028edf0
 *   0x14130869f sub_1411f1920
 *   0x1413086b7 sub_1411f1a40
 *   0x1413086c6 sub_1411f1b40
 *   0x1413086fa (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 *   0x141fe8ca8 "siv_cipher"
 * interface:
 *   signature: i32@rax sub_141308650(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308650_0) == 112, "");

// 0x141308650 sub_141308650 (192 bytes)
// likely: the result (heuristic)
int32_t sub_141308650(struct s_141308650_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (v2 == 0) {
        *(uint64_u *)a3 = v2;
        return v2 + 1;
    }
    if (a4 >= v2) {
        if ((int32_t)VCALL(&a1->f0x68_64, 1)(a1, a2, v1, v2) /* likely */ >= 1) {
            if (a3 != NULL) {
                *(uint64_u *)a3 = v2;
            }
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", 129, "siv_cipher");
        sub_1411f1b40(57, 106, 0) /* likely */;
    }
    return 0;
}
