/* sub_1417428f0 @ 0x1417428f0
 * 184 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742962 strncmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417428f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141742e40_0 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1417428f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417428f0_1) == 24, "");

struct s_1417428f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417428f0_32) == 16, "");

struct s_1417428f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1417428f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417428f0_33) == 16, "");

struct s_1417428f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417428f0_34) == 20, "");

struct s_1417428f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417428f0_35) == 24, "");

// 0x1417428f0 sub_1417428f0 (184 bytes)
// likely: the result (heuristic)
uint64_t sub_1417428f0(void *a1, struct s_1417428f0_1 *a2, uint64_t a3)
{
    struct s_1417428f0_32 *v1;
    struct s_1417428f0_33 *v2;
    uint64_t v3, v5;
    struct s_1417428f0_35 *v4;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1 + ((a3 + 1) << 4);
    if (v2->f0x0_64 == -2 || (*(uint32_u *)(v2->f0x8_64 + 16) & v1->f0x8_64) != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        v4 = (struct s_1417428f0_35 *)v2->f0x8_64;
        if ((v4->f0x10_32 & v1->f0x8_64) == a3) {
            v5 = a2->f0x10_64;
            if (v4->f0x14_32 == v5) {
                if ((uint32_t)strncmp(v4->f0x0_64, a2->f0x0_64, v5, v1) /* likely */ == 0) {
                    return v3;
                }
            }
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v1 = *(ptr_u *)a1;
        v2 = (void *)v1 + ((v3 + 1) << 4);
    }
    return 0xffffffffffffffff;
}
