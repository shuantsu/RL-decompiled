/* sub_1413c1690 @ 0x1413c1690
 * 94 bytes, 5 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413c1690(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139a7c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1413c1690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413c1690_32 * */
    uint8_t _pad_0x40[812];
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[8];
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[20];
    uint64_t f0x390_64; /* struct s_1413c1690_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1690_0) == 920, "");

struct s_1413c1690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_1413c1690_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1690_1) == 48, "");

struct s_1413c1690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1413c1690_1 * */
    uint64_t f0x118_64; /* struct s_1413c1690_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1690_32) == 288, "");

// 0x1413c1690 sub_1413c1690 (94 bytes)
// likely: that there is no result (heuristic)
void sub_1413c1690(struct s_1413c1690_0 *a1, struct s_1413c1690_1 *a2)
{
    struct s_1413c1690_32 *v1;

    a2->f0x24_32 = a1->f0x36c_32;
    a1->f0x36c_32 = a1->f0x36c_32 + 1;
    if (a1->f0x390_64 == 0) {
        a1->f0x390_64 = (uint64_t)a2;
    }
    v1 = (struct s_1413c1690_32 *)a1->f0x38_64;
    if (v1->f0x110_64 != 0) {
        *(ptr_u *)(v1->f0x118_64 + 40) = a2;
        v1->f0x118_64 = (uint64_t)a2;
        a1->f0x378_32 = a1->f0x378_32 + 1;
        return;
    }
    v1->f0x110_64 = (uint64_t)a2;
    v1->f0x118_64 = (uint64_t)a2;
    a1->f0x378_32 = a1->f0x378_32 + 1;
    return;
}
