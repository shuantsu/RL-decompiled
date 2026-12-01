/* sub_1413f8800 @ 0x1413f8800
 * 70 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f8818 __intrinsic_setjmp (import)
 *   0x1413f8826 sub_141688930
 *   0x1413f8837 sub_141688a10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1413f8800(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f8800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8800_1) == 376, "");

struct s_141688a10_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f8800 sub_1413f8800 (70 bytes)
// likely: the result (heuristic)
int32_t sub_1413f8800(void *a1, struct s_1413f8800_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_141688a10_0 *v2;
    uint8_t local_28[40];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = __intrinsic_setjmp(a2->f0x170_64, local_28) /* likely */;
    v2 = (struct s_141688a10_0 *)shadow_0;
    if ((uint32_t)v1 == 0) {
        sub_141688a10(v2, shadow_2);
        return 1;
    }
    sub_14168b0f0(v2);
    return 0;
}
