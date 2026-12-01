/* sub_14154f730 @ 0x14154f730
 * 172 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154f75f sub_141577e30
 *   0x14154f7ac sub_141622590
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154f730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14154f730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f730_1) == 16, "");

struct s_14154f730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f730_0) == 32, "");

struct s_14154f730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f730_32) == 16, "");

// 0x14154f730 sub_14154f730 (172 bytes)
// likely: the result (heuristic)
struct s_14154f730_0 *sub_14154f730(struct s_14154f730_0 *a1, struct s_14154f730_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_14154f730_32 *v3;

    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64;
    sub_141577e30(a1, a1->f0x18_64, v1);
    if (v1 > v2) {
        v3 = (struct s_14154f730_32 *)((v2 << 5) + a1->f0x0_64);
        if (v1 != v2) {
            v4 = v1 - v2;
            do {
                if (v3 != NULL) {
                    v3->f0x0_32 = 0;
                    v3->f0x8_64 = 0;
                }
                v3 = (void *)v3 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    if (a1->f0x8_64 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_141622590(a1->f0x0_64 + v5, a2->f0x0_64 + v5);
            v6 = v6 + 1;
            v5 = v5 + 32;
        } while (v6 < a1->f0x8_64);
    }
    return a1;
}
