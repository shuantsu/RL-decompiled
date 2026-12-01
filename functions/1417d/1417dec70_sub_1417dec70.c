/* sub_1417dec70 @ 0x1417dec70
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1418049b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417dec70(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dec70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dec70_0) == 648, "");

struct s_1418049b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417dec70 sub_1417dec70 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1417dec70(struct s_1417dec70_0 *a1, int32_t a2)
{
    sub_1418049b0(a1->f0x280_64, (uint32_t)a2); return;
}
