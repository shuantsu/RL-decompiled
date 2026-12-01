/* sub_1412bfc50 @ 0x1412bfc50
 * 45 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bfc55 __chkstk
 * tail calls:
 *   (through a pointer)
 *   sub_1412bfc80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412bfc50(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141239710_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1412bfc50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bfc50_0) == 160, "");

// 0x1412bfc50 sub_1412bfc50 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bfc50(struct s_1412bfc50_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x98_64 + 88);
    if (v1 == 0) {
        return sub_1412bfc80(a1, v1);
    }
    return ((fn_t)v1)(a1) /* likely */;
}
