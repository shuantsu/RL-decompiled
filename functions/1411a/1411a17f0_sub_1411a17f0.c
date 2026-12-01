/* sub_1411a17f0 @ 0x1411a17f0
 * 150 bytes, 11 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411a17f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119a870_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1411a17f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* struct s_1411a17f0_33 * */
    uint64_t f0x318_64; /* struct s_1411a17f0_32 * */
    uint8_t _pad_0x320[96];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a17f0_1) == 904, "");

struct s_1411a17f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1411a17f0_32 * */
    uint64_t f0x48_64; /* struct s_1411a17f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a17f0_0) == 80, "");

struct s_1411a17f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* struct s_1411a17f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a17f0_32) == 792, "");

struct s_1411a17f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a17f0_33) == 800, "");

// 0x1411a17f0 sub_1411a17f0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1411a17f0(struct s_1411a17f0_0 *a1, struct s_1411a17f0_1 *a2)
{
    struct s_1411a17f0_32 *v1;
    struct s_1411a17f0_33 *v2;

    v1 = (struct s_1411a17f0_32 *)a2->f0x318_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411a17f0_33 *)a2->f0x310_64;
    if (v2 == NULL) {
        return;
    }
    if ((void *)v1 != &a1->f0x48_64) {
        if ((void *)v2 != &a1->f0x40_64) {
            v1->f0x310_64 = (uint64_t)v2;
            *(uint64_u *)(a2->f0x310_64 + 792) = a2->f0x318_64;
        } else {
            a1->f0x40_64 = (uint64_t)v1;
            *(ptr_u *)(a2->f0x318_64 + 784) = (void *)a1 + 64;
        }
    } else if ((void *)v2 != &a1->f0x40_64) {
        a1->f0x48_64 = (uint64_t)v2;
        *(ptr_u *)(a2->f0x310_64 + 792) = (void *)a1 + 72;
    } else {
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
    }
    a2->f0x318_64 = 0;
    a2->f0x310_64 = 0;
    a2->f0x380_64 = 0;
    return;
}
