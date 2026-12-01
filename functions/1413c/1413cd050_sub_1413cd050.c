/* sub_1413cd050 @ 0x1413cd050
 * 73 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd05a sub_1413cc2a0
 *   0x1413cd06e sub_1413c7210
 *   0x1413cd085 sub_1413793c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413cd050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413cd050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd050_32) == 16, "");

// 0x1413cd050 sub_1413cd050 (73 bytes)
// likely: the result (heuristic)
int8_t sub_1413cd050(struct s_1413cc2a0_0 *a1)
{
    struct s_1413cd050_32 *v1;
    bool v2;
    uint64_t v3, v4;

    v1 = (struct s_1413cd050_32 *)sub_1413cc2a0(a1);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x8_64 = v1->f0x8_64 + 1;
    }
    v3 = sub_1413c7210(v1);
    if (!v2) {
        v4 = v1->f0x8_64;
        v1->f0x8_64 = v4 - 1;
        if (v4 == 1) {
            sub_1413793c0(v1);
        }
    }
    return v3;
}
