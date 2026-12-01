/* sub_14149a5c0 @ 0x14149a5c0
 * 147 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a5fa sub_14135f700
 *   0x14149a614 memmove (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14149a5c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149a5c0_0) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14149a5c0 sub_14149a5c0 (147 bytes)
// likely: the result (heuristic)
uint64_t sub_14149a5c0(struct s_14149a5c0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v5, *v6;
    struct s_14135f700_0 *v3;
    uint64_t v4;

    if (a1->f0x0_64 < 3) {
        v1 = (void *)a1 + 8;
    } else {
        v1 = (void *)a1->f0x8_64;
    }
    v2 = v1 + (a2 << 3);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    v4 = memmove(v2, v2 + 8, ((a1->f0x0_64 - a2) << 3) - 8) /* likely */;
    a1->f0x0_64 = a1->f0x0_64 - 1;
    if (a1->f0x0_64 != 2) {
        return v4;
    }
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)v5;
    v6 = *(ptr_u *)&g_14251f348;
    return VCALL(v6, 12)(v6, v5) /* likely */;
}
