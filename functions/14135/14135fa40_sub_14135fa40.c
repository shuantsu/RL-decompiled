/* sub_14135fa40 @ 0x14135fa40
 * 156 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135fa75 sub_14135f980
 *   0x14135fa88 sub_14135f800
 *   0x14135fac4 sub_14135ff00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14135fa40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135f740_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14135ff00_0; /* likely: accessed elsewhere (types.h) */

struct s_14135fa40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fa40_32) == 80, "");

struct s_14135fa40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135fa40_33) == 72, "");

// 0x14135fa40 sub_14135fa40 (156 bytes)
// likely: the result (heuristic)
uint64_t sub_14135fa40(struct s_14135ff00_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    struct s_14135fa40_32 *v2;
    uint64_t v3;
    struct s_14135fa40_33 *v4;

    if (a3 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 16;
    v2 = (struct s_14135fa40_32 *)sub_14135f980(v1, a2);
    v3 = a2 + a3;
    v4 = (struct s_14135fa40_33 *)sub_14135f800(v1, v3);
    if (v2 == NULL || v2->f0x48_64 + v2->f0x40_64 != a2) {
        v2 = NULL;
    }
    if (v4 == NULL || v4->f0x40_64 != v3) {
        v4 = NULL;
    }
    return sub_14135ff00(a1, v2, v4, a2, a3);
}
