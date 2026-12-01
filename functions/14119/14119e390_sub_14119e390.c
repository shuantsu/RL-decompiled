/* sub_14119e390 @ 0x14119e390
 * 66 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e397 __chkstk
 *   0x14119e3ad sub_1411e3050
 *   0x14119e3ba sub_1411e2750
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14119e390(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119e390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411e3050_0 * */
    uint64_t f0x20_64; /* struct s_1411e2750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e390_0) == 40, "");

struct s_1411e3050_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2750_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e390 sub_14119e390 (66 bytes)
// likely: the result (heuristic)
int32_t sub_14119e390(struct s_14119e390_0 *a1)
{
    uint64_t v1;
    struct s_1411e2750_0 *v2;

    __chkstk();
    if (a1->f0x20_64 != 0) {
        v1 = sub_1411e3050(a1->f0x18_64);
        v2 = (struct s_1411e2750_0 *)a1->f0x20_64;
        a1->f0x18_64 = v1;
        sub_1411e2750(v2);
        a1->f0x20_64 = 0;
    }
    return 1;
}
