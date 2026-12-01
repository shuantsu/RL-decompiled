/* sub_141520b70 @ 0x141520b70
 * 180 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520bbe sub_1414e77a0
 *   0x141520be7 sub_1413686d0
 *   0x141520bff sub_1413686d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141520b70(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413686d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141520b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520b70_0) == 24, "");

struct s_141520b70_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520b70_32) == 1, "");

// 0x141520b70 sub_141520b70 (180 bytes)
// likely: that there is no result (heuristic)
void sub_141520b70(struct s_141520b70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_141520b70_32 *v3;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_1413686d0(a1, a2, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = a3;
        v3 = (struct s_141520b70_32 *)(a1->f0x0_64 - 32 + (v1 << 5));
        v4 = v1 - a3;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 - 32, v4 = v1 - 1) {
            v1 = v4;
            if (v3->f0x0_8 >= 5) {
                sub_1414e77a0(v3);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_1413686d0(a1, a2, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
