/* sub_1413b53f0 @ 0x1413b53f0
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b53fd sub_141375160
 *   0x1413b540b sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413b53f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b53f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b53f0_0) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b53f0 sub_1413b53f0 (52 bytes)
// likely: the result (heuristic)
int32_t sub_1413b53f0(struct s_1413b53f0_0 *a1)
{
    struct s_14135f700_0 *v1;

    sub_141375160((void *)a1 + 48);
    v1 = (struct s_14135f700_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14135f700(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}
