/* sub_141007d80 @ 0x141007d80
 * 148 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141007da6 sub_141033320
 *   0x141007ddb sub_141034c40
 *   0x141007df6 sub_141033b00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141007d80(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141007d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141007d80_0) == 176, "");

// 0x141007d80 sub_141007d80 (148 bytes)
// likely: the result (heuristic)
int32_t sub_141007d80(struct s_141007d80_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (void *)a1 + 160;
    v3 = sub_141033320(v2, a2);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v4 = a1->f0xa8_64;
    if (v4 != 0) {
        v4 = *(uint32_u *)v4;
    }
    if (v1 >= (int32_t)v4) {
        sub_141034c40((void *)a1 + 176, a2, a3, a4);
    }
    v3 = sub_141033b00(v2, a2, a3, a4, v1);
    return v3;
}
