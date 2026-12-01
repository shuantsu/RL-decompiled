/* sub_140fdd850 @ 0x140fdd850
 * 123 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd8bd memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fdd850(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdd850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdd850_0) == 12, "");

// 0x140fdd850 sub_140fdd850 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_140fdd850(struct s_140fdd850_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v6;
    uint32_t v2;
    uint64_t v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = v1 + (uint64_t)v2 * 12;
    if (v1 == v3) {
        return (uint64_t)v3;
    }
    v4 = v1;
    while (*(uint32_u *)v4 != a2) {
        v4 = v4 + 12;
        if (v4 == v3) {
            return (uint64_t)v3;
        }
    }
    v5 = v2 - 1;
    v6 = v1 + v5 * 12;
    if ((uint64_t)v4 >= (uint64_t)v6) {
        v3 = (void *)(v5 * 3);
    } else {
        v3 = (void *)memmove(v4, v4 + 12, (uint32_t)((int64_t)((uint64_t)v6 - (uint64_t)v4) / 12 * 3) << 2, v2) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return (uint64_t)v3;
}
