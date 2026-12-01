/* sub_140786240 @ 0x140786240
 * 85 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078625e sub_1407d3150
 *   0x140786265 sub_1407d3190
 *   0x140786276 sub_1407d3350
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140786240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140786240_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140786240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140786240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786240_0) == 152, "");

struct s_140786240_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786240_1) == 12, "");

struct s_140786240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786240_32) == 129, "");

struct s_1407d3350_0; /* likely: accessed elsewhere (types.h) */

// 0x140786240 sub_140786240 (85 bytes)
// likely: the result (heuristic)
struct s_140786240_1 *sub_140786240(struct s_140786240_0 *a1, struct s_140786240_1 *a2)
{
    struct s_140786240_32 *v1;
    struct s_1407d3350_0 *v2;

    v1 = (struct s_140786240_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    if (v1->f0x80_8 != 0) {
        v2 = (struct s_1407d3350_0 *)sub_1407d3190(v1);
    } else {
        v2 = (struct s_1407d3350_0 *)sub_1407d3150(v1);
    }
    sub_1407d3350(v2, a2, 1);
    return a2;
}
