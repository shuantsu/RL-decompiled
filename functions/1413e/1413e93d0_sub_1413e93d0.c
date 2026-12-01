/* sub_1413e93d0 @ 0x1413e93d0
 * 27 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e93d4 sub_1413d3010
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413e93d0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d3010_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d3010_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e93d0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e93d0_16) == 48, "");

// 0x1413e93d0 sub_1413e93d0 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1413e93d0(struct s_1413d3010_0 *a1)
{
    struct s_1413e93d0_16 *v1;

    v1 = (struct s_1413e93d0_16 *)sub_1413d3010(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x2c_32;
}
