/* sub_141809f60 @ 0x141809f60
 * 123 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141809f8b sub_1418737a0
 *   0x141809fa9 sub_1418737a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141809f60(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802730_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141809f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141809f60_32 * */
    uint64_t f0x18_64; /* struct s_141809f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809f60_0) == 32, "");

struct s_141809f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141809f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809f60_32) == 40, "");

struct s_141809f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141809f60_33) == 128, "");

// 0x141809f60 sub_141809f60 (123 bytes)
// likely: that there is no result (heuristic)
void sub_141809f60(struct s_141809f60_0 *a1)
{
    struct s_141809f60_32 *v1, *v2;

    do {
        v1 = (struct s_141809f60_32 *)a1->f0x10_64;
        if (a1->f0x18_64 == (uint64_t)v1) break;
        a1->f0x18_64 = (uint64_t)v1;
        if (v1->f0x20_64 == 0) {
            sub_1418737a0(v1);
        }
        v2 = (struct s_141809f60_32 *)a1->f0x18_64;
        a1->f0x10_64 = *(uint64_u *)(v1->f0x20_64 + 120);
        if (v2->f0x20_64 == 0) {
            sub_1418737a0(v2);
        }
        *(uint64_u *)(v2->f0x20_64 + 120) = 0;
    } while (a1->f0x18_64 != 0);
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    return;
}
