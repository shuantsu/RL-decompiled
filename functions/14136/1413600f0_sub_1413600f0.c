/* sub_1413600f0 @ 0x1413600f0
 * 149 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141360126 sub_141360050
 *   0x14136013d (indirect)
 *   0x14136014d sub_141360050
 *   0x141360160 sub_141360050
 *   0x14136016d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413600f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135f740_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413600f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413600f0_1) == 80, "");

struct s_1413600f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413600f0_0) == 8, "");

struct s_141360050_1; /* likely: accessed elsewhere (types.h) */

// 0x1413600f0 sub_1413600f0 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1413600f0(struct s_1413600f0_0 *a1, struct s_1413600f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;

    v1 = a2->f0x40_64;
    v2 = a2->f0x48_64 - a3 - a4 + v1;
    v3 = a3 - v1;
    if (a3 == v1) {
        if (v2 == 0) {
            v4 = (void *)a1->f0x0_64;
            VCALL(v4, 12)(v4, a2, v1, v3) /* likely */;
        } else {
            sub_141360050(a1, a2, a3 + a4, v2);
        }
    } else {
        sub_141360050(a1, a2, v1, v3);
        if (v2 != 0) {
            v5 = (void *)a1->f0x0_64;
            sub_141360050(a1, VCALL(v5, 10)(v5, 80, 0) /* likely */, a3 + a4, v2);
        }
    }
    return;
}
