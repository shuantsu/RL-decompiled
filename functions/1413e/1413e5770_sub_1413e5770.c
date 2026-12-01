/* sub_1413e5770 @ 0x1413e5770
 * 105 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e57b2 sub_1413e50f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e5770(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e5770_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e5770_32) == 32, "");

// 0x1413e5770 sub_1413e5770 (105 bytes)
// likely: the result (heuristic)
int32_t sub_1413e5770(void *a1)
{
    struct s_1413e5770_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x8_64 + 1;
    if (v3 >= v1->f0x8_64) {
        if (v3 > v1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_1413e50f0(v1, v2, v4);
        }
    } else if (v3 < v1->f0x10_64 >> 1) {
        v5 = v3;
        sub_1413e50f0(v1, v2, v5);
    }
    v6 = v1->f0x0_64 - 1;
    v1->f0x8_64 = v3;
    v7 = v6 + v3;
    if (v7 != 0) {
        *(uint8_t *)v7 = 15;
    }
    return 1;
}
