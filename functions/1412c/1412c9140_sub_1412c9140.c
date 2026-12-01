/* sub_1412c9140 @ 0x1412c9140
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_ossl.c:39
 * contains code of (likely; no name: none is this function's alone): ossl_ecdsa_sign_sig (crypto\ec\ecdsa_ossl.c:39)
 * 102 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9145 __chkstk
 *   0x1412c9165 sub_1411f1920
 *   0x1412c917d sub_1411f1a40
 *   0x1412c918e sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141fc48f0 "crypto\\ec\\ecdsa_ossl.c"
 *   0x141fc4908 "ossl_ecdsa_sign_sig"
 * interface:
 *   signature: i64@rax sub_1412c9140(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c9140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9140_32) == 392, "");

struct s_1412c9140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c9140_33) == 32, "");

// 0x1412c9140 sub_1412c9140 (102 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c9140(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1412c9140_33 *v1;
    uint64_t v2;

    v1 = (struct s_1412c9140_33 *)a5;
    __chkstk();
    v2 = *(uint64_u *)(*(uint64_u *)v1->f0x18_64 + 384);
    if (v2 != 0) {
        a5 = (uint64_t)v1;
        return ((fn_t)v2)(a1, a2, a3, a4) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdsa_ossl.c", 39, "ossl_ecdsa_sign_sig");
    sub_1411f1b40(16, 170, 0) /* likely */;
    return 0;
}
