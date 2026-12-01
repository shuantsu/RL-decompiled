/* sub_141704c00 @ 0x141704c00
 * 88 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141704c20 sub_1416fc7f0
 *   0x141704c42 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_141704c00(i8 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141704c00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704c00_1) == 120, "");

// 0x141704c00 sub_141704c00 (88 bytes)
// likely: the result (heuristic)
int32_t sub_141704c00(uint8_t a1, struct s_141704c00_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2;

    v1 = sub_1416fc7f0(a1, a2->f0x68_64, a2->f0x70_64, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = *(uint64_u *)a3;
    if (v2 != 0 && *(uint64_u *)a4 != 0) {
        return v1;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    return 9;
}
