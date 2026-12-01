/* sub_1415349b0 @ 0x1415349b0
 * 171 bytes, 13 blocks, 45 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415349b0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415349b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415349b0_0) == 32, "");

// 0x1415349b0 sub_1415349b0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1415349b0(struct s_1415349b0_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x0_64;
    if ((v1 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v1 & 0xfffffffffffff) != 0) {
        a1->f0x0_64 = 0;
    }
    v2 = a1->f0x10_64;
    if ((v2 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v2 & 0xfffffffffffff) != 0) {
        a1->f0x10_64 = 0;
    }
    v3 = a1->f0x8_64;
    if ((v3 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v3 & 0xfffffffffffff) != 0) {
        a1->f0x8_64 = 0;
    }
    v4 = a1->f0x18_64;
    if ((v4 & 0x7ff0000000000000) == 0x7ff0000000000000 && (v4 & 0xfffffffffffff) != 0) {
        a1->f0x18_64 = 0;
    }
    return;
}
