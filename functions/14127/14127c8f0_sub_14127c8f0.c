/* sub_14127c8f0 @ 0x14127c8f0
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_sign.c:31
 * contains code of (likely; no name: none is this function's alone): ECDSA_do_sign_ex (crypto\ec\ecdsa_sign.c:31, in 2 functions)
 * 97 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c8f5 __chkstk
 *   0x14127c914 (indirect)
 *   0x14127c91c sub_1411f1920
 *   0x14127c934 sub_1411f1a40
 *   0x14127c945 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141f9c5f8 "ECDSA_do_sign_ex"
 *   0x141f9c610 "crypto\\ec\\ecdsa_sign.c"
 * interface:
 *   signature: i64@rax sub_14127c8f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c8f0_32) == 104, "");

// 0x14127c8f0 sub_14127c8f0 (97 bytes)
// likely: the result (heuristic)
void *sub_14127c8f0(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a3 + 96);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_sign.c", 31, "ECDSA_do_sign_ex");
        sub_1411f1b40(16, 152, 0) /* likely */;
        return NULL;
    }
    return (void *)((fn_t)v1)(a1, a2, 0, 0, a3) /* likely */;
}
