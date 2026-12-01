/* sub_1412c1020 @ 0x1412c1020
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c1025 __chkstk
 *   0x1412c1065 ossl_rsa_verify
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412c1020(i32 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c12f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c1020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c1020_32) == 104, "");

struct s_1412c1020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1412c1020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c1020_33) == 32, "");

// 0x1412c1020 sub_1412c1020 (79 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c1020(uint64_t a1, struct s_1412c12f0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1412c1020_33 *v2;
    uint64_t v3;

    v1 = a5;
    v2 = (struct s_1412c1020_33 *)a6;
    __chkstk();
    v3 = *(uint64_u *)(v2->f0x18_64 + 96);
    if (v3 == 0) {
        return ossl_rsa_verify((uint32_t)a1, a2, (uint32_t)a3, 0, 0, a4, v1, v2);
    }
    return ((fn_t)v3)(a1, a2, a3, a4) /* likely */;
}
