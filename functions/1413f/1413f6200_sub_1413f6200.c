/* sub_1413f6200 @ 0x1413f6200
 * 90 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f6219 sub_14138efc0
 *   0x1413f622a (indirect)
 *   0x1413f623a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413f6200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413f6200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_14138efc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6200_0) == 40, "");

struct s_14138efc0_1; /* likely: accessed elsewhere (types.h) */

struct s_14138efc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f6200 sub_1413f6200 (90 bytes)
// likely: the result (heuristic)
int8_t sub_1413f6200(struct s_1413f6200_0 *a1, struct s_14138efc0_1 *a2)
{
    struct s_14138efc0_0 *v1;
    void *v2;

    v1 = (struct s_14138efc0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_14138efc0(v1, a2);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        if ((uint8_t)VCALL(v2, 13)(v2) /* likely */ != 0) {
            VCALL(a1, 25)(a1, a2) /* likely */;
            return 1;
        }
    }
    return 0;
}
