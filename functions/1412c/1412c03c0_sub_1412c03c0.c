/* sub_1412c03c0 @ 0x1412c03c0
 * 128 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c03c5 __chkstk
 *   0x1412c03ea (indirect)
 *   0x1412c0404 (indirect)
 *   0x1412c0424 sub_1412f7070
 *   0x1412c0436 rsa_multiprime_keygen
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412c03c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c03c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c03c0_0) == 32, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c03c0 sub_1412c03c0 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c03c0(struct s_1412c03c0_0 *a1, int64_t a2, uint64_t a3, struct s_141213fa0_0 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a5;
    __chkstk();
    v2 = (void *)a1->f0x18_64;
    v3 = *(uint64_u *)(v2 + 112);
    if (v3 != 0) {
        return ((fn_t)v3)(a1, a2, a3, a4, v1) /* likely */;
    }
    v4 = *(uint64_u *)(v2 + 104);
    if (v4 != 0) {
        if ((uint32_t)a3 != 2) {
            return 0;
        }
        return ((fn_t)v4)(a1, a2, a4, v1) /* likely */;
    }
    if ((uint32_t)a3 != 2 || (int32_t)a2 < 2048) {
        return rsa_multiprime_keygen(a1, a2, a3, a4, v1);
    }
    return sub_1412f7070(a1, a2, a4, v1);
}
