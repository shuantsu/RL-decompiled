/* sub_141579150 @ 0x141579150
 * 83 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141579177 sub_141650600
 *   0x14157917e sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141579150(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_141579150_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141579150_0) == 4, "");

// 0x141579150 sub_141579150 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_141579150(struct s_141579150_0 *a1, double a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_32;
    v2 = v1 & 0x1f;
    if ((uint8_t)v2 < 10) {
        v3 = v2;
    } else if (((uint8_t)(v1 >> 9) & 1) == 0) {
        v3 = sub_141650390(a1);
    } else {
        v3 = sub_141650600(a1);
    }
    a1->f0x0_32 = a1->f0x0_32 & 0xffffffe4;
    a1->f0x0_32 = a1->f0x0_32 | 4;
    *(double_u *)local_28 = a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_28;
    return v3;
}
