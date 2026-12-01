/* sub_141726360 @ 0x141726360
 * 230 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417263b0 sub_141725890
 *   0x1417263c7 sub_141722b90
 *   0x1417263da free (import)
 *   0x14172641d realloc (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141726360(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141722b90_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141726360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141726360_0) == 24, "");

struct s_141725890_3; /* likely: accessed elsewhere (types.h) */

// 0x141726360 sub_141726360 (230 bytes)
// likely: the result (heuristic)
uint64_t sub_141726360(struct s_141726360_0 *a1, uint32_t a2, struct s_141725890_3 *a3)
{
    void *v1;
    uint64_t v2, v5, v6, v7, v8, v10;
    int64_t v3, v9;
    uint32_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_64;
    v3 = (uint64_t)v1 - v2;
    v4 = v3 / 12;
    if (a2 <= v4) {
        if (a2 >= v4) {
            v5 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v3, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        } else {
            v5 = sub_141722b90(a1, v2 + (uint64_t)a2 * 12, v1);
        }
    } else {
        sub_141725890(a1, v1, a2 - v4, a3, /*out rax*/ &v5);
    }
    v6 = a1->f0x0_64;
    if (v6 == a1->f0x8_64) {
        if (v6 != 0) {
            v5 = free(v6) /* likely */;
        }
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v7 = a1->f0x8_64;
    if (a1->f0x10_64 > v7) {
        v8 = a1->f0x0_64;
        v9 = (int64_t)(v7 - v8) / 12;
        v10 = realloc(v8, (uint64_t)(uint32_t)v9 * 12) /* likely */;
        a1->f0x0_64 = v10;
        v5 = v10 + v9 * 12;
        a1->f0x8_64 = v5;
        a1->f0x10_64 = v5;
    }
    return v5;
}
