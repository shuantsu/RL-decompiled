/* sub_141596340 @ 0x141596340
 * 199 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159639a sub_141650600
 *   0x1415963a1 sub_141650390
 *   0x1415963ca sub_141596170
 *   0x1415963e2 sub_141596170
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141596340(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141596340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596340_0) == 24, "");

struct s_141596340_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596340_32) == 4, "");

// 0x141596340 sub_141596340 (199 bytes)
// likely: that there is no result (heuristic)
void sub_141596340(struct s_141596340_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4;
    struct s_141596340_32 *v3;
    uint32_t v5;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
        } else {
            sub_141596170(a1, __noarg, (a3 >> 2) + a3);
            a1->f0x8_64 = a3;
        }
    } else {
        v2 = a3;
        v3 = (struct s_141596340_32 *)(a1->f0x0_64 + ((v1 * 5 - 5) << 3));
        v4 = v1 - a3;
        for (; v1 != v2; v2 = 1, v3 = (uint64_t)v3 - 40, v4 = v1 - 1) {
            v1 = v4;
            v5 = v3->f0x0_32;
            if ((uint8_t)(v5 & 0x1f) < 10) continue;
            if (((uint8_t)(v5 >> 9) & 1) == 0) {
                sub_141650390(v3);
            } else {
                sub_141650600(v3);
            }
        }
        if (a3 < a1->f0x10_64 >> 1) {
            sub_141596170(a1, __noarg, a3);
        }
        a1->f0x8_64 = a3;
    }
    return;
}
