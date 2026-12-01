/* sub_1412c87c0 @ 0x1412c87c0
 * source (likely, from 1 reporter call): crypto\ec\ecdh_ossl.c:32
 * contains code of (likely; no name: none is this function's alone): ossl_ecdh_compute_key (crypto\ec\ecdh_ossl.c:32)
 * 92 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c87c5 __chkstk
 *   0x1412c87e0 sub_1411f1920
 *   0x1412c87f8 sub_1411f1a40
 *   0x1412c8809 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc4888 "ossl_ecdh_compute_key"
 *   0x141fc48a0 "crypto\\ec\\ecdh_ossl.c"
 * interface:
 *   signature: i64@rax sub_1412c87c0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c87c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c87c0_3) == 32, "");

struct s_1412c87c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c87c0_32) == 376, "");

// 0x1412c87c0 sub_1412c87c0 (92 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c87c0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1412c87c0_3 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a4->f0x18_64 + 368);
    if (v1 != 0) {
        return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecdh_ossl.c", 32, "ossl_ecdh_compute_key");
    sub_1411f1b40(16, 160, 0) /* likely */;
    return 0;
}
