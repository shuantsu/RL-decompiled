/* sub_141396e80 @ 0x141396e80
 * 117 bytes, 11 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135fb60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141396e80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396c70_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141396e80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141396e80_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141396e80_33 * */
    uint64_t f0x18_64; /* struct s_141396e80_34 * */
    uint64_t f0x20_64; /* struct s_141396e80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e80_1) == 40, "");

struct s_141396e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141396e80_33 * */
    uint64_t f0x18_64; /* struct s_141396e80_34 * */
    uint64_t f0x20_64; /* struct s_141396e80_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e80_32) == 40, "");

struct s_141396e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e80_33) == 32, "");

struct s_141396e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141396e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e80_34) == 24, "");

struct s_141396e80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141396e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e80_35) == 24, "");

// 0x141396e80 sub_141396e80 (117 bytes)
// likely: that there is no result (heuristic)
void sub_141396e80(void *a1, struct s_141396e80_1 *a2)
{
    struct s_141396e80_32 *v1;
    void *v2;
    struct s_141396e80_33 *v3;
    struct s_141396e80_34 *v4;
    struct s_141396e80_35 *v5;

    v1 = (struct s_141396e80_32 *)a2->f0x0_64;
    if ((void *)v1 == a2) {
        sub_14135fb60(a1, a2); return;
    }
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)v2 = v1;
    v1->f0x8_64 = (uint64_t)v2;
    v3 = (struct s_141396e80_33 *)a2->f0x10_64;
    if (v3 != NULL) {
        if ((uint64_t)a2 != *(uint64_u *)a1) {
            *(ptr_u *)((void *)v3 + (v3->f0x18_64 != (uint64_t)a2 ? (uint32_t)32 : 24)) = v1;
        } else {
            *(ptr_u *)a1 = v1;
        }
        v1->f0x10_64 = (uint64_t)v3;
        v4 = (struct s_141396e80_34 *)a2->f0x18_64;
        if (v4 != NULL) {
            v1->f0x18_64 = (uint64_t)v4;
            v4->f0x10_64 = (uint64_t)v1;
        }
        v5 = (struct s_141396e80_35 *)a2->f0x20_64;
        if (v5 != NULL) {
            v1->f0x20_64 = (uint64_t)v5;
            v5->f0x10_64 = (uint64_t)v1;
        }
    }
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    return;
}
