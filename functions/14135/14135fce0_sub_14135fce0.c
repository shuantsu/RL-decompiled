/* sub_14135fce0 @ 0x14135fce0
 * 117 bytes, 11 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135fc20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135fce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135fce0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135fce0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_14135fce0_33 * */
    uint64_t f0x30_64; /* struct s_14135fce0_34 * */
    uint64_t f0x38_64; /* struct s_14135fce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fce0_1) == 64, "");

struct s_14135fce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_14135fce0_33 * */
    uint64_t f0x30_64; /* struct s_14135fce0_34 * */
    uint64_t f0x38_64; /* struct s_14135fce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fce0_32) == 64, "");

struct s_14135fce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fce0_33) == 56, "");

struct s_14135fce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135fce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fce0_34) == 48, "");

struct s_14135fce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135fce0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fce0_35) == 48, "");

// 0x14135fce0 sub_14135fce0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_14135fce0(void *a1, struct s_14135fce0_1 *a2)
{
    struct s_14135fce0_32 *v1;
    void *v2;
    struct s_14135fce0_33 *v3;
    struct s_14135fce0_34 *v4;
    struct s_14135fce0_35 *v5;

    v1 = (struct s_14135fce0_32 *)a2->f0x0_64;
    if ((void *)v1 == a2) {
        sub_14135fc20(a1, a2); return;
    }
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)v2 = v1;
    v1->f0x8_64 = (uint64_t)v2;
    v3 = (struct s_14135fce0_33 *)a2->f0x28_64;
    if (v3 != NULL) {
        if ((uint64_t)a2 != *(uint64_u *)a1) {
            *(ptr_u *)((void *)v3 + (v3->f0x30_64 != (uint64_t)a2 ? (uint32_t)56 : 48)) = v1;
        } else {
            *(ptr_u *)a1 = v1;
        }
        v1->f0x28_64 = (uint64_t)v3;
        v4 = (struct s_14135fce0_34 *)a2->f0x30_64;
        if (v4 != NULL) {
            v1->f0x30_64 = (uint64_t)v4;
            v4->f0x28_64 = (uint64_t)v1;
        }
        v5 = (struct s_14135fce0_35 *)a2->f0x38_64;
        if (v5 != NULL) {
            v1->f0x38_64 = (uint64_t)v5;
            v5->f0x28_64 = (uint64_t)v1;
        }
    }
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    return;
}
