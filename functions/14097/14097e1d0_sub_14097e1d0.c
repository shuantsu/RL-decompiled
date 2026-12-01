/* sub_14097e1d0 @ 0x14097e1d0
 * 154 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e1fb sub_14086f180
 *   0x14097e211 sub_14086f180
 *   0x14097e227 sub_14086f180
 *   0x14097e23d sub_14086f180
 *   0x14097e253 sub_14086f180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e1d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e1d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[64];
    uint64_t f0x2d0_64; /* struct s_14086f180_1 * */
    uint64_t f0x2d8_64; /* struct s_14086f180_1 * */
    uint64_t f0x2e0_64; /* struct s_14086f180_1 * */
    uint8_t _pad_0x2e8[32];
    uint64_t f0x308_64; /* struct s_14086f180_1 * */
    uint64_t f0x310_64; /* struct s_14086f180_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e1d0_0) == 792, "");

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

// 0x14097e1d0 sub_14097e1d0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_14097e1d0(struct s_14097e1d0_0 *a1)
{
    struct s_14086f180_1 *v1;
    struct s_14086f180_1 *v2;
    struct s_14086f180_1 *v3;
    struct s_14086f180_1 *v4;
    struct s_14086f180_1 *v5;

    v1 = (struct s_14086f180_1 *)a1->f0x2d0_64;
    a1->f0x278_64 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_64 = 0;
    sub_14086f180(a1, v1);
    v2 = (struct s_14086f180_1 *)a1->f0x2d8_64;
    a1->f0x2d0_64 = 0;
    sub_14086f180(a1, v2);
    v3 = (struct s_14086f180_1 *)a1->f0x2e0_64;
    a1->f0x2d8_64 = 0;
    sub_14086f180(a1, v3);
    v4 = (struct s_14086f180_1 *)a1->f0x308_64;
    a1->f0x2e0_64 = 0;
    sub_14086f180(a1, v4);
    v5 = (struct s_14086f180_1 *)a1->f0x310_64;
    a1->f0x308_64 = 0;
    sub_14086f180(a1, v5);
    a1->f0x310_64 = 0;
    return;
}
