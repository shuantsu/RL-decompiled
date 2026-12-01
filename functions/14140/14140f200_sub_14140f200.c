/* sub_14140f200 @ 0x14140f200
 * 112 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f229 sub_14138d9d0
 *   0x14140f24d sub_14138d9d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14140f200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14140f200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f200_0) == 32, "");

// 0x14140f200 sub_14140f200 (112 bytes)
// likely: that there is no result (heuristic)
void sub_14140f200(struct s_14140f200_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (a2 >= a1->f0x8_64) {
        if (a2 > a1->f0x10_64) {
            sub_14138d9d0(a1, v1, (a2 >> 2) + a2);
            a1->f0x8_64 = a2;
            return;
        }
    } else if (a2 < a1->f0x10_64 >> 1) {
        sub_14138d9d0(a1, v1, a2);
        a1->f0x8_64 = a2;
        return;
    }
    a1->f0x8_64 = a2;
    return;
}
