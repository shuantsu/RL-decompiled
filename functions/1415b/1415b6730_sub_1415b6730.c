/* sub_1415b6730 @ 0x1415b6730
 * 229 bytes, 19 blocks, 56 instructions; found by CallTarget (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * strings:
 *   0x142038738 "all"
 *   0x14203873c "begin"
 *   0x142038744 "end"
 *   0x142038748 "update"
 * interface:
 *   signature: void sub_1415b6730(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b6730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6730_0) == 140, "");

struct s_1415b6730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b6730_32) == 16, "");

// 0x1415b6730 sub_1415b6730 (229 bytes)
// likely: that there is no result (heuristic)
void sub_1415b6730(struct s_1415b6730_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415b6730_32 *v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v8;
    uint8_t v7, v9;
    bool v10;

    v1 = *(ptr_u *)a3;
    if ((uint64_t)v1 == v1->f0x8_64 + 104) {
        a1->f0x88_32 = 0;
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) != *(uint8_t *)("all" + v3)) break;
        if (v3 == 3) {
            a1->f0x88_32 = 1;
            return;
        }
        v3 = v3 + 1;
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v4) != *(uint8_t *)("begin" + v4)) break;
        if (v4 == 5) {
            a1->f0x88_32 = 2;
            return;
        }
        v4 = v4 + 1;
    }
    v5 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v5) != *(uint8_t *)("end" + v5)) break;
        if (v5 == 3) {
            a1->f0x88_32 = 3;
            return;
        }
        v5 = v5 + 1;
    }
    v6 = 0;
    for (;;) {
        v7 = *(uint8_t *)(v2 + v6);
        v8 = v6 + (uint64_t)"update";
        v9 = *(uint8_t *)v8;
        if (v7 != v9) {
            v10 = v7 == v9;
            break;
        }
        if (v6 == 6) {
            v10 = v7 == *(uint8_t *)v8;
            break;
        }
        v6 = v6 + 1;
    }
    a1->f0x88_32 = v10 ? (uint32_t)4 : 0;
    return;
}
