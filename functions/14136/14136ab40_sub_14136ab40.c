/* sub_14136ab40 @ 0x14136ab40
 * 165 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136abb0 (indirect)
 *   0x14136abc2 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14136ab40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136a960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136ab40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_14136ab40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ab40_0) == 48, "");

struct s_14136ab40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14136ab40_33 * */
    uint64_t f0x10_64; /* struct s_14136ab40_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ab40_32) == 48, "");

struct s_14136ab40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ab40_33) == 24, "");

struct s_14136ab40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ab40_34) == 16, "");

// 0x14136ab40 sub_14136ab40 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14136ab40(struct s_14136ab40_0 *a1)
{
    struct s_14136ab40_32 *v1;
    struct s_14136ab40_34 *v2;
    void *v3;

    if (a1->f0x0_64 == 0) {
        return;
    }
    for (;;) {
        if (a1->f0x28_64 == ((uint64_t)a1 == 0xffffffffffffffe0 ? 0 : (uint64_t)a1 + 24)) break;
        v1 = (struct s_14136ab40_32 *)a1->f0x28_64;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        *(uint64_u *)(v1->f0x8_64 + 16) = v1->f0x10_64;
        v2 = (struct s_14136ab40_34 *)v1->f0x10_64;
        v2->f0x8_64 = v1->f0x8_64;
        v1->f0x8_64 = 0xffffffffffffffff;
        v1->f0x10_64 = 0xffffffffffffffff;
        VCALL(v1, 1)(v1, v2) /* likely */;
    }
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}
