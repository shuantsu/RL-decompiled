/* sub_141084b60 @ 0x141084b60
 * 109 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141084b69 sub_141084420
 *   0x141084bb7 memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141084b60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141084380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141084b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141084b60_0) == 12, "");

// 0x141084b60 sub_141084b60 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_141084b60(struct s_141084b60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_141084420(a1, a2);
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x0_64 + (uint64_t)(a1->f0x8_32 - 1) * 12;
    if (v1 < v2) {
        v1 = memmove(v1, v1 + 12, (uint32_t)((int64_t)(v2 - v1) / 12 * 3) << 2) /* likely */;
    }
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return (v1 & 0xffffffffffffff00) | 1;
}
