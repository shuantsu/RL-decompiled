/* sub_1413eed60 @ 0x1413eed60
 * 34 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eed78 sub_1413ebb90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413eed60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011e78; /* likely: a class, its layout is in types.h */

struct s_1413eed60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413eed60_0) == 80, "");

// 0x1413eed60 sub_1413eed60 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1413eed60(struct s_1413eed60_0 *a1, struct class_142011e78 *a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if ((uint64_t)a2 != a1->f0x48_64) {
        sub_1413ebb90((void *)a1 + 16, &shadow_1);
    }
    return;
}
