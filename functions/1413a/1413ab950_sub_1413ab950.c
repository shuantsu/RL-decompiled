/* sub_1413ab950 @ 0x1413ab950
 * 101 bytes, 7 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ab970 sub_14144dfb0
 *   0x1413ab97f sub_1413ac680
 *   0x1413ab99a sub_1413ac860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413ab950(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413ab060_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1413ab950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1840];
    uint64_t f0x730_64; /* struct s_1413ab950_32 * */
    uint64_t f0x738_64; /* struct s_1413ab950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab950_0) == 1856, "");

struct s_1413ab950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab950_32) == 40, "");

struct s_1413ab950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab950_33) == 40, "");

// 0x1413ab950 sub_1413ab950 (101 bytes)
// likely: the result (heuristic)
int32_t sub_1413ab950(struct s_1413ab950_0 *a1)
{
    struct s_1413ab950_32 *v1;
    struct s_1413ab950_33 *v2;

    v1 = (struct s_1413ab950_32 *)a1->f0x730_64;
    if (v1 != NULL && v1->f0x20_64 == 0) {
        sub_14144dfb0((void *)a1 + 40, v1);
        sub_1413ac680(a1, a1->f0x730_64);
    }
    v2 = (struct s_1413ab950_33 *)a1->f0x738_64;
    if (v2 != NULL && v2->f0x20_64 == 0) {
        sub_1413ac860(a1, v2);
    }
    a1->f0x730_64 = 0;
    a1->f0x738_64 = 0;
    return 0;
}
