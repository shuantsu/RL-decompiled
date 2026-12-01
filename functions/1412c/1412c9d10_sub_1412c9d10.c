/* sub_1412c9d10 @ 0x1412c9d10
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_ossl.c:51
 * contains code of (likely; no name: none is this function's alone): ossl_ecdsa_verify_sig (crypto\ec\ecdsa_ossl.c:51)
 * 92 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9d15 __chkstk
 *   0x1412c9d30 sub_1411f1920
 *   0x1412c9d48 sub_1411f1a40
 *   0x1412c9d59 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 *   0x141fc4920 "ossl_ecdsa_verify_sig"
 * interface:
 *   signature: i64@rax sub_1412c9d10(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c9d10_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9d10_3) == 32, "");

struct s_1412c9d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9d10_32) == 400, "");

// 0x1412c9d10 sub_1412c9d10 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c9d10(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1412c9d10_3 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a4->f0x18_64 + 392);
    if (v1 != 0) {
        return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 51, "ossl_ecdsa_verify_sig");
    sub_1411f1b40(16, 170, 0) /* likely */;
    return 0;
}
