/* sub_1412c90e0 @ 0x1412c90e0
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_ossl.c:27
 * contains code of (likely; no name: none is this function's alone): ossl_ecdsa_sign_setup (crypto\ec\ecdsa_ossl.c:27)
 * 92 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c90e5 __chkstk
 *   0x1412c9100 sub_1411f1920
 *   0x1412c9118 sub_1411f1a40
 *   0x1412c9129 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc48d8 "ossl_ecdsa_sign_setup"
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 * interface:
 *   signature: i64@rax sub_1412c90e0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c90e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c90e0_0) == 32, "");

struct s_1412c90e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c90e0_32) == 384, "");

// 0x1412c90e0 sub_1412c90e0 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c90e0(struct s_1412c90e0_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + 376);
    if (v1 != 0) {
        return ((fn_t)v1)(a1) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 27, "ossl_ecdsa_sign_setup");
    sub_1411f1b40(16, 170, 0) /* likely */;
    return 0;
}
