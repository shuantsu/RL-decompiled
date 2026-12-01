/* sub_1415b5010 @ 0x1415b5010
 * 30 bytes, 3 blocks, 8 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415b5010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b5010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b5010_0) == 112, "");

// 0x1415b5010 sub_1415b5010 (30 bytes)
// likely: that there is no result (heuristic)
void sub_1415b5010(struct s_1415b5010_0 *a1, void *a2)
{
    int64_t v1;
    double v2, v3;

    v1 = a1->f0x68_64;
    v2 = (double)v1;
    if (v1 > -1) {
        v3 = v2;
    } else {
        v3 = v2 + 1.8446744073709552e19;
    }
    *(double_u *)a2 = v3;
    return;
}
