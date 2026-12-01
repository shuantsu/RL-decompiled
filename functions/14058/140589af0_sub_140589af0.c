/* sub_140589af0 @ 0x140589af0
 * 101 bytes, 8 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f7bc8 g_1424f7bc8 read|write|stored 8
 * interface:
 *   signature: void sub_140589af0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140589af0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140589af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140589af0_0 * */
    uint64_t f0x10_64; /* struct s_140589af0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589af0_0) == 36, "");

struct s_140589af0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140589af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589af0_32) == 16, "");

struct s_140589af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140589af0_33) == 24, "");

// 0x140589af0 sub_140589af0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140589af0(struct s_140589af0_0 *a1, uint32_t a2)
{
    struct s_140589af0_32 *v1;
    struct s_140589af0_33 *v2;

    v1 = *(ptr_u *)&g_1424f7bc8;
    while (v1 != NULL) {
        if (v1->f0x0_64 == (uint64_t)a1) {
            a1->f0x20_32 = a2;
            return;
        }
        v1 = (struct s_140589af0_32 *)v1->f0x8_64;
    }
    a1->f0x8_64 = (uint64_t)a1;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v2 = *(ptr_u *)&g_1424f7bc8;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)&a1->f0x10_64;
        v2 = *(ptr_u *)&g_1424f7bc8;
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x18_64 = (uint64_t)&g_1424f7bc8;
    *(ptr_u *)&g_1424f7bc8 = (void *)a1 + 8;
    a1->f0x20_32 = a2;
    return;
}
