/* sub_141204e90 @ 0x141204e90
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141204e95 __chkstk
 * tail calls:
 *   sub_1411ec790
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141204e90(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141204e60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141204e90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141204e90_0) == 40, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x141204e90 sub_141204e90 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_141204e90(struct s_141204e90_0 *a1, int32_t a2)
{
    __chkstk();
    if (a1 != NULL) {
        return sub_1411ec790(a1->f0x20_64, (uint32_t)a2);
    }
    return 0;
}
