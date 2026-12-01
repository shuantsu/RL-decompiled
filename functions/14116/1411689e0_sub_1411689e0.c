/* sub_1411689e0 @ 0x1411689e0
 * 85 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141168a0d sub_141168680
 *   0x141168a20 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_1411689e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141168680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411689e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411689e0_0) == 24, "");

// 0x1411689e0 sub_1411689e0 (85 bytes)
void sub_1411689e0(struct s_1411689e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (a2 < v1) {
        a1->f0x10_64 = a2;
        return;
    }
    if (a2 > a1->f0x8_64) {
        v2 = sub_141168680(a1, a2, v1);
        if (v2 != 0) {
            ((fn_t)*(uint64_u *)&g_142398528)(v2) /* likely */;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 + (a2 - v1);
    return;
}
