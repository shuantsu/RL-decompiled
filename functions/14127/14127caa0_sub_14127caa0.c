/* sub_14127caa0 @ 0x14127caa0
 * source (likely, from 1 reporter call): crypto\ec\ecdsa_vrf.c:31
 * contains code of (likely; no name: none is this function's alone): ECDSA_do_verify (crypto\ec\ecdsa_vrf.c:31)
 * 88 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127caa5 __chkstk
 *   0x14127cac0 sub_1411f1920
 *   0x14127cad8 sub_1411f1a40
 *   0x14127cae9 sub_1411f1b40
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f9c638 "ECDSA_do_verify"
 *   0x141f9c648 "crypto\\ec\\ecdsa_vrf.c"
 * interface:
 *   signature: i64@rax sub_14127caa0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127caa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127caa0_32) == 120, "");

// 0x14127caa0 sub_14127caa0 (88 bytes)
// likely: the result (heuristic)
uint64_t sub_14127caa0(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a4 + 112);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ecdsa_vrf.c", 31, "ECDSA_do_verify");
        sub_1411f1b40(16, 152, 0) /* likely */;
        return 0xffffffff;
    }
    return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
}
