/* sub_1403a7d00 @ 0x1403a7d00
 * 48 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   _wcsicmp (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1403a7d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7d00_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7d00_0) == 8, "");

struct s_1403a7d00_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7d00_1) == 8, "");

// 0x1403a7d00 sub_1403a7d00 (48 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a7d00(struct s_1403a7d00_0 *a1, struct s_1403a7d00_1 *a2)
{
    int32_t v1, v2;
    void *v3;

    v1 = a1->f0x0_32;
    v2 = a2->f0x0_32;
    if (v1 != v2) {
        v3 = *(ptr_u *)&g_1424f1f18;
        return _wcsicmp(*(uint64_u *)(v3 + ((int64_t)v1 << 3)) + 24, *(uint64_u *)(v3 + ((int64_t)v2 << 3)) + 24, (int64_t)v1) /* likely */;
    }
    return a1->f0x4_32 - a2->f0x4_32;
}
