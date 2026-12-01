/* sub_1413b0bf0 @ 0x1413b0bf0
 * 166 bytes, 11 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x14200f7a8 "0123456789ABCDEF"
 *   0x14200f7c0 "0123456789abcdef"
 * interface:
 *   signature: void sub_1413b0bf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b0710_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413b0bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b0bf0_0) == 16, "");

// 0x1413b0bf0 sub_1413b0bf0 (166 bytes)
// likely: that there is no result (heuristic)
void sub_1413b0bf0(struct s_1413b0bf0_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v6;
    uint64_t v3;
    void *v5, *v8;
    uint8_t v7;
    int8_t v9;

    v1 = a5;
    if (a4 == 0) {
        v2 = 1000;
    } else if (v1 != 10) {
        v2 = 1000;
    } else if ((a1->f0x5_8 & 0x7f) != 0) {
        v2 = v1 - 7;
    } else {
        v2 = 1000;
    }
    v3 = (a1->f0x6_8 & 1) == 0 ? (uint64_t)"0123456789abcdef" : (uint64_t)"0123456789ABCDEF";
    if (v1 - 2 > 14) {
        return;
    }
    v4 = a3;
    do {
        v5 = (void *)a1->f0x8_64;
        if (a2 == v5) break;
        v6 = v4 / v1;
        v7 = v4 % v1;
        if (v2 == 0) {
            v8 = v5 - 1;
            v9 = a1->f0x5_8 << 1;
            a1->f0x8_64 = (uint64_t)v8;
            *(uint8_t *)v8 = v9 >> 1;
            v2 = 3;
        }
        a1->f0x8_64 = a1->f0x8_64 - 1;
        *(uint8_t *)a1->f0x8_64 = *(uint8_t *)(v7 + v3);
        v4 = v6;
        v2 = v2 - 1;
    } while (v4 != 0);
    return;
}
