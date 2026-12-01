/* sub_14127c9c0 @ 0x14127c9c0
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_sign.c:47
 * contains code of (likely; no name: none is this function's alone): ECDSA_sign_ex (crypto\ec\ecdsa_sign.c:47, in 2 functions)
 * 124 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c9c5 __chkstk
 *   0x14127c9ff (indirect)
 *   0x14127ca07 sub_1411f1920
 *   0x14127ca1f sub_1411f1a40
 *   0x14127ca30 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f9c610 "crypto\\ec\\ecdsa_sign.c"
 *   0x141f9c628 "ECDSA_sign_ex"
 * interface:
 *   signature: i64@rax sub_14127c9c0(i64 a0@rcx (likely), i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c9c0_32) == 88, "");

// 0x14127c9c0 sub_14127c9c0 (124 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
uint64_t sub_14127c9c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 80);
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_sign.c", 47, "ECDSA_sign_ex");
        sub_1411f1b40(16, 152, 0) /* likely */;
        return 0;
    }
    return ((fn_t)v3)(a1, a2, a3, a4, v1, 0, 0, v2) /* likely */;
}
