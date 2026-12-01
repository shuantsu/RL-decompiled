/* sub_1402cbf20 @ 0x1402cbf20
 * 156 bytes, 7 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402cbf20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402c7df0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1402cbf20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402cbf20_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1402cbf20_1 * */
    uint64_t f0x18_64; /* struct s_1402cbf20_33 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbf20_1) == 40, "");

struct s_1402cbf20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1402cbf20_1 * */
    uint8_t _pad_0x58[88];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbf20_0) == 180, "");

struct s_1402cbf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbf20_32) == 16, "");

struct s_1402cbf20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1402cbf20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402cbf20_33) == 24, "");

// 0x1402cbf20 sub_1402cbf20 (156 bytes)
// likely: that there is no result (heuristic)
void sub_1402cbf20(struct s_1402cbf20_0 *a1, struct s_1402cbf20_1 *a2)
{
    struct s_1402cbf20_32 *v1, *v3;
    struct s_1402cbf20_1 *v2;

    v1 = (struct s_1402cbf20_32 *)a2->f0x0_64;
    v2 = (struct s_1402cbf20_1 *)a2->f0x10_64;
    if ((void *)v1 == a2) {
        *(uint64_u *)(v2->f0x18_64 + 16) = 0;
    } else {
        v1->f0x8_64 = a2->f0x8_64;
        *(ptr_u *)a2->f0x8_64 = v1;
        *(ptr_u *)(v2->f0x18_64 + 16) = v1;
    }
    v3 = (struct s_1402cbf20_32 *)v2->f0x0_64;
    if ((void *)v3 == v2) {
        *(uint64_u *)(a2->f0x18_64 + 16) = 0;
    } else {
        v3->f0x8_64 = v2->f0x8_64;
        *(ptr_u *)v2->f0x8_64 = v3;
        *(ptr_u *)(a2->f0x18_64 + 16) = v3;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x0_64 = a1->f0x50_64;
    a1->f0x50_64 = (uint64_t)a2;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    v2->f0x20_64 = 0;
    v2->f0x0_64 = a1->f0x50_64;
    a1->f0x50_64 = (uint64_t)v2;
    a1->f0xb0_32 = a1->f0xb0_32 - 1;
    return;
}
