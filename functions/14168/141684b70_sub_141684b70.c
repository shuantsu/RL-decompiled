/* sub_141684b70 @ 0x141684b70
 * 96 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141684b8c sub_14160dfd0
 *   0x141684b9d sub_141685780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141684b70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141683a50_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141684800_0; /* likely: accessed elsewhere (types.h) */

struct s_141684b70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141684b70_2) == 28, "");

struct s_141685780_1; /* likely: accessed elsewhere (types.h) */

// 0x141684b70 sub_141684b70 (96 bytes)
// likely: the result (heuristic)
int8_t sub_141684b70(struct s_141684800_0 *a1, struct s_141685780_1 *a2, struct s_141684b70_2 *a3)
{
    a3->f0x18_32 = (uint32_t)sub_14160dfd0((void *)a1 + 8);
    if ((uint8_t)sub_141685780(a1, a2, a3) == 0 || (int32_t)a3->f0x18_32 < 0) {
        return 0;
    }
    return 1;
}
