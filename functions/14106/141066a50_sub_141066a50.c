/* sub_141066a50 @ 0x141066a50
 * 67 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066a69 sub_140fe3900
 *   0x141066a72 sub_14104dcc0
 *   0x141066a80 sub_14104e960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * interface:
 *   signature: void sub_141066a50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14104e960_0 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_140fe3900_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066a50_0) == 64, "");

struct s_140fe3900_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_0; /* likely: accessed elsewhere (types.h) */

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x141066a50 sub_141066a50 (67 bytes)
// likely: that there is no result (heuristic)
void sub_141066a50(struct s_141066a50_0 *a1)
{
    struct s_140fe3900_1 *v1;
    struct s_14104e960_0 *v2;

    v1 = (struct s_140fe3900_1 *)a1->f0x38_64;
    if (v1 != NULL) {
        sub_140fe3900(*(uint64_u *)&g_142517c28, v1);
    }
    sub_14104dcc0((void *)a1 + 40);
    v2 = (struct s_14104e960_0 *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_14104e960(v2);
        a1->f0x18_64 = 0;
    }
    return;
}
