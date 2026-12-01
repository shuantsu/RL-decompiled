/* sub_141802690 @ 0x141802690
 * 150 bytes, 14 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418026aa sub_1418737a0
 *   0x1418026ec sub_1418737a0
 *   0x141802708 sub_1418737a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141802690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141802690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141802690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802690_1) == 40, "");

struct s_141802690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141802690_1 * */
    uint64_t f0x8_64; /* struct s_141802690_1 * */
    uint64_t f0x10_64; /* struct s_141802690_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802690_0) == 24, "");

struct s_141802690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141802690_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141802690_32) == 128, "");

// 0x141802690 sub_141802690 (150 bytes)
// likely: the result (heuristic)
int8_t sub_141802690(struct s_141802690_0 *a1, struct s_141802690_1 *a2)
{
    struct s_141802690_1 *v1;

    if (a2->f0x20_64 == 0) {
        sub_1418737a0(a2);
    }
    if (*(uint64_u *)(a2->f0x20_64 + 120) != 0) {
        return 0;
    }
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a2;
    }
    v1 = (struct s_141802690_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0x20_64 == 0) {
            sub_1418737a0(v1);
        }
        *(ptr_u *)(v1->f0x20_64 + 120) = a2;
    }
    if (a2->f0x20_64 == 0) {
        sub_1418737a0(a2);
    }
    *(ptr_u *)(a2->f0x20_64 + 120) = a2;
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}
