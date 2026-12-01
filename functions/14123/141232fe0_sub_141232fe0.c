/* sub_141232fe0 @ 0x141232fe0
 * 81 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141232fe5 __chkstk
 *   0x14123301d sub_14120bf40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a4e4 g_14251a4e4 read|write 4
 * interface:
 *   signature: i32@rax sub_141232fe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rsi, r10, r11, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141232fe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141232fe0_0) == 20, "");

// 0x141232fe0 sub_141232fe0 (81 bytes)
// likely: the result (heuristic)
int32_t sub_141232fe0(struct s_141232fe0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    if (*(uint32_u *)&g_14251a4e4 != 0) {
        return 1;
    }
    if (a1 == NULL) {
        v1 = 0;
        v2 = 0;
        v3 = 50;
    } else {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        v3 = a1->f0x10_32;
    }
    v4 = sub_14120bf40(v1, v2, v3);
    *(uint32_u *)&g_14251a4e4 = 1;
    return v4;
}
