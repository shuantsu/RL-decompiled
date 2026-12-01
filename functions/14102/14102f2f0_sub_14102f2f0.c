/* sub_14102f2f0 @ 0x14102f2f0
 * 109 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f31c sub_140fe0aa0
 *   0x14102f33f sub_140fe04c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * interface:
 *   signature: i32@rax sub_14102f2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe04c0_1; /* likely: accessed elsewhere (types.h) */

struct class_141f17508; /* likely: a class, its layout is in types.h */

struct s_14102f2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_140fe04c0_1 * */
    uint8_t _pad_0x50[136];
    uint64_t f0xd8_64; /* struct class_3373 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f2f0_0) == 224, "");

// 0x14102f2f0 sub_14102f2f0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_14102f2f0(struct s_14102f2f0_0 *a1, struct s_140fe04c0_1 *a2, struct class_141f17508 *a3)
{
    struct s_140fe04c0_1 *v1;
    uint64_t v2;

    a1->f0xd8_64 = (uint64_t)a3;
    v1 = (struct s_140fe04c0_1 *)a1->f0x48_64;
    if (v1 != NULL && a3 != NULL) {
        sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, a3);
    }
    a1->f0x48_64 = 0;
    if (a2 != NULL) {
        v2 = sub_140fe04c0(*(uint64_u *)&g_142517c10, a2, a1->f0xd8_64);
        if ((uint32_t)v2 != 1) {
            return v2;
        }
    }
    a1->f0x48_64 = (uint64_t)a2;
    return 1;
}
