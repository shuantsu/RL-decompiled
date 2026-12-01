/* sub_1400effd0 @ 0x1400effd0
 * 246 bytes, 14 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f00d0
 * calls:
 *   0x1400f0038 (indirect)
 *   0x1400f009b class_141fff7e0::class_141fff7e0 (2)
 * tail calls:
 *   sub_1400f0130
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400effd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400effd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400effd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400effd0_0) == 24, "");

// 0x1400effd0 sub_1400effd0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_1400effd0(struct s_1400effd0_0 *a1, uint64_t a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6, *v7;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    v3 = ((int64_t)((uint64_t)v2 - v1) >> 4) * -6148914691236517205;
    if (v3 <= a2) {
        if (v3 >= a2) {
            return;
        }
        if ((uint64_t)(((int64_t)(a1->f0x10_64 - v1) >> 4) * -6148914691236517205) < a2) {
            sub_1400f0130(a1, a2, a3); return;
        }
        if (a2 != v3) {
            v4 = 0;
            v5 = v3 - a2;
            do {
                class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)v2 + v4), a3);
                v4 = v4 + 48;
                v5 = v5 + 1;
            } while (v5 != 0);
            v2 = v2 + v4;
        }
        a1->f0x8_64 = (uint64_t)v2;
    } else {
        v6 = (void *)(v1 + a2 * 48);
        v7 = v6;
        while (v2 != v7) {
            VCALL(v7, 0)(v7, 0) /* likely */;
            v7 = v7 + 48;
        }
        a1->f0x8_64 = (uint64_t)v6;
    }
    return;
}
