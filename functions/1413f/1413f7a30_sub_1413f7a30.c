/* sub_1413f7a30 @ 0x1413f7a30
 * 143 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f7a50 sub_14135f680
 *   0x1413f7a5e sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f7a30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f7a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_14135f680_0 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f7a30_0) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f7a30 sub_1413f7a30 (143 bytes)
// likely: the result (heuristic)
struct s_1413f7a30_0 *sub_1413f7a30(struct s_1413f7a30_0 *a1, struct s_14135f680_0 *a2)
{
    struct s_14135f680_0 *v1;

    a1->f0x38_64 = 0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    v1 = (struct s_14135f680_0 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x38_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)sub_1413f87a0;
    a1->f0x18_64 = (uint64_t)sub_1413f85e0;
    a1->f0x20_64 = (uint64_t)sub_1413f8be0;
    a1->f0x28_64 = (uint64_t)sub_14168a6b0;
    a1->f0x30_64 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    a1->f0x40_8 = 1;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = 0;
    return a1;
}
