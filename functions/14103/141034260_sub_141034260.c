/* sub_141034260 @ 0x141034260
 * 176 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034285 sub_1410334e0
 *   0x1410342bb sub_1410334e0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141034260(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141034260_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034260_0) == 24, "");

struct s_1410334e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141034260_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034260_32) == 12, "");

// 0x141034260 sub_141034260 (176 bytes)
// likely: the result (heuristic)
int8_t sub_141034260(struct s_141034260_0 *a1, struct s_1410334e0_1 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_141034260_32 *v3, *v5;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_1410334e0(v1 + 32, a2);
    }
    v3 = (struct s_141034260_32 *)a1->f0x10_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x0_64;
    if (v4 == ((uint64_t)v3->f0x8_32 << 4) + v4) {
        return v2;
    }
    do {
        if ((uint8_t)sub_1410334e0(*(uint64_u *)(v4 + 8) + 32, a2) != 0 || v2 != 0) {
            v2 = 1;
        }
        v5 = (struct s_141034260_32 *)a1->f0x10_64;
        v4 = v4 + 16;
    } while (v4 != ((uint64_t)v5->f0x8_32 << 4) + v5->f0x0_64);
    return v2;
}
