/* sub_1417424c0 @ 0x1417424c0
 * 143 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141742502 sub_1413b0a30
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1417424c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b0a30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417424c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417424c0_0) == 24, "");

struct s_1417424c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417424c0_32) == 24, "");

// 0x1417424c0 sub_1417424c0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1417424c0(struct s_1417424c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_1417424c0_32 *v4;

    v1 = a1->f0x8_64;
    if (a2 >= v1) {
        if (a2 > a1->f0x10_64) {
            v2 = (a2 >> 2) + a2;
            sub_1413b0a30(a1, __noarg, v2);
        }
    } else if (a2 < a1->f0x10_64 >> 1) {
        v3 = a2;
        sub_1413b0a30(a1, __noarg, v3);
    }
    a1->f0x8_64 = a2;
    if (a2 <= v1) {
        return;
    }
    v4 = (struct s_1417424c0_32 *)(a1->f0x0_64 + v1 * 24);
    if (a2 == v1) {
        return;
    }
    v5 = a2 - v1;
    do {
        if (v4 != NULL) {
            v4->f0x0_32 = 11;
            v4->f0x8_64 = 0;
            v4->f0x10_64 = 0;
        }
        v4 = (void *)v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    return;
}
