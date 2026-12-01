/* sub_141650640 @ 0x141650640
 * 88 bytes, 9 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141650677 sub_14135f720
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141650640(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141650640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141650640_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14135f720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141650640_32) == 24, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141650640 sub_141650640 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141650640(void *a1, int32_t a2, uint64_t a3)
{
    struct s_141650640_32 *v1;
    struct s_14135f720_0 *v2;

    v1 = *(ptr_u *)(a1 + (int64_t)a2 * 24 + 136);
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0x10_64 != a3) goto continue_b6;
        v2 = (struct s_14135f720_0 *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
        v1->f0x10_64 = 0;
    continue_b6:
        v1 = (struct s_141650640_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return;
}
