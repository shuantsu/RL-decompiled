/* sub_14139d690 @ 0x14139d690
 * 177 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139d6de (indirect)
 *   0x14139d704 sub_14139d430
 *   0x14139d71c sub_14139d430
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14139d690(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d430_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14139d690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139d690_0) == 24, "");

// 0x14139d690 sub_14139d690 (177 bytes)
// likely: that there is no result (heuristic)
void sub_14139d690(struct s_14139d690_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_14139d430(a1, __noarg, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        if (v1 != a3) {
            v2 = (void *)(a1->f0x0_64 - 64 + (v1 << 6));
            v3 = v1 - a3;
            do {
                VCALL(v2, 0)(v2, 0) /* likely */;
                v2 = v2 - 64;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_14139d430(a1, __noarg, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
