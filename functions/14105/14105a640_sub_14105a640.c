/* sub_14105a640 @ 0x14105a640
 * 64 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105a667 sub_141027f90
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14105a640(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1c930; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141027f90_1; /* likely: accessed elsewhere (types.h) */

struct s_14105a640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14105a640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a640_32) == 32, "");

struct s_14105a640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_14105a640_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105a640_33) == 120, "");

// 0x14105a640 sub_14105a640 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14105a640(struct class_141f1c930 *a1, struct s_141027f90_1 *a2)
{
    struct s_14105a640_33 *v1;

    v1 = *(ptr_u *)(a1->f0x68_64 + 24);
    while (v1 != NULL) {
        sub_141027f90((void *)v1 - 24, a2);
        v1 = (struct s_14105a640_33 *)v1->f0x70_64;
    }
    return;
}
